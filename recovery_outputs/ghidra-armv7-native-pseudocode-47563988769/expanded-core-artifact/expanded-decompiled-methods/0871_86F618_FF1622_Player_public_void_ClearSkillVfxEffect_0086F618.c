/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86F618
 * Type: Player
 * IL2CPP signature: public void ClearSkillVfxEffect(Player.psnG DU[lxOk) { }
 * Ghidra function: FF1622_Player_public_void_ClearSkillVfxEffect_0086F618
 * Function entry: 0086f618
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_ClearSkillVfxEffect_0086F618(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  func_0x0085e0f0();
  piVar2 = *(int **)(unaff_r4 + 0x208);
  iVar1 = **(int **)(iRam0086f744 + 0x86f688);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam0086f748 + 0x86f6b0);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0xa0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar2 + 0xe8))(piVar2,uVar3,0,0);
  return;
}


