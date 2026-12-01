import json, struct, subprocess
from pathlib import Path
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_LITTLE_ENDIAN

lib=Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
meta=Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected={str(lib):('31bdb2b13925f13cfe0b09a57a31a73865c2e8c2',68578004),str(meta):('6fb5b7d2c16f4bdc001244767e72a67d2571950f',15392528)}
for p,(sha,size) in expected.items():
    if Path(p).stat().st_size!=size: raise SystemExit('Size mismatch: '+p)
    got=subprocess.check_output(['git','hash-object',p],text=True).strip()
    if got!=sha: raise SystemExit('Git blob mismatch: '+p+' '+got)
libdata=lib.read_bytes(); metadata=meta.read_bytes()
with lib.open('rb') as f:
    elf=ELFFile(f)
    segs=[]
    sections=[]
    for s in elf.iter_segments():
        if s['p_type']=='PT_LOAD': segs.append({'vaddr':int(s['p_vaddr']),'offset':int(s['p_offset']),'filesz':int(s['p_filesz']),'memsz':int(s['p_memsz']),'flags':int(s['p_flags'])})
    for s in elf.iter_sections():
        if s.name in ('.rodata','.data','.got','.bss','.data.rel.ro','.data.rel.ro.local'): sections.append({'name':s.name,'addr':hex(int(s['sh_addr'])),'offset':hex(int(s['sh_offset'])),'size':int(s['sh_size'])})

def va_off(va,n=4):
    for s in segs:
        if s['vaddr']<=va and va+n<=s['vaddr']+s['filesz']: return s['offset']+va-s['vaddr']
    return None
def rd(va,n):
    o=va_off(va,n)
    return None if o is None else libdata[o:o+n]
def u32(va):
    b=rd(va,4)
    return None if b is None else struct.unpack('<I',b)[0]
def p32(x): return None if x is None else hex(x)

# Read the immediate literal and use the PC of the following register-offset LDR.
def resolve_pair(imm_ldr_addr,literal_addr,register_ldr_addr):
    literal=u32(literal_addr)
    consumer_pc=register_ldr_addr+8
    got_slot=None if literal is None else consumer_pc+literal
    got_value=None if got_slot is None else u32(got_slot)
    deref=None if got_value is None else u32(got_value)
    return {
      'immediate_ldr':hex(imm_ldr_addr),
      'literal_address':hex(literal_addr),
      'literal_value':p32(literal),
      'register_offset_ldr':hex(register_ldr_addr),
      'register_offset_ldr_pc':hex(consumer_pc),
      'got_slot':p32(got_slot),
      'got_slot_contents':p32(got_value),
      'first_dereference':p32(deref),
      'got_slot_file_offset':None if got_slot is None or va_off(got_slot) is None else hex(va_off(got_slot))
    }

udp_a=resolve_pair(0x01E773A0,0x01E77460,0x01E773A8)
udp_b=resolve_pair(0x01E773A4,0x01E77464,0x01E773AC)
net_init=resolve_pair(0x019BCB3C,0x019BCBBC,0x019BCB44)
net_class=resolve_pair(0x019BCB54,0x019BCBC0,0x019BCB5C)

# Follow file-backed words from the InitializeArray field-handle reference.
handle_start = int(net_init['got_slot_contents'],16) if net_init['got_slot_contents'] else None
handle_chain=[]
ptr=handle_start
for depth in range(6):
    if ptr is None: break
    off=va_off(ptr,64)
    if off is None:
        handle_chain.append({'depth':depth,'address':hex(ptr),'file_backed':False})
        break
    words=[struct.unpack_from('<I',libdata,off+i*4)[0] for i in range(16)]
    handle_chain.append({'depth':depth,'address':hex(ptr),'file_backed':True,'file_offset':hex(off),'words':[hex(x) for x in words],'raw64':libdata[off:off+64].hex()})
    # For field handle, first u32 often points to another metadata structure. Try all words as possible next pointer only if it maps to a PT_LOAD.
    next_ptr=None
    for w in words:
        if va_off(w,4) is not None and w not in (ptr,):
            next_ptr=w; break
    ptr=next_ptr

# Read nearby bytes for the source handle object and cctor literal pool.
nearby={}
for base in [0x036706D0,0x036706D4,0x0368122C,0x03681230,0x040E4504,0x040E7A78]:
    b=rd(base,64)
    nearby[hex(base)]={'file_backed':b is not None,'hex':None if b is None else b.hex(),'u32':None if b is None else [hex(x) for x in struct.unpack('<16I',b)]}

# Disassemble InitializeArray runtime helper and static cctor for context.
ranges=[('RuntimeHelpers.InitializeArray',0x0255E9F0,0x0255EB10),('NetworkCryptologyUtil.StaticConstructor',0x019BCAE8,0x019BCBC4)]
disasm={}
md=Cs(CS_ARCH_ARM,CS_MODE_ARM|CS_MODE_LITTLE_ENDIAN); md.skipdata=True
for name,start,end in ranges:
    seg=next((s for s in segs if (s['flags']&1) and s['vaddr']<=start and end<=s['vaddr']+s['filesz']),None)
    if seg is None: disasm[name]='unmapped'; continue
    off=seg['offset']+start-seg['vaddr']
    ins=list(md.disasm(libdata[off:off+end-start],start))
    disasm[name]='\n'.join(f'{i.address:08X}: {i.mnemonic:8s} {i.op_str}'.rstrip() for i in ins)

report={
 'target':'Free Fire 1.62.2',
 'libil2cpp_git_blob_sha1':expected[str(lib)][0],
 'global_metadata_git_blob_sha1':expected[str(meta)][0],
 'UDPParameters_SECRET_KEY_source':{
   'udp_class_reference_a':udp_a,
   'udp_class_reference_b':udp_b,
   'NetworkCryptologyUtil_class_reference':net_class,
   'source_class_pointer_matches_udp_reference_b':udp_b['got_slot_contents']==net_class['got_slot_contents']
 },
 'NetworkCryptologyUtil_TestKey_InitializeArray_reference':net_init,
 'field_handle_pointer_chain':handle_chain,
 'nearby_memory':nearby,
 'relevant_elf_sections':sections,
 'disassembly':disasm,
 'metadata_header_first_128_bytes':metadata[:128].hex()
}
out=Path('testkey-extraction');out.mkdir(exist_ok=True)
(out/'networkcryptology_testkey_trace.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
(out/'README.md').write_text('# NetworkCryptologyUtil.TestKey trace\n\n'+json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(report,indent=2))