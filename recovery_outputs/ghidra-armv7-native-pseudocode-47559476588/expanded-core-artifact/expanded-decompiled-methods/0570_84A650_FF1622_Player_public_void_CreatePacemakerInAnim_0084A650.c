/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84A650
 * Type: Player
 * IL2CPP signature: public void CreatePacemakerInAnim() { }
 * Ghidra function: FF1622_Player_public_void_CreatePacemakerInAnim_0084A650
 * Function entry: 0084a650
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_CreatePacemakerInAnim_0084A650(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  undefined4 *in_stack_000000ac;
  undefined8 uStack00000110;
  undefined4 in_stack_00000118;
  undefined4 uStack00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  
  if (in_ZR) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000120);
  uVar6 = in_stack_00000128;
  uVar5 = in_stack_00000124;
  uVar4 = uStack00000120;
  *unaff_r9 = uStack00000120;
  *in_stack_000000ac = in_stack_00000124;
  *unaff_r8 = in_stack_00000128;
  iVar3 = *(int *)(unaff_r10 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x30) = uVar4;
  *(undefined4 *)(iVar3 + 0x34) = uVar5;
  *(undefined4 *)(iVar3 + 0x38) = uVar6;
  iVar3 = *(int *)(unaff_r10 + 0x66c);
  uVar4 = *(undefined4 *)(unaff_r10 + 0x61c);
  uVar5 = *(undefined4 *)(unaff_r10 + 0x620);
  uVar6 = *(undefined4 *)(unaff_r10 + 0x624);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x10) = uVar4;
  *(undefined4 *)(iVar3 + 0x14) = uVar5;
  *(undefined4 *)(iVar3 + 0x18) = uVar6;
  iVar3 = *(int *)(unaff_r10 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar3 + 0x14) = 0;
  iVar3 = *(int *)(unaff_r10 + 0x66c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce904(iVar3 + 0x10,0);
  iVar3 = *(int *)(unaff_r10 + 0x608);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x02812ee8(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0ac(&uStack00000120,iVar3,0);
  if (((*(byte *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab28 + 0x84a76c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(&uStack00000110,uStack00000120,in_stack_00000124,in_stack_00000128);
  *(undefined8 *)(unaff_r11 + -0x110) = uStack00000110;
  *(undefined4 *)(unaff_r11 + -0x108) = in_stack_00000118;
  func_0x00884b5c();
  if (((*(byte *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084ab2c + 0x84a7e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011e1eb8(0);
  if (iVar3 == 1) {
    func_0x00884d68();
  }
  else {
    func_0x00884e98();
  }
  iVar3 = func_0x00809b00();
  if ((iVar3 == 0) && (iVar3 = func_0x0082ad38(), iVar3 != 1)) {
LAB_0084a948:
    iVar3 = func_0x00809b00();
    if (iVar3 != 1) {
      return;
    }
    uVar4 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab38 + 0x84a968) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(uVar4,0,0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = *(int *)(unaff_r10 + 0x62c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00bcea84(iVar3,0);
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar2 = *(int **)(_UNK_0084ab3c + 0x84a9dc);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab30 + 0x84a858) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x011e1eb8(0);
    if (iVar3 != 1) goto LAB_0084a948;
    uVar4 = *(undefined4 *)(unaff_r10 + 0x62c);
    if (((*(byte *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084ab34 + 0x84a894) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(uVar4,0,0);
    if (iVar3 != 1) goto LAB_0084a948;
    fVar1 = (float)func_0x00bce3a0();
    iVar3 = *(int *)(unaff_r10 + 0x62c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00bcea84(iVar3,0);
    if ((double)fVar1 <= _UNK_0084ab10) {
      if (((*(byte *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0084ab44 + 0x84aa78) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = 0;
      goto LAB_0084aaa4;
    }
    fVar1 = (float)func_0x00bce04c(unaff_r11 + -0x110,0);
    piVar2 = *(int **)(&UNK_0084a92c + _UNK_0084ab48);
  }
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x00bce9c4(fVar1 * _UNK_0084ab40,0x3dcccccd,0x3f800000,0);
LAB_0084aaa4:
  uVar4 = func_0x00bce184(uVar4,uVar5,0x3e99999a,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcea90(iVar3,uVar4,0);
  return;
}


