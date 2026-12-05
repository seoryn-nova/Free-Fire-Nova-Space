/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88E8DC
 * Type: Player
 * IL2CPP signature: public void EnterTransform(GameObject Z~czXgW) { }
 * Ghidra function: FF1622_Player_public_void_EnterTransform_0088E8DC
 * Function entry: 0088e8dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_EnterTransform_0088E8DC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((param_1 != 0) &&
     (iVar1 = func_0x007ae0cc(param_1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_0088ea5c;
  unaff_r5[4] = param_1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x88e954),&uStack00000006);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_0088ea60;
  unaff_r5[5] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x88e9c0),&uStack00000004);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[6] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


