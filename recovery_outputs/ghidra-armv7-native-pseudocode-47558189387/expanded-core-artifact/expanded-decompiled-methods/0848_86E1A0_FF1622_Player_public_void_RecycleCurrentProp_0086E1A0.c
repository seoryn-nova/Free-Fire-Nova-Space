/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86E1A0
 * Type: Player
 * IL2CPP signature: public void RecycleCurrentProp() { }
 * Ghidra function: FF1622_Player_public_void_RecycleCurrentProp_0086E1A0
 * Function entry: 0086e1a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RecycleCurrentProp_0086E1A0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r6;
  undefined8 *unaff_r8;
  undefined4 uVar5;
  undefined1 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e96e2c();
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086e670 + 0x86e1e0),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x34,uVar2,0);
  uVar2 = func_0x0082099c();
  if (((*(byte *)(**(int **)(_UNK_0086e674 + 0x86e224) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e674 + 0x86e224) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = func_0x0082099c();
    iVar3 = **(int **)(_UNK_0086e678 + 0x86e270);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_0086e67c + 0x86e298);
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x24);
    iVar3 = **(int **)(_UNK_0086e680 + 0x86e2a8);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_0086e684 + 0x86e2d4);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x18);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f13148(iVar1,uVar2,uVar5,0);
  }
  iVar1 = unaff_r4[0x105];
  if (((*(byte *)(**(int **)(_UNK_0086e688 + 0x86e310) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e688 + 0x86e310) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfd4(iVar1,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0x105];
    uVar2 = func_0x00809b00();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d9e60c(iVar1,uVar2,0);
  }
  unaff_r4[0xb4] = 0;
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  iVar3 = unaff_r4[0xd0];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,iVar3,0);
  func_0x0086e698();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0086e68c + 0x86e3f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e68c + 0x86e3f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uStack00000018;
    *(undefined4 *)(iVar1 + 0x20) = in_stack_0000001c;
    *(undefined4 *)(iVar1 + 0x24) = in_stack_00000020;
    (**(code **)(*unaff_r4 + 0x778))();
  }
  iVar1 = unaff_r4[0x84];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01002358(iVar1,0);
  func_0x01f6db78(&uStack00000018);
  *unaff_r8 = CONCAT44(in_stack_0000001c,uStack00000018);
  unaff_r8[1] = CONCAT44(in_stack_00000024,in_stack_00000020);
  func_0x00bce5e0(&uStack0000000c);
  uVar2 = in_stack_00000010;
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcebe0(iVar1,0,uVar2,0);
  func_0x008240e8();
  piVar4 = (int *)func_0x00825d84();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x270))(piVar4,0,*(undefined4 *)(*piVar4 + 0x274));
  }
  piVar4 = (int *)unaff_r4[0x82];
  iVar1 = **(int **)(_UNK_0086e690 + 0x86e528);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0086e694 + 0x86e550);
  }
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x98);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar4 + 0xe8))(piVar4,uVar2,0,0);
  return;
}


