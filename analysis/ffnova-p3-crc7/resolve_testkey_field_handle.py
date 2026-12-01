import json, struct, subprocess
from pathlib import Path
p=Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected='6fb5b7d2c16f4bdc001244767e72a67d2571950f'
if p.stat().st_size!=15392528: raise SystemExit('Metadata size mismatch')
got=subprocess.check_output(['git','hash-object',str(p)],text=True).strip()
if got!=expected: raise SystemExit('Metadata SHA mismatch: '+got)
b=p.read_bytes()

# Verified v24.1 header offsets from the native metadata layout.
string_off=0x0A23FC
fielddefs_off=0x0820498
fielddefs_size=1060392
typedefs_off=0x09F597C
typedefs_size=1448500
usage_pairs_off=0x0BE2934
usage_pairs_size=2420416
fielddef_stride=12
typedef_stride=100
destination_index=60051

if fielddefs_off+fielddefs_size>len(b) or typedefs_off+typedefs_size>len(b):
    raise SystemExit('Metadata table range exceeds file')
if fielddefs_size%fielddef_stride!=0:
    raise SystemExit('FieldDef table size is not divisible by v24.1 stride 12')
if typedefs_size%typedef_stride!=0:
    raise SystemExit('TypeDef table size is not divisible by v24.1 stride 100')
if usage_pairs_size%8!=0:
    raise SystemExit('Metadata usage pairs table malformed')

matches=[]
pair_count=usage_pairs_size//8
for i in range(pair_count):
    dest, encoded=struct.unpack_from('<II',b,usage_pairs_off+i*8)
    if dest==destination_index:
        matches.append({'pair_index':i,'destination_index':dest,'encoded_source_index':hex(encoded),'usage_kind':(encoded>>29)&7,'decoded_source_index':encoded&0x1FFFFFFF})
if not matches:
    raise SystemExit('No MetadataUsagePair found for destinationIndex '+str(destination_index))

def getstr(idx):
    pos=string_off+idx
    end=b.find(b'\0',pos)
    if end<0: raise ValueError('Unterminated metadata string')
    return b[pos:end].decode('utf-8','replace')

field_count=fielddefs_size//fielddef_stride
type_count=typedefs_size//typedef_stride
field_rows=[]
for m in matches:
    if m['usage_kind']!=4:
        field_rows.append({'match':m,'note':'Usage kind is not FieldInfo (4); stop before interpreting as FieldDefinition index.'})
        continue
    fi=m['decoded_source_index']
    if fi>=field_count:
        field_rows.append({'match':m,'note':'Decoded field index exceeds FieldDef count','field_count':field_count})
        continue
    name_index,type_index,token=struct.unpack_from('<II I',b,fielddefs_off+fi*fielddef_stride)
    field_name=getstr(name_index)
    owner=None
    for ti in range(type_count):
        off=typedefs_off+ti*typedef_stride
        name_i,ns_i=struct.unpack_from('<II',b,off)
        field_start=struct.unpack_from('<i',b,off+44)[0]
        field_num=struct.unpack_from('<H',b,off+80)[0]
        if field_start<=fi<field_start+field_num:
            owner={'type_def_index':ti,'type_name':getstr(name_i),'namespace':getstr(ns_i),'field_start':field_start,'field_count':field_num}
            break
    field_rows.append({'match':m,'field_definition_index':fi,'field_name':field_name,'field_token':hex(token),'field_type_index':type_index,'owner':owner})

report={
 'target':'Free Fire 1.62.2',
 'metadata_git_blob_sha1':expected,
 'metadata_layout':'IL2CPP 24.1 (field definition stride 12, type definition stride 100)',
 'usage_mapping':{
   'bss_slot_address':'0x411C1CC',
   'metadata_usage_pointer_array_base':'0x3E1CF24',
   'metadata_usage_pointer_storage':'0x3E57970',
   'destination_index':destination_index,
   'index_formula':'(0x3E57970 - 0x3E1CF24) / 4 = 60051'
 },
 'metadata_usage_pair_matches':matches,
 'field_definition_resolution':field_rows
}
Path('fieldhandle-resolution').mkdir(exist_ok=True)
Path('fieldhandle-resolution/fieldhandle_resolution.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
Path('fieldhandle-resolution/README.md').write_text('# RuntimeFieldHandle → FieldDefinition resolution\n\n'+json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(report,indent=2))