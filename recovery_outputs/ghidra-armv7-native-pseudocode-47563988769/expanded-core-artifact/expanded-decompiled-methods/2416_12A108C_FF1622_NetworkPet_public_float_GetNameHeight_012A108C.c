/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A108C
 * Type: NetworkPet
 * IL2CPP signature: public float GetNameHeight() { }
 * Ghidra function: FF1622_NetworkPet_public_float_GetNameHeight_012A108C
 * Function entry: 012a108c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Removing unreachable block (ram,0x012a10bc) */
/* WARNING: Removing unreachable block (ram,0x012a10b4) */
/* WARNING: Removing unreachable block (ram,0x012a10ac) */
/* WARNING: Removing unreachable block (ram,0x012a10a4) */
/* WARNING: Removing unreachable block (ram,0x012a109c) */
/* WARNING: Removing unreachable block (ram,0x012a10a0) */
/* WARNING: Removing unreachable block (ram,0x012a10a8) */
/* WARNING: Removing unreachable block (ram,0x012a10b0) */
/* WARNING: Removing unreachable block (ram,0x012a10b8) */
/* WARNING: Removing unreachable block (ram,0x012a10c0) */
/* WARNING: Removing unreachable block (ram,0x012a10c4) */
/* WARNING: Removing unreachable block (ram,0x012a10c8) */
/* WARNING: Removing unreachable block (ram,0x012a10cc) */
/* WARNING: Removing unreachable block (ram,0x012a10d0) */
/* WARNING: Removing unreachable block (ram,0x012a10d4) */
/* WARNING: Removing unreachable block (ram,0x012a10d8) */
/* WARNING: Removing unreachable block (ram,0x012a10dc) */
/* WARNING: Removing unreachable block (ram,0x012a10e0) */
/* WARNING: Removing unreachable block (ram,0x012a10e4) */
/* WARNING: Removing unreachable block (ram,0x012a10e8) */
/* WARNING: Removing unreachable block (ram,0x012a10ec) */
/* WARNING: Removing unreachable block (ram,0x012a10f0) */
/* WARNING: Removing unreachable block (ram,0x012a10f4) */
/* WARNING: Removing unreachable block (ram,0x012a10f8) */
/* WARNING: Removing unreachable block (ram,0x012a10fc) */
/* WARNING: Removing unreachable block (ram,0x012a1100) */
/* WARNING: Removing unreachable block (ram,0x012a1104) */
/* WARNING: Removing unreachable block (ram,0x012a1108) */
/* WARNING: Removing unreachable block (ram,0x012a110c) */
/* WARNING: Removing unreachable block (ram,0x012a1110) */
/* WARNING: Removing unreachable block (ram,0x012a1114) */
/* WARNING: Removing unreachable block (ram,0x012a1118) */
/* WARNING: Removing unreachable block (ram,0x012a111c) */
/* WARNING: Removing unreachable block (ram,0x012a1120) */
/* WARNING: Removing unreachable block (ram,0x012a1124) */
/* WARNING: Removing unreachable block (ram,0x012a1128) */
/* WARNING: Removing unreachable block (ram,0x012a112c) */
/* WARNING: Removing unreachable block (ram,0x012a1130) */
/* WARNING: Removing unreachable block (ram,0x012a1134) */
/* WARNING: Removing unreachable block (ram,0x012a1138) */
/* WARNING: Removing unreachable block (ram,0x012a113c) */
/* WARNING: Removing unreachable block (ram,0x012a1140) */
/* WARNING: Removing unreachable block (ram,0x012a1144) */
/* WARNING: Removing unreachable block (ram,0x012a1148) */
/* WARNING: Removing unreachable block (ram,0x012a114c) */
/* WARNING: Removing unreachable block (ram,0x012a1150) */
/* WARNING: Removing unreachable block (ram,0x012a1154) */
/* WARNING: Removing unreachable block (ram,0x012a1158) */
/* WARNING: Removing unreachable block (ram,0x012a115c) */
/* WARNING: Removing unreachable block (ram,0x012a1160) */
/* WARNING: Removing unreachable block (ram,0x012a1164) */
/* WARNING: Removing unreachable block (ram,0x012a1168) */
/* WARNING: Removing unreachable block (ram,0x012a116c) */

void FF1622_NetworkPet_public_float_GetNameHeight_012A108C(int param_1)

{
  int in_r12;
  bool in_ZR;
  bool bVar1;
  bool in_CY;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uStack00000000;
  undefined1 auStack_2f0000 [327680];
  undefined1 auStack_2a0000 [1851392];
  undefined1 auStack_dc000 [901104];
  
  bVar4 = in_CY;
  if (in_ZR) {
    bVar4 = __DT_REL + 0x5aa7f < (Elf32_Rel *)&uStack00000000 ||
            auStack_2f0000 < (undefined1 *)(uint)in_CY;
  }
  bVar2 = &uStack00000000 == (undefined1 *)((int)&__DT_REL[0x5aa7f].r_offset + (uint)!in_CY);
  bVar1 = in_ZR && bVar2;
  bVar5 = bVar4;
  if (bVar1) {
    bVar5 = __DT_REL + 0x50a7f < (Elf32_Rel *)&uStack00000000 ||
            auStack_2a0000 < (undefined1 *)(uint)bVar4;
  }
  bVar3 = &uStack00000000 == (undefined1 *)((int)&__DT_REL[0x50a7f].r_offset + (uint)!bVar4);
  bVar4 = bVar5;
  if (bVar1 && bVar3) {
    bVar4 = __DT_REL + 0x1827f < (Elf32_Rel *)&uStack00000000 ||
            auStack_dc000 < (undefined1 *)(uint)bVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x012a1098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (((in_ZR && bVar2) && bVar3) &&
      &uStack00000000 == (undefined1 *)((int)&__DT_REL[0x1827f].r_offset + (uint)!bVar5)) {
    (*(code *)(in_r12 - (!bVar4 + 0x60)))();
    return;
  }
  if (*(char *)(iRam012a11e4 + 0x12a1188) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam012a11e8 + 0x12a119c));
    *(undefined1 *)(iRam012a11ec + 0x12a11b0) = 1;
  }
  if (((*(byte *)(**(int **)(iRam012a11f0 + 0x12a11b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a11f0 + 0x12a11b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  return;
}


