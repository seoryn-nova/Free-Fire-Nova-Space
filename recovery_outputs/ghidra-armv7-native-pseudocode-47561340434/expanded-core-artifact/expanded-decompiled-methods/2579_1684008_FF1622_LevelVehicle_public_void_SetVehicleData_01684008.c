/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1684008
 * Type: LevelVehicle
 * IL2CPP signature: public void SetVehicleData(}qPMTAX QmG~NaB) { }
 * Ghidra function: FF1622_LevelVehicle_public_void_SetVehicleData_01684008
 * Function entry: 01684008
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_public_void_SetVehicleData_01684008(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *unaff_r4;
  int unaff_r5;
  undefined8 uVar6;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 uStack0000002f;
  
  func_0x0079f71c(0);
  uVar6 = unaff_r4[1];
  piVar1 = *(int **)(_UNK_016841ac + 0x1684024);
  *(undefined8 *)(unaff_r5 + 0x28) = *unaff_r4;
  *(undefined8 *)(unaff_r5 + 0x30) = uVar6;
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_016841b0 + 0x1684060),2);
  uStack0000002f = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_016841b4 + 0x1684080),&uStack0000002f);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar1[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_016841b8;
  piVar1[4] = iVar3;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x16840fc),&uStack00000020);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar1[5] = iVar3;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x419,piVar1,0);
  return;
}


