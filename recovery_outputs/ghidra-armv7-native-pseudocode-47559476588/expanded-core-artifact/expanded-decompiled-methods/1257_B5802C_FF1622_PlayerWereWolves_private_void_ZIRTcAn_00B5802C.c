/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB5802C
 * Type: PlayerWereWolves
 * IL2CPP signature: private void ZIRTcAn() { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_ZIRTcAn_00B5802C
 * Function entry: 00b5802c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_private_void_ZIRTcAn_00B5802C(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *unaff_r10;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  iVar1 = func_0x01e35ffc(param_1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f55f90(iVar1,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x023eeeb4();
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = unaff_r10[0x48];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e35ffc(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f55f50(iVar1,0);
  iVar4 = unaff_r10[0x48];
  unaff_r10[0x17] = iVar1;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e35ffc(iVar4,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01f56028(iVar1,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e3bbfc(iVar4,uVar2,0);
  iVar1 = unaff_r10[0x17];
  if (iVar1 == 3) {
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x7c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01b59cb0(iVar1,1,0);
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x80);
    func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
    func_0x00d85b34();
  }
  else if (iVar1 == 1) {
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x70);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01b59cb0(iVar1,1,0);
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x74);
    func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
    func_0x00d85b28();
  }
  else if (iVar1 == 0) {
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01b59cb0(iVar1,1,0);
    iVar1 = unaff_r10[0x10];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x68);
    func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
    func_0x00d857dc();
  }
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar1,0,0);
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x70);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar1,0,0);
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x7c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar1,0,0);
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x6c);
  func_0x02809970(&uStack0000002c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x78);
  func_0x02809970(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x84);
  func_0x02809970(&uStack0000000c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
  iVar1 = unaff_r10[0x48];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e35ffc(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f55f60(iVar1,0);
  unaff_r10[0x18] = iVar1;
  iVar1 = unaff_r10[0x36];
  uVar2 = func_0x00bcee08(unaff_r10 + 0x18,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  iVar1 = unaff_r10[0x48];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e35ffc(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f55f70(iVar1,0);
  unaff_r10[0x19] = iVar1;
  iVar1 = unaff_r10[0x37];
  uVar2 = func_0x00bcee08(unaff_r10 + 0x19,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x38];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b278(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x39];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b390(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x3a];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b4a8(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x3b];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b5c0(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x3c];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b6d8(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar4 = unaff_r10[0x11];
  iVar1 = unaff_r10[0x3d];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105b7f0(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01296be8(iVar1,uVar2,0);
  uVar2 = func_0x00d8c1c8();
  iVar1 = unaff_r10[0x10];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x38);
  if (((*(byte *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x027d5e2c(**(undefined4 **)(_UNK_00b58a64 + 0xb58898));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00b58a68 + 0xb588b0),0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x019b9834(iVar4,**(undefined4 **)(_UNK_00b58a6c + 0xb588dc),uVar3,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar3,0);
  piVar5 = (int *)unaff_r10[0x3f];
  iVar1 = **(int **)(_UNK_00b58a70 + 0xb58918);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_FF1622_T04733_M0004_LateUpdate + 0xb58940);
  }
  iVar6 = unaff_r10[0x11];
  iVar4 = unaff_r10[0x14];
  uVar3 = **(undefined4 **)(iVar1 + 0x5c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0105bae0(iVar6,uVar2,iVar4,0);
  iVar1 = **(int **)(_UNK_00b58a78 + 0xb58984);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00b58a7c + 0xb589ac);
  }
  uVar7 = **(undefined4 **)(iVar1 + 0x5c);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar5 + 0x1c0))(piVar5,uVar3,uVar2,uVar7);
  func_0x00d856f8();
  (**(code **)(*unaff_r10 + 0x210))();
  iVar1 = unaff_r10[0x28];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01591464(iVar1,0,0);
  return;
}


