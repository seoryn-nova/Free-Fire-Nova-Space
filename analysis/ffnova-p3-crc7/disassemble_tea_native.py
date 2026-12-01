import json, subprocess
from pathlib import Path
from elftools.elf.elffile import ELFFile
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB, CS_MODE_LITTLE_ENDIAN
lib=Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
expected='31bdb2b13925f13cfe0b09a57a31a73865c2e8c2'
if lib.stat().st_size!=68578004: raise SystemExit('lib size mismatch')
got=subprocess.check_output(['git','hash-object',str(lib)],text=True).strip()
if got!=expected: raise SystemExit('lib SHA mismatch: '+got)
data=lib.read_bytes()
with lib.open('rb') as f:
    elf=ELFFile(f); segs=[]
    for s in elf.iter_segments():
        if s['p_type']=='PT_LOAD': segs.append({'vaddr':int(s['p_vaddr']),'offset':int(s['p_offset']),'filesz':int(s['p_filesz']),'flags':int(s['p_flags'])})
targets=[
 ('TeaDecrypt',0x019BADE8,0x019BB6EC),
 ('TeaDecryptECB',0x019BB6EC,0x019BBA40),
 ('TeaEncrypt_Len',0x019BBA48,0x019BBB00),
 ('TeaEncrypt',0x019BBB00,0x019BC638),
 ('TeaEncryptECB',0x019BC638,0x019BC940),
 ('BytesToString',0x019BC940,0x019BCA9C),
 ('IntToBytes',0x019BCA9C,0x019BCAE8),
 ('NetworkCryptologyUtil_StaticConstructor',0x019BCAE8,0x019BCBC4),
 ('TeaEncTempBuffer_Constructor',0x01E6FC6C,0x01E6FD1C),
 ('TeaDecTempBuffer_Constructor',0x01E6FBAC,0x01E6FC6C),
]
def map_range(start,end):
    for s in segs:
        if (s['flags']&1) and s['vaddr']<=start and end<=s['vaddr']+s['filesz']:
            return s['offset']+start-s['vaddr']
    return None
out=Path('tea-native-disassembly');out.mkdir(exist_ok=True)
rows=[]
for name,start,end in targets:
    off=map_range(start,end)
    if off is None:
        rows.append({'name':name,'start':hex(start),'end':hex(end),'status':'unmapped'});continue
    code=data[off:off+(end-start)]
    item={'name':name,'start':hex(start),'end':hex(end),'file_offset':hex(off),'length':end-start,'modes':{}}
    for mode_name,mode in [('arm',CS_MODE_ARM),('thumb2',CS_MODE_THUMB)]:
        md=Cs(CS_ARCH_ARM,mode|CS_MODE_LITTLE_ENDIAN);md.skipdata=True
        ins=list(md.disasm(code,start))
        decoded=[i for i in ins if i.id!=0]
        safe=''.join(c if c.isalnum() else '_' for c in name)
        asm='\n'.join(f'{i.address:08X}: {i.mnemonic:8s} {i.op_str}'.rstrip() for i in ins)+'\n'
        fn=f'{safe}.{mode_name}.asm'
        (out/fn).write_text(asm,encoding='utf-8')
        item['modes'][mode_name]={'records':len(ins),'decoded':len(decoded),'decoded_bytes':sum(i.size for i in decoded),'data_bytes':sum(i.size for i in ins if i.id==0),'file':fn}
    rows.append(item)
report={'target':'Free Fire 1.62.2','libil2cpp_git_blob_sha1':expected,'instruction_set_candidates':['ARM A32','Thumb-2'],'methods':rows}
(out/'tea_disassembly_summary.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
md=['# TEA native implementation disassembly','','Target: Free Fire 1.62.2','', '| Method | Bytes | ARM decoded | Thumb decoded |','|---|---:|---:|---:|']
for r in rows:
    modes=r.get('modes',{})
    md.append('| '+r['name']+' | '+str(r.get('length',''))+' | '+str(modes.get('arm',{}).get('decoded',''))+' | '+str(modes.get('thumb2',{}).get('decoded',''))+' |')
(out/'README.md').write_text('\n'.join(md)+'\n',encoding='utf-8')
print('\n'.join(md))