/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F6E0
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetParachutingMaxVSpeed() { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetParachutingMaxVSpeed_00C2F6E0
 * Function entry: 00c2f6e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_GetParachutingMaxVSpeed_00C2F6E0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 uStack0000000b;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2f834 + 0xc2f710),1);
  uStack0000000b = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2f838 + 0xc2f72c),&uStack0000000b);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x425,piVar2,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012baa20(iVar1,0,0,1);
  return;
}


