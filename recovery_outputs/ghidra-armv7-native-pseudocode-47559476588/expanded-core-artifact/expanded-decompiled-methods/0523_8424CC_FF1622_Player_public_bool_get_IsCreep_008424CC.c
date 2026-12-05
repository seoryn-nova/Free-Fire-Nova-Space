/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8424CC
 * Type: Player
 * IL2CPP signature: public bool get_IsCreep() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsCreep_008424CC
 * Function entry: 008424cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsCreep_008424CC(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  if (((*(byte *)(**(int **)(_UNK_00842814 + 0x8424d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00842814 + 0x8424d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e2050(0);
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_00842818 + 0x842510) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00842818 + 0x842510) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e16a8(0);
    if (iVar1 == 0) {
      if (((*(byte *)(**(int **)(_UNK_0084281c + 0x842548) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084281c + 0x842548) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011e2218(0);
      if (iVar1 == 0) {
        if (((*(byte *)(**(int **)(_UNK_00842820 + 0x842580) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00842820 + 0x842580) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011e2348(0);
        if (iVar1 != 1) goto LAB_00842708;
      }
    }
  }
  iVar1 = **(int **)(_UNK_00842824 + 0x8425b8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00842828 + 0x8425e0);
  }
  piVar2 = (int *)**(int **)(iVar1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_0084282c + 0x8425fc) + 0xb8);
    if (((uVar3 <= *(byte *)(iVar1 + 0xb8)) &&
        (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) == **(int **)(_UNK_0084282c + 0x8425fc)))
       && (iVar1 = (**(code **)(iVar1 + 0x268))(piVar2,*(undefined4 *)(iVar1 + 0x26c)), iVar1 == 0))
    {
      iVar1 = *(int *)(unaff_r6 + 0x66c);
      if (((*(byte *)(**(int **)(_UNK_00842830 + 0x842648) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00842830 + 0x842648) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfec(&uStack00000004,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x10) = uStack00000004;
      *(undefined4 *)(iVar1 + 0x14) = in_stack_00000008;
      *(undefined4 *)(iVar1 + 0x18) = in_stack_0000000c;
      piVar2 = (int *)func_0x00825d84();
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 0x3f8))(piVar2,*(undefined4 *)(*piVar2 + 0x3fc));
        if (iVar1 == 1) {
          (**(code **)(*piVar2 + 0x140))(piVar2,*(undefined4 *)(*piVar2 + 0x144));
        }
        iVar1 = (**(code **)(*piVar2 + 0x3d8))(piVar2,*(undefined4 *)(*piVar2 + 0x3dc));
        if (iVar1 == 1) {
          (**(code **)(*piVar2 + 0x130))(piVar2,1,1,*(undefined4 *)(*piVar2 + 0x134));
        }
      }
    }
  }
LAB_00842708:
  iVar4 = *(int *)(unaff_r6 + 600);
  iVar1 = *(int *)(unaff_r6 + 0x260);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar5;
  iVar1 = *(int *)(unaff_r6 + 0x260);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x1c) = unaff_r9;
  iVar1 = *(int *)(unaff_r6 + 0x260);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x20) = unaff_r8;
  iVar1 = *(int *)(unaff_r6 + 0x264);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x260);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01bf858c(iVar1,uVar5,0);
  iVar4 = *(int *)(unaff_r6 + 0x264);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x260);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  if (iVar1 == 1) {
    func_0x01bf85e4();
  }
  else {
    func_0x01bf85f4(iVar4,uVar5,0);
  }
  func_0x00842834();
  func_0x00842be8();
  return;
}


