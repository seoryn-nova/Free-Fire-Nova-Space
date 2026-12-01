import json
import struct
import subprocess
from pathlib import Path
from elftools.elf.elffile import ELFFile

lib=Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
meta=Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected={str(lib):('31bdb2b13925f13cfe0b09a57a31a73865c2e8c2',68578004),str(meta):('6fb5b7d2c16f4bdc001244767e72a67d2571950f',15392528)}
for p,(sha,size) in expected.items():
    if Path(p).stat().st_size!=size: raise SystemExit('Size mismatch '+p)
    got=subprocess.check_output(['git','hash-object',p],text=True).strip()
    if got!=sha: raise SystemExit('Blob SHA mismatch '+p+' '+got)
data=lib.read_bytes()
with lib.open('rb') as f:
    elf=ELFFile(f)
    segs=[]
    for seg in elf.iter_segments():
        if seg['p_type']=='PT_LOAD': segs.append({'vaddr':int(seg['p_vaddr']),'offset':int(seg['p_offset']),'filesz':int(seg['p_filesz']),'memsz':int(seg['p_memsz']),'flags':int(seg['p_flags'])})
    relocs=[]
    for sec in elf.iter_sections():
        if not hasattr(sec,'iter_relocations'): continue
        symtab=elf.get_section(sec['sh_link']) if sec['sh_link'] else None
        for rel in sec.iter_relocations():
            off=int(rel['r_offset'])
            if 0x0404F000 <= off <= 0x04081580:
                sym_index=int(rel['r_info_sym'])
                sym_name=''
                if symtab is not None:
                    symbols=list(symtab.iter_symbols())
                    if sym_index < len(symbols):
                        sym_name=symbols[sym_index].name
                relocs.append({'section':sec.name,'offset':hex(off),'type':int(rel['r_info_type']),'sym_index':sym_index,'symbol':sym_name,'addend':int(rel['r_addend']) if 'r_addend' in rel.entry else None})

def va_to_off(va,n=4):
    for s in segs:
        if s['vaddr']<=va and va+n<=s['vaddr']+s['filesz']: return s['offset']+va-s['vaddr']
    return None
def read_bytes(va,n):
    o=va_to_off(va,n)
    return None if o is None else data[o:o+n]
def u32(va):
    b=read_bytes(va,4)
    return None if b is None else struct.unpack('<I',b)[0]

def resolve_ldr_pc_imm(instr_addr,literal_addr):
    lit=u32(literal_addr)
    pc=instr_addr+8
    target=None if lit is None else pc+lit
    value=None if target is None else u32(target)
    return {'instruction':hex(instr_addr),'literal_addr':hex(literal_addr),'pc':hex(pc),'literal':None if lit is None else hex(lit),'got_slot':None if target is None else hex(target),'got_value':None if value is None else hex(value),'got_slot_file_offset':None if target is None or va_to_off(target,4) is None else hex(va_to_off(target,4))}

# UDPParameters cctor: paired PC-relative GOT references.
udp_refs={
    'udp_class_ref_a':resolve_ldr_pc_imm(0x01E773A0,0x01E77460),
    'udp_class_ref_b':resolve_ldr_pc_imm(0x01E773A4,0x01E77464)
}
# NetworkCryptologyUtil cctor: first reference is InitializeArray field handle; second is class static fields.
net_refs={
    'network_init_array_field_handle':resolve_ldr_pc_imm(0x019BCB3C,0x019BCBBC),
    'network_class_ref':resolve_ldr_pc_imm(0x019BCB54,0x019BCBC0)
}

# Inspect relocated pointer data around each class / handle candidate, including BSS ranges.
candidate_ptrs=set()
for refs in (udp_refs,net_refs):
    for item in refs.values():
        if item.get('got_value'): candidate_ptrs.add(int(item['got_value'],16))
candidate_dumps={}
for ptr in sorted(candidate_ptrs):
    o=va_to_off(ptr,64)
    candidate_dumps[hex(ptr)]={'file_backed':o is not None,'file_offset':None if o is None else hex(o),'words':None if o is None else [hex(struct.unpack_from('<I',data,o+i*4)[0]) for i in range(16)]}

report={
 'target':'Free Fire 1.62.2',
 'binary_git_blob_sha1':expected[str(lib)][0],
 'udp_parameters_refs':udp_refs,
 'network_cryptology_refs':net_refs,
 'candidate_pointer_dumps':candidate_dumps,
 'relevant_relocations':relocs,
 'bss_section':None
}
with lib.open('rb') as f:
    elf=ELFFile(f)
    bss=elf.get_section_by_name('.bss')
    if bss is not None: report['bss_section']={'addr':hex(int(bss['sh_addr'])),'size':int(bss['sh_size'])}
out=Path('secret-key-trace-v2');out.mkdir(exist_ok=True)
(out/'static_ref_resolution.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
(out/'README.md').write_text('# UDPParameters / NetworkCryptologyUtil static-reference trace\n\n'+json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(report,indent=2))