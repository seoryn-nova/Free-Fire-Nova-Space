/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86C774
 * Type: Player
 * IL2CPP signature: private void GL~hWE() { }
 * Ghidra function: FF1622_Player_private_void_GL_hWE_0086C774
 * Function entry: 0086c774
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_GL_hWE_0086C774(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r10;
  undefined1 uStack00000050;
  undefined4 uStack00000078;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0086cab0 + 0x86c7a8),2);
  uStack00000078 = *(undefined4 *)(unaff_r5 + 0x11c);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0086cab4 + 0x86c7c8),&uStack00000078);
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
  iVar4 = _UNK_0086cab8;
  piVar2[4] = iVar3;
  uStack00000050 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x86c848),&uStack00000050);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2ed,piVar2,0);
  if (((*(byte *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086cabc + 0x86c8d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)
                                    (FF1622_Player_public_bool_HasEpicClothesActionEffect_0086C904 +
                                    _UNK_0086cac0 + 4),3);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x007ae0cc();
  if (iVar3 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar3 = _UNK_0086cac4;
  piVar2[4] = unaff_r5;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x86c97c),&uStack00000078);
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar3;
  iVar3 = func_0x007ae0cc();
  if (iVar3 == 0) {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[6] = unaff_r10;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3b,piVar2,0);
  return;
}


