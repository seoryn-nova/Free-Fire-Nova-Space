/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87F690
 * Type: Player
 * IL2CPP signature: protected void ROdti}L(uint l]jgxbG, uint TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_void_ROdti_L_0087F690
 * Function entry: 0087f690
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_ROdti_L_0087F690(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack00000004;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x558);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x0280a20c(iVar1,0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar2 + 0xc0))(piVar2,0,*(undefined4 *)(*piVar2 + 0xc4));
    if (iVar1 == 0) {
      if (((*(byte *)(**(int **)(_UNK_0087f92c + 0x87f708) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0087f92c + 0x87f708) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0087f930 + 0x87f730));
      iVar6 = *(int *)(unaff_r4 + 0x558);
      uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0087f934 + 0x87f74c) + 0x5c) + 0x2d9c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x0280a20c(iVar6,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar1,uVar5,uVar3,1);
      *(undefined4 *)(unaff_r4 + 0x558) = 0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0087f938 + 0x87f7b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087f938 + 0x87f7b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0087f93c + 0x87f7e8),2);
  in_stack_00000018 = *(undefined8 *)(unaff_r4 + 0x80);
  in_stack_00000008 = *(undefined8 *)(unaff_r4 + 0x70);
  in_stack_00000010 = *(undefined8 *)(unaff_r4 + 0x78);
  iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_0087f940 + 0x87f80c));
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar6 != 0) && (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  iVar4 = _UNK_0087f944;
  piVar2[4] = iVar6;
  uStack00000004 = 0;
  iVar6 = func_0x007add8c(**(undefined4 **)(iVar4 + 0x87f898),&uStack00000004);
  if ((iVar6 != 0) && (iVar4 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0))
  {
    uVar5 = func_0x007a0dd8();
    func_0x0079f670(uVar5,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x007a068c();
    func_0x0079f670(uVar5,0,0);
  }
  piVar2[5] = iVar6;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x1f,piVar2,0);
  return;
}


