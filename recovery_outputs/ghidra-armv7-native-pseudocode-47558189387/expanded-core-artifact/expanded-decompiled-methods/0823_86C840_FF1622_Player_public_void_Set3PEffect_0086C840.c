/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C840
 * Type: Player
 * IL2CPP signature: public void Set3PEffect() { }
 * Ghidra function: FF1622_Player_public_void_Set3PEffect_0086C840
 * Function entry: 0086c840
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_Set3PEffect_0086C840(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r10;
  undefined4 uStack00000078;
  
  iVar1 = func_0x007add8c(**(undefined4 **)(param_1 + 0x86c848));
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r7 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r7[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r7[5] = iVar1;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904 +
                                    _UNK_0086cac0 + 4),3);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_0086cac4;
  piVar4[4] = unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x86c97c),&uStack00000078);
  if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[5] = iVar2;
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar4[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[6] = unaff_r10;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3b,piVar4,0);
  return;
}


