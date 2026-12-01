import json
import struct
import subprocess
from pathlib import Path
from elftools.elf.elffile import ELFFile

lib = Path('com.dts.freefireth/lib/armeabi-v7a/libil2cpp.so')
meta = Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected = {
    str(lib): ('31bdb2b13925f13cfe0b09a57a31a73865c2e8c2', 68578004),
    str(meta): ('6fb5b7d2c16f4bdc001244767e72a67d2571950f', 15392528)
}
for p, (sha, size) in expected.items():
    if Path(p).stat().st_size != size:
        raise SystemExit('Size mismatch: ' + p)
    got = subprocess.check_output(['git', 'hash-object', p], text=True).strip()
    if got != sha:
        raise SystemExit('Git blob SHA mismatch: ' + p + ' got ' + got)

data = lib.read_bytes()
with lib.open('rb') as f:
    elf = ELFFile(f)
    segs = []
    sections = []
    for seg in elf.iter_segments():
        if seg['p_type'] == 'PT_LOAD':
            segs.append({
                'vaddr': int(seg['p_vaddr']),
                'offset': int(seg['p_offset']),
                'filesz': int(seg['p_filesz']),
                'memsz': int(seg['p_memsz']),
                'flags': int(seg['p_flags'])
            })
    for sec in elf.iter_sections():
        if sec.name in ('.got', '.got.plt', '.data', '.bss', '.rodata') or sec.name.startswith('.data.rel.ro'):
            sections.append({
                'name': sec.name,
                'addr': int(sec['sh_addr']),
                'offset': int(sec['sh_offset']),
                'size': int(sec['sh_size'])
            })

def va_to_off(va, size=4):
    for s in segs:
        if s['vaddr'] <= va and va + size <= s['vaddr'] + s['filesz']:
            return s['offset'] + va - s['vaddr']
    return None

def read_bytes_va(va, size):
    off = va_to_off(va, size)
    return None if off is None else data[off:off+size]

def read_u32(va):
    b = read_bytes_va(va, 4)
    return None if b is None else struct.unpack('<I', b)[0]

# Correct ARM PC is current instruction address + 8.
instructions = {
    'ldr_r0_pc_imm_at_1e773a0': {'instruction': 0x01E773A0, 'literal': 0x01E77460},
    'ldr_r1_pc_imm_at_1e773a4': {'instruction': 0x01E773A4, 'literal': 0x01E77464}
}
chain = {}
for name, item in instructions.items():
    literal = read_u32(item['literal'])
    pc = item['instruction'] + 8
    slot = None if literal is None else pc + literal
    slot_value = None if slot is None else read_u32(slot)
    pointer_value = None if slot_value is None else read_u32(slot_value)
    chain[name] = {
        'instruction': hex(item['instruction']),
        'pc_value': hex(pc),
        'literal_pool_address': hex(item['literal']),
        'literal_pool_value': None if literal is None else hex(literal),
        'computed_got_slot': None if slot is None else hex(slot),
        'got_slot_value': None if slot_value is None else hex(slot_value),
        'first_u32_at_got_value': None if pointer_value is None else hex(pointer_value)
    }

pool = {}
for va in range(0x01E7744C, 0x01E77468, 4):
    v = read_u32(va)
    pool[hex(va)] = None if v is None else hex(v)

candidate_addresses = set()
for item in chain.values():
    for key in ('computed_got_slot', 'got_slot_value', 'first_u32_at_got_value'):
        if item.get(key):
            candidate_addresses.add(int(item[key], 16))

memory_dumps = {}
for addr in sorted(candidate_addresses):
    off = va_to_off(addr, 64)
    if off is None:
        memory_dumps[hex(addr)] = {'mapped_file_bytes': False, 'u32': [None] * 16}
    else:
        words = [struct.unpack_from('<I', data, off + i*4)[0] for i in range(16)]
        memory_dumps[hex(addr)] = {
            'mapped_file_bytes': True,
            'file_offset': hex(off),
            'u32': [hex(x) for x in words],
            'raw_hex': data[off:off+64].hex()
        }

report = {
    'target': 'Free Fire 1.62.2',
    'binary_git_blob_sha1': expected[str(lib)][0],
    'udp_parameters_static_constructor': '0x01E772CC..0x01E77468',
    'static_secret_key_store': 'str r0, [r2, #0x2c] at 0x01E773D8',
    'literal_pool': pool,
    'pc_relative_got_chain': chain,
    'candidate_memory_dumps': memory_dumps,
    'relevant_elf_sections': sections,
    'interpretation': 'This report resolves file-backed GOT/data pointer values only. If the target object is in BSS or allocated at runtime, its byte[] contents require tracing the source initializer or runtime code.'
}
out = Path('secret-key-trace')
out.mkdir(exist_ok=True)
(out/'udp_secret_key_pointer_trace.json').write_text(json.dumps(report, indent=2), encoding='utf-8')
(out/'README.md').write_text('# UDPParameters.SECRET_KEY pointer trace\n\n' + json.dumps(report, indent=2) + '\n', encoding='utf-8')
print(json.dumps(report, indent=2))