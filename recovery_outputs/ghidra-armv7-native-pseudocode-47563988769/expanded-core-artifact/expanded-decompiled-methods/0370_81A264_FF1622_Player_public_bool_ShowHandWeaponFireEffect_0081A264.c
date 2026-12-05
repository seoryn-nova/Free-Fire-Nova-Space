/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81A264
 * Type: Player
 * IL2CPP signature: public bool ShowHandWeaponFireEffect() { }
 * Ghidra function: FF1622_Player_public_bool_ShowHandWeaponFireEffect_0081A264
 * Function entry: 0081a264
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_ShowHandWeaponFireEffect_0081A264(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = func_0x007add8c();
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = iRam0081a410;
  unaff_r5[5] = iVar1;
  if ((**(int **)(iVar2 + 0x81a2c8) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar2 + 0x81a2c8),*(undefined4 *)(*unaff_r5 + 0x20)),
     iVar1 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = **(int **)(iRam0081a414 + 0x81a304);
  if ((uint)unaff_r5[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[6] = iVar1;
  if ((unaff_r4 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar1 = iRam0081a418;
  unaff_r5[7] = unaff_r4;
  if (((*(byte *)(**(int **)(iVar1 + 0x81a37c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x81a37c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2fe0();
  if (((*(byte *)(**(int **)(iRam0081a41c + 0x81a3b4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0081a41c + 0x81a3b4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01362b34(uVar3,0);
  return;
}


