/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x875C94
 * Type: Player
 * IL2CPP signature: public void EndJetFlyEffect() { }
 * Ghidra function: FF1622_Player_public_void_EndJetFlyEffect_00875C94
 * Function entry: 00875c94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_EndJetFlyEffect_00875C94(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined1 uStack00000007;
  
  iVar1 = func_0x007add8c(param_1,&uStack00000007);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[5] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


