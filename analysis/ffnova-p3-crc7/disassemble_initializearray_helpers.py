import json, subprocess
from pathlib import Path
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_LITTLE_ENDIAN
lib=Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
expected='31bdb2b13925f13cfe0b09a57a31a73865c2e8c2'
if lib.stat().st_size!=68578004: raise SystemExit('Size mismatch')
if subprocess.check_output(['git','hash-object',str(lib)],text=True).strip()!=expected: raise SystemExit('Git blob SHA mismatch')
data=lib.read_bytes()
with lib.open('rb') as f:
    elf=ELFFile(f); segs=[]
    for s in elf.iter_segments():
        if s['p_type']=='PT_LOAD': segs.append({'vaddr':int(s['p_vaddr']),'offset':int(s['p_offset']),'filesz':int(s['p_filesz']),'flags':int(s['p_flags'])})
def off(va,n=4):
    for s in segs:
        if (s['flags']&1) and s['vaddr']<=va and va+n<=s['vaddr']+s['filesz']: return s['offset']+va-s['vaddr']
    return None
targets=[
 ('InitializeArray.FieldHandleResolve',0x0255EA3C,0x0255EA78),
 ('InitializeArray.Fallback',0x0255EA7C,0x0255EAF8),
 ('CopyStaticArrayData',0x007B0BC0,0x007B0C80),
 ('FieldHandleResolver',0x02549D00,0x02549D80),
 ('FieldTypeValidator',0x0277640C,0x027764A0),
 ('ClassInitializeHelper',0x00775150,0x00775220),
]
md=Cs(CS_ARCH_ARM,CS_MODE_ARM|CS_MODE_LITTLE_ENDIAN); md.skipdata=True
out=Path('initializearray-helpers'); out.mkdir(exist_ok=True)
report=[]
for name,start,end in targets:
    file_off=off(start,end-start)
    if file_off is None:
        report.append({'name':name,'start':hex(start),'end':hex(end),'status':'unmapped'})
        continue
    code=data[file_off:file_off+(end-start)]
    instructions=list(md.disasm(code,start))
    safe=''.join(ch if ch.isalnum() else '_' for ch in name)
    assembly='\n'.join(f'{i.address:08X}: {i.mnemonic:8s} {i.op_str}'.rstrip() for i in instructions)+'\n'
    (out/(safe+'.arm.asm')).write_text(assembly,encoding='utf-8')
    report.append({'name':name,'start':hex(start),'end':hex(end),'file_offset':hex(file_off),'bytes':end-start,'decoded':sum(1 for i in instructions if i.id!=0),'assembly':safe+'.arm.asm','status':'mapped'})
(out/'summary.json').write_text(json.dumps({'binary_git_blob_sha1':expected,'methods':report},indent=2),encoding='utf-8')
print(json.dumps(report,indent=2))
