# Free Fire 1.62.2 — ARM EHABI Method Range Validation

## Result

The decoded native ELF contains a sorted .ARM.exidx table with 154,618 PREL31 entries. These unwind entries provide code-region boundaries. We combine them with the next distinct managed method RVA across all assemblies to split a larger unwind region when another managed method begins inside it.

The generated selected gameplay/online/physics index contains **13,517 unique native entrypoints** and received a bounded ARM address range for every entry.

| Metric | Verified value |
|---|---:|
| Assembly-CSharp managed method rows | 65,896 |
| Unique valid nonzero aligned Assembly-CSharp native RVAs | 64,603 |
| Selected managed rows with valid native RVA | 13,517 |
| Selected rows without a valid native RVA | 378 |
| Unique selected native entrypoints | 13,517 |
| Selected types | 1,447 |
| .ARM.exidx unwind entries | 154,618 |
| Selected entries matching an exact .ARM.exidx start | 9,691 |
| Entries split at next managed RVA within an .ARM.exidx region | 3,826 |
| Selected entries with a derived bounded range | 13,517 / 13,517 |
| Combined native byte spans indexed | 4,540,176 |

## Range construction

For a managed method starting at address A:

1. Find the immediately preceding and following .ARM.exidx function-region entries around A.
2. Find the next distinct managed RVA after A across every assembly in methods.csv.
3. Set the exclusive end boundary to the earlier of those two addresses.
4. Since ARM instructions in this binary are 32-bit and 4-byte aligned, set the final instruction start address to exclusive_end - 4.
5. Ghidra receives start_address and end_address (the start of the final 32-bit instruction); its AddressSet includes the full final instruction through end_address + 3.

This gives non-overlapping, instruction-aligned ranges in ascending address order. It also splits any managed entry that appears inside a larger EHABI region, rather than assigning it to the preceding function.

## Independent 52-method validation

The original Cpp2IL ARMv7 disassembly archive contains 52 methods with an instruction count and known final instruction address. The range builder was tested against every one:

- 50 of those methods begin at an exact .ARM.exidx entry.
- 2 are internal managed entries inside a broader .ARM.exidx region.
- For all 52, the derived final instruction address equals the original Cpp2IL end_address.
- For all 52, derived body bytes equal native_instruction_count × 4.

<badge>52 / 52 exact matches</badge>

The local audit bundle includes ff1622-ehabi-52-method-validation.csv with one validation row per method, including the prior/next EHABI entry, next managed entry, known final address, derived final address and match result.

## Range provenance labels

- ARM_EHABI_EXIDX_next_entry: method start coincides with an unwind entry; next EHABI entry defines the exclusive end.
- ARM_EHABI_EXIDX_plus_next_managed_RVA: method start lies inside an unwind region; the next managed RVA splits the region before the next unwind entry.

The index retains the range_source field so the origin of every bound remains inspectable.

## Important limitations

These are ELF-native bounds validated against the 52 exact Cpp2IL sample methods. The 13,517 broader ranges are EHABI-derived, not 13,517 individually disassembled source annotations. A range can contain literal pools or non-instruction bytes; native_instruction_count in the generated CSV is an upper bound on 32-bit instruction slots (body_size_bytes / 4), not a decoder-verified instruction count.

The native pseudocode still needs validation against actual instructions. This does not recover original C# source and does not complete the online protocol or server backend.
