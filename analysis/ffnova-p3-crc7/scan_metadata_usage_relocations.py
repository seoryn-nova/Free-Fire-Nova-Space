import json, struct, subprocess
from pathlib import Path
from collections import defaultdict
from elftools.elf.elffile import ELFFile
lib=Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
expected='31bdb2b13925f13cfe0b09a57a31a73865c2e8c2'
if lib.stat().st_size!=68578004: raise SystemExit('lib size mismatch')
actual=subprocess.check_output(['git','hash-object',str(lib)],text=True).strip()
libdata=lib.read_bytes()
if actual!=expected: raise SystemExit('lib SHA mismatch: '+actual)
with lib.open('rb') as f:
    elf=ELFFile(f)
    bss=elf.get_section_by_name('.bss')
    bss_start=int(bss['sh_addr']); bss_end=bss_start+int(bss['sh_size'])
    sections=[]
    segs=[]
    for seg in elf.iter_segments():
        if seg['p_type']=='PT_LOAD':
            segs.append({'vaddr':int(seg['p_vaddr']),'offset':int(seg['p_offset']),'filesz':int(seg['p_filesz'])})
    for sec in elf.iter_sections():
        if sec.name in ('.data','.got','.got.plt','.bss','.data.rel.ro','.data.rel.ro.local','.rel.dyn'):
            sections.append({'name':sec.name,'addr':hex(int(sec['sh_addr'])),'offset':hex(int(sec['sh_offset'])),'size':int(sec['sh_size'])})
    hits=[]
    by_target=defaultdict(list)
    all_relocs=[]
    for sec in elf.iter_sections():
        if not hasattr(sec,'iter_relocations'): continue
        symtab=elf.get_section(sec['sh_link']) if sec['sh_link'] else None
        syms=list(symtab.iter_symbols()) if symtab is not None else []
        for rel in sec.iter_relocations():
            off=int(rel['r_offset']); typ=int(rel['r_info_type']); idx=int(rel['r_info_sym'])
            sym=syms[idx].name if idx<len(syms) else ''
            if 'r_addend' in rel.entry:
                add=int(rel['r_addend'])
            else:
                add_off=None
                for seg in segs:
                    if seg['vaddr']<=off and off+4<=seg['vaddr']+seg['filesz']:
                        add_off=seg['offset']+off-seg['vaddr']
                        break
                add=struct.unpack_from('<I',libdata,add_off)[0] if add_off is not None else None
            row={'reloc_section':sec.name,'r_offset':hex(off),'type':typ,'sym':sym,'addend':None if add is None else hex(add)}
            all_relocs.append(row)
            if add is not None and bss_start<=add<bss_end:
                by_target[add].append(row)
            if add==0x411C1CC:
                hits.append(row)

exact_target_hits=hits
candidate_offsets=[]
for h in hits:
    try: ro=int(h['r_offset'],16)
    except: continue
    candidate_offsets.append(ro)

# For each hit, collect relocated pointers within +/- 0x200 bytes, useful for identifying pointer-array/table structure.
near=[]
for ro in candidate_offsets:
    subset=[]
    for r in all_relocs:
        x=int(r['r_offset'],16)
        if ro-0x200<=x<=ro+0x200:
            subset.append(r)
    near.append({'exact_pointer_storage':hex(ro),'neighboring_relocations':subset})

# Cluster relocations targeting BSS by their r_offset locations.
rows=sorted((int(r['r_offset'],16),int(r['addend'],16)) for r in all_relocs if r['addend'] and bss_start<=int(r['addend'],16)<bss_end)
clusters=[]
for ro,add in rows:
    if not clusters or ro>clusters[-1]['end']+4:
        clusters.append({'start':ro,'end':ro,'entries':[]})
    clusters[-1]['end']=ro
    clusters[-1]['entries'].append({'r_offset':hex(ro),'target':hex(add)})
clusters_out=[{'start':hex(c['start']),'end':hex(c['end']),'count':len(c['entries']),'first':c['entries'][:8],'last':c['entries'][-8:]} for c in clusters]

out={
 'binary_git_blob_sha1':expected,
 'bss_range':[hex(bss_start),hex(bss_end)],
 'target_pointer':'0x411C1CC',
 'exact_relocations_to_target':exact_target_hits,
 'nearby_relocations':near,
 'bss_target_relocation_cluster_count':len(clusters_out),
 'bss_target_relocation_clusters':clusters_out,
 'relevant_sections':sections
}
Path('metadata-usage-relocations').mkdir(exist_ok=True)
Path('metadata-usage-relocations/relocation_scan.json').write_text(json.dumps(out,indent=2),encoding='utf-8')
Path('metadata-usage-relocations/README.md').write_text('# Metadata usage slot relocation scan\n\n'+json.dumps(out,indent=2)+'\n',encoding='utf-8')
print(json.dumps(out,indent=2))