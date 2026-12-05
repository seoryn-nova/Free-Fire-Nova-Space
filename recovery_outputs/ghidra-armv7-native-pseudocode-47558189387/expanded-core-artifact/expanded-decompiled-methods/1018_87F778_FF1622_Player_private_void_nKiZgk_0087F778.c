/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87F778
 * Type: Player
 * IL2CPP signature: private void nKiZgk(ulong AaHuNE, ulong CQdDke) { }
 * Ghidra function: FF1622_Player_private_void_nKiZgk_0087F778
 * Function entry: 0087f778
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_nKiZgk_0087F778(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  undefined4 uStack00000004;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f943a8();
  *(undefined4 *)(unaff_r4 + 0x558) = unaff_r8;
  if (((*(byte *)(**(int **)(_UNK_0087f938 + 0x87f7b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087f938 + 0x87f7b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087f93c + 0x87f7e8),2);
  in_stack_00000018 = *(undefined8 *)(unaff_r4 + 0x80);
  in_stack_00000008 = *(undefined8 *)(unaff_r4 + 0x70);
  in_stack_00000010 = *(undefined8 *)(unaff_r4 + 0x78);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0087f940 + 0x87f80c));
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
  iVar4 = _UNK_0087f944;
  piVar2[4] = iVar3;
  uStack00000004 = 0;
  iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x87f898),&uStack00000004);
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
  func_0x01f6eac0(iVar1,0x1f,piVar2,0);
  return;
}


