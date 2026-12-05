/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88E610
 * Type: Player
 * IL2CPP signature: public void OnServerFollowLeaderFail() { }
 * Ghidra function: FF1622_Player_public_void_OnServerFollowLeaderFail_0088E610
 * Function entry: 0088e610
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnServerFollowLeaderFail_0088E610(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  bool in_ZR;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  if ((unaff_r6 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r7[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_0088e810;
  unaff_r7[4] = unaff_r6;
  in_stack_00000008 = *(undefined8 *)(unaff_r4 + 0x70);
  in_stack_00000010 = *(undefined8 *)(unaff_r4 + 0x78);
  in_stack_00000018 = *(undefined8 *)(unaff_r4 + 0x80);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x88e684));
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_0088e814;
  unaff_r7[5] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x88e700),&uStack00000006);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_0088e818;
  unaff_r7[6] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x88e76c),&uStack00000004);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r7[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r7[7] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


