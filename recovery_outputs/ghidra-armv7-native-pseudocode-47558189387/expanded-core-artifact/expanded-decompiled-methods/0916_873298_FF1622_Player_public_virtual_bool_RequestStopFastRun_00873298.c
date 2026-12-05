/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x873298
 * Type: Player
 * IL2CPP signature: public virtual bool RequestStopFastRun() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestStopFastRun_00873298
 * Function entry: 00873298
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestStopFastRun_00873298(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r8;
  int unaff_r11;
  undefined4 uStack00000008;
  
  func_0x0079f71c();
  sVar1 = func_0x00bce994();
  uVar2 = func_0x02022358((int)sVar1,0);
  iVar7 = *(int *)(unaff_r8 + 0x20c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00c3ece4(iVar7,1,0);
  iVar7 = _UNK_00874298;
  *(undefined4 *)(unaff_r11 + -0x2c) = 1;
  piVar4 = (int *)func_0x007add8c(**(undefined4 **)(iVar7 + 0x873304),unaff_r11 + -0x2c);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar5 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar6 = (undefined4 *)func_0x007ae300(piVar4);
  *(undefined4 *)(unaff_r11 + -0x2c) = *puVar6;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898(iVar3,uVar5,uVar2,0);
  uStack00000008 = uVar2;
  uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00876008 + 0x87552c),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2a90(**(undefined4 **)(_UNK_00876010 + 0x875570),uVar2,0);
  if (((*(byte *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar2,0);
  return;
}


