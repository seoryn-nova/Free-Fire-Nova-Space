import json, struct, subprocess
from pathlib import Path
p=Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected='6fb5b7d2c16f4bdc001244767e72a67d2571950f'
if p.stat().st_size!=15392528: raise SystemExit('Metadata size mismatch')
got=subprocess.check_output(['git','hash-object',str(p)],text=True).strip()
if got!=expected: raise SystemExit('Metadata SHA mismatch: '+got)
b=p.read_bytes()
string_off=0x0A23FC
fielddefs_off=0x0820498
fielddefs_size=1060392
typedefs_off=0x09F597C
typedefs_size=1448500
fieldrefs_off=0x0E317F4
fieldrefs_size=2144
testkey_blob_offset=0x0074C1BF
testkey_blob_length=16
usage_pairs_off=0x0BE2934
usage_pairs_size=2420416
fielddef_stride=12
typedef_stride=100
fieldref_stride=8
destination_index=60051
if fielddefs_size%fielddef_stride: raise SystemExit('FieldDef table stride mismatch')
if typedefs_size%typedef_stride: raise SystemExit('TypeDef table stride mismatch')
if fieldrefs_size%fieldref_stride: raise SystemExit('FieldRef table stride mismatch')

pair_hits=[]
for i in range(usage_pairs_size//8):
    dest,encoded=struct.unpack_from('<II',b,usage_pairs_off+i*8)
    if dest==destination_index:
        pair_hits.append({'pair_index':i,'destination_index':dest,'encoded_source_index':hex(encoded),'usage_kind':(encoded>>29)&7,'decoded_source_index':encoded&0x1FFFFFFF})
if len(pair_hits)!=1: raise SystemExit('Expected exactly one usage-pair; found '+str(len(pair_hits)))
pair=pair_hits[0]
if pair['usage_kind']!=4: raise SystemExit('Usage kind is not FieldInfo')
fieldref_index=pair['decoded_source_index']
if fieldref_index>=fieldrefs_size//fieldref_stride: raise SystemExit('FieldRef index out of range')
fieldref_type_index,local_field_index=struct.unpack_from('<ii',b,fieldrefs_off+fieldref_index*fieldref_stride)

def getstr(idx):
    pos=string_off+idx
    end=b.find(b'\0',pos)
    if end<0: raise ValueError('Unterminated metadata string')
    return b[pos:end].decode('utf-8','replace')

typedef_count=typedefs_size//typedef_stride
field_count=fielddefs_size//fielddef_stride
owners=[]
for ti in range(typedef_count):
    off=typedefs_off+ti*typedef_stride
    name_i,ns_i=struct.unpack_from('<II',b,off)
    byval_type_index=struct.unpack_from('<i',b,off+8)[0]
    field_start=struct.unpack_from('<i',b,off+44)[0]
    field_num=struct.unpack_from('<H',b,off+80)[0]
    if byval_type_index==fieldref_type_index:
        owners.append({'type_def_index':ti,'type_name':getstr(name_i),'namespace':getstr(ns_i),'field_start':field_start,'field_count':field_num})

owner_results=[]
for owner in owners:
    local=local_field_index
    global_field_index=owner['field_start']+local
    field_info=None
    if 0<=local<owner['field_count'] and 0<=global_field_index<field_count:
        name_i,type_i,token=struct.unpack_from('<III',b,fielddefs_off+global_field_index*fielddef_stride)
        field_info={'global_field_index':global_field_index,'local_field_index':local,'field_name':getstr(name_i),'field_type_index':type_i,'field_token':hex(token)}
    owner_results.append({'owner':owner,'resolved_field':field_info})

testkey_blob=b[testkey_blob_offset:testkey_blob_offset+testkey_blob_length]
if len(testkey_blob)!=16: raise SystemExit('TestKey blob is truncated')
if testkey_blob[:8]!=bytes.fromhex('01 02 03 04 05 06 07 08'): raise SystemExit('TestKey blob prefix mismatch with types.cs field dump')

report={
 'target':'Free Fire 1.62.2',
 'metadata_git_blob_sha1':expected,
 'metadata_layout':'IL2CPP 24.1',
 'bss_metadata_usage_slot':{
   'address':'0x411C1CC','pointer_array_base':'0x3E1CF24','pointer_storage':'0x3E57970','destination_index':destination_index
 },
 'metadata_usage_pair':pair,
 'field_ref':{'index':fieldref_index,'type_index':fieldref_type_index,'local_field_index':local_field_index},
 'resolved_testkey_blob':{'field_name':'$field-2CC429832452134629F1F6D296EC8AEFB4E4D8A9','field_type':'_ArrayType_16','metadata_offset':hex(testkey_blob_offset),'length':testkey_blob_length,'bytes_hex':testkey_blob.hex(' '),'bytes_list':list(testkey_blob)},
 'matching_type_definitions':owner_results,
 'interpretation':'FieldInfo usage index resolves through Il2CppFieldRef (typeIndex + local field index), not directly through FieldDefinition index.'
}
Path('fieldhandle-resolution').mkdir(exist_ok=True)
Path('fieldhandle-resolution/fieldhandle_resolution.json').write_text(json.dumps(report,indent=2),encoding='utf-8')
Path('fieldhandle-resolution/TestKey.bin').write_bytes(testkey_blob)
Path('fieldhandle-resolution/README.md').write_text('# RuntimeFieldHandle → FieldRef → FieldDefinition resolution\n\n'+json.dumps(report,indent=2)+'\n',encoding='utf-8')
print(json.dumps(report,indent=2))