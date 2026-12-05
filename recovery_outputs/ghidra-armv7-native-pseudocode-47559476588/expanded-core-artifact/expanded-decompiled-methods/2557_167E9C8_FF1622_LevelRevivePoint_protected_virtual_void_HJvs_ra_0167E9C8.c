/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167E9C8
 * Type: LevelRevivePoint
 * IL2CPP signature: protected virtual void HJvs[ra(int l]jgxbG, int TzzPYjI) { }
 * Ghidra function: FF1622_LevelRevivePoint_protected_virtual_void_HJvs_ra_0167E9C8
 * Function entry: 0167e9c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_protected_virtual_void_HJvs_ra_0167E9C8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r11;
  undefined8 uStack00000010;
  undefined4 in_stack_00000018;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    iVar1 = func_0x009fa574(0,0);
    if (iVar1 != 1) {
      return;
    }
  }
  iVar1 = _UNK_0167eb9c;
  *(undefined1 *)(unaff_r4 + 0x56) = 1;
  if (((*(byte *)(**(int **)(iVar1 + 0x167ea18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x167ea18) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0167eba0 + 0x167ea50),2);
  iVar1 = _UNK_0167eba4;
  *(undefined4 *)(unaff_r11 + -0x14) = *(undefined4 *)(unaff_r4 + 0x48);
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar1 + 0x167ea70),unaff_r11 + -0x14);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar3[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[4] = iVar1;
  func_0x01f6d938(&uStack00000010);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_0167eba8 + 0x167eafc));
  if ((iVar1 != 0) && (iVar4 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar3[5] = iVar1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x121,piVar3,0);
  return;
}


