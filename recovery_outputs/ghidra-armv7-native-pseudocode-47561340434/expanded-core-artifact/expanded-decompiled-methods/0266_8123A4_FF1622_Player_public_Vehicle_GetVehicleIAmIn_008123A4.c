/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8123A4
 * Type: Player
 * IL2CPP signature: public Vehicle GetVehicleIAmIn() { }
 * Ghidra function: FF1622_Player_public_Vehicle_GetVehicleIAmIn_008123A4
 * Function entry: 008123a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vehicle_GetVehicleIAmIn_008123A4(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined1 uStack00000007;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008124a4 + 0x8123e0),1);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_008124a8 + 0x8123fc),&uStack00000007);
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
  func_0x01f6eac0(iVar1,0x1a7,piVar2,0);
  *(undefined1 *)(unaff_r5 + 0x1b0) = unaff_r4;
  return;
}


