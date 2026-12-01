import hashlib
import json
import subprocess
import zipfile
from pathlib import Path

root = Path('analysis/ffnova-p3-crc7')
metadata = Path('com.dts.freefireth/assets/bin/Data/Managed/Metadata/global-metadata.dat')
expected_sha = '6fb5b7d2c16f4bdc001244767e72a67d2571950f'
expected_size = 15392528
if metadata.stat().st_size != expected_size:
    raise SystemExit('Metadata size mismatch')
actual_sha = subprocess.check_output(['git', 'hash-object', str(metadata)], text=True).strip()
if actual_sha != expected_sha:
    raise SystemExit('Metadata Git blob SHA mismatch: ' + actual_sha)
data = metadata.read_bytes()
table = data[0x74C1CF:0x74C1CF + 256]
if len(table) != 256:
    raise SystemExit('CRC7 table data is truncated')

generated = bytearray()
for value in range(256):
    crc = 0
    for bit in range(7, -1, -1):
        feedback = ((crc >> 6) ^ (value >> bit)) & 1
        crc = (crc << 1) & 0x7F
        if feedback:
            crc ^= 0x09
    generated.append(crc)
if table != bytes(generated):
    raise SystemExit('Metadata table differs from polynomial 0x09 reference')

out = Path('crc7-export')
out.mkdir(exist_ok=True)
for name in ('UDPChecksum.cs', 'CRC7Verification.csproj', 'Program.cs'):
    (out / name).write_bytes((root / name).read_bytes())
(out / 'crc7_table.bin').write_bytes(table)
details = {
    'target': 'Free Fire 1.62.2',
    'metadata_git_blob_sha1': expected_sha,
    'metadata_offset': '0x74C1CF',
    'table_length': 256,
    'polynomial': '0x09',
    'table_sha256': hashlib.sha256(table).hexdigest(),
    'exact_match_to_metadata': True
}
(out / 'crc7_table.json').write_text(json.dumps(details, indent=2), encoding='utf-8')
(out / 'README.md').write_text(
    '# FFNOVA P3 CRC7 implementation\n\n'
    'Target: Free Fire 1.62.2.\n\n'
    'The 256-byte lookup table is extracted from the exact global-metadata.dat Git object at offset 0x74C1CF. Its bytes were compared against all 256 generated CRC-7 table entries for polynomial 0x09.\n\n'
    'UDPChecksum.cs reconstructs the original GCommon.UDPChecksum overloads and the checksum input order observed in UDPMsgPacket.Serialize. Pass the serialized payload buffer after any encryption/transformation. MsgKey and the checksum field are excluded.\n\n'
    'The .NET test program compares all 32768 combinations of 128 CRC seeds and 256 input bytes against an independent bitwise reference, and checks reliable/non-reliable packet vectors.\n\n'
    'This is a standalone analysis artifact. It has not been integrated into the Unity project. Session-key derivation and ZIP transformation remain unresolved.\n',
    encoding='utf-8'
)
archive = Path('FFNOVA_P3_CRC7_Implementation.zip')
with zipfile.ZipFile(archive, 'w', compression=zipfile.ZIP_DEFLATED) as zf:
    for item in sorted(out.iterdir()):
        zf.write(item, arcname=item.name)
print('CRC7 export verified; wrote ' + str(archive) + ' (' + str(archive.stat().st_size) + ' bytes)')