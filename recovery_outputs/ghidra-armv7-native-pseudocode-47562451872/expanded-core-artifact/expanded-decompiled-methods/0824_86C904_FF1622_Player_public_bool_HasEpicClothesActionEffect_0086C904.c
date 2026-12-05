/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C904
 * Type: Player
 * IL2CPP signature: public bool HasEpicClothesActionEffect() { }
 * Ghidra function: FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904
 * Function entry: 0086c904
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined4 uStack00000078;
  
  piVar1 = (int *)func_0x007b3b9c(*param_1);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = _UNK_0086cac4;
  piVar1[4] = unaff_r5;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x86c97c),&uStack00000078);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[5] = iVar2;
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[6] = unaff_r10;
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


