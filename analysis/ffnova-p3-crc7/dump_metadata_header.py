import json, struct, subprocess
from pathlib import Path
p=Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected='6fb5b7d2c16f4bdc001244767e72a67d2571950f'
if p.stat().st_size!=15392528: raise SystemExit('Metadata size mismatch')
actual=subprocess.check_output(['git','hash-object',str(p)],text=True).strip()
if actual!=expected: raise SystemExit('Metadata SHA mismatch: '+actual)
b=p.read_bytes()
words=struct.unpack('<128I',b[:512])
out=[]
for i in range(0,128,2):
    off,size=words[i],words[i+1]
    if off==0 and size==0: continue
    plausible=off<=len(b) and size<=len(b) and off+size<=len(b)
    out.append({'pair_index':i//2,'header_byte_offset':hex(i*4),'offset':hex(off),'size':size,'end':hex(off+size) if plausible else None,'within_file':plausible})
report={'target':'Free Fire 1.62.2','metadata_version':words[1],'metadata_size':len(b),'first_128_u32':[hex(x) for x in words],'candidate_header_pairs':out}
Path('metadata-header').mkdir(exist_ok=True)
Path('metadata-header/header_pairs.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
Path('metadata-header/README.md').write_text('# IL2CPP metadata header map\n\n'+json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(report,indent=2))