/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860A90
 * Type: Player
 * IL2CPP signature: public bool HasCustomAnimation() { }
 * Ghidra function: FF1622_Player_public_bool_HasCustomAnimation_00860A90
 * Function entry: 00860a90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_HasCustomAnimation_00860A90(void)

{
  int iVar1;
  undefined4 extraout_r1;
  int *unaff_r4;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r11;
  undefined8 uVar6;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  *(undefined1 *)(_UNK_0086120c + 0x860aa0) = 1;
  if (((*(byte *)(**(int **)(_UNK_00861210 + 0x860aa8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00861210 + 0x860aa8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc3e4(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e7fd24(iVar1,0);
  iVar2 = unaff_r4[0x19b];
  unaff_r4[0x137] = iVar1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c37bd0(iVar2,0);
  (**(code **)(*unaff_r4 + 0x780))();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00861220 + 0x860b4c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861220 + 0x860b4c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00861224 + 0x860b8c) + 0x5c) + 0x2264);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,uVar3,0x3f800000,0);
    if (unaff_r4[0xe5] == 0) {
      if (((*(byte *)(**(int **)(_UNK_00861228 + 0x860bd4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00861228 + 0x860bd4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0086122c + 0x860c14) + 0x5c) + 0x225c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x017314dc(iVar1,uVar3,0x3f800000,0);
      unaff_r4[0xe5] = iVar1;
    }
    if (unaff_r4[0x15c] != 0) {
      func_0x00d566c0(unaff_r4[0x15c],8,0);
    }
    if (((*(byte *)(**(int **)(_UNK_00861230 + 0x860c6c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861230 + 0x860c6c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar3,0x10,0);
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar1,3,1);
    iVar1 = func_0x011c1d94(0);
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00861234 + 0x860d14),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x35,uVar3,0);
    if (unaff_r4[0x1c5] != 1) {
      if (((*(byte *)(**(int **)(_UNK_00861238 + 0x860d58) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00861238 + 0x860d58) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086123c + 0x860d90),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x189,uVar3,0);
    }
    if (((*(byte *)(**(int **)(_UNK_00861240 + 0x860dc8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861240 + 0x860dc8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011df704(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f20194(iVar1,3,**(undefined4 **)(_UNK_00861244 + 0x860e10));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02804fc8(iVar1,0);
    if (iVar2 == 1) {
      iVar2 = **(int **)(_UNK_00861248 + 0x860e4c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_0086124c + 0x860e74);
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x10c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d50aec(iVar1,0,uVar3,0);
    }
    func_0x00861270();
    if (((*(byte *)(**(int **)(_UNK_00861250 + 0x860eb4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861250 + 0x860eb4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0x25) != '\0') {
      if (((*(byte *)(**(int **)(_UNK_00861254 + 0x860f04) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00861254 + 0x860f04) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x010f3dd4(0);
      if (iVar1 == 0) {
        (**(code **)(*unaff_r4 + 0x6e0))();
      }
    }
    iVar1 = func_0x0280a17c();
    iVar2 = unaff_r4[0x62];
    iVar4 = unaff_r4[99];
    iVar5 = unaff_r4[100];
    if (((*(byte *)(**(int **)(_UNK_00861258 + 0x860f64) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861258 + 0x860f64) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce7e4(unaff_r11 + -0x34,0);
    if (((*(byte *)(**(int **)(_UNK_0086125c + 0x860fa4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086125c + 0x860fa4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce094(&uStack00000030,iVar2,iVar4,iVar5);
    func_0x00bce058(&uStack00000024,0);
    func_0x00bcebec(&uStack00000018,uStack00000030,in_stack_00000034,in_stack_00000038);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce910(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
  }
  else {
    if (((*(byte *)(**(int **)(_UNK_00861214 + 0x861050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00861214 + 0x861050) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e2510(0);
    if ((iVar1 == 1) && (iVar1 = func_0x0082ad38(), iVar1 == 1)) {
      if (((*(byte *)(**(int **)(_UNK_00861218 + 0x861098) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00861218 + 0x861098) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      iVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0086121c + 0x8610d0),1);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x007ae0cc();
      if (iVar4 == 0) {
        uVar3 = func_0x007a0dd8();
        func_0x0079f670(uVar3,0,0);
      }
      if (*(int *)(iVar2 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      *(int **)(iVar2 + 0x10) = unaff_r4;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x4d,iVar2,0);
    }
  }
  func_0x00820b0c();
  iVar1 = (**(code **)(*unaff_r4 + 0x3a8))();
  if (iVar1 == 1) {
    func_0x00860010();
  }
  else {
    iVar1 = unaff_r4[0x84];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x010069b0(iVar1,0);
    iVar1 = **(int **)(_UNK_00861260 + 0x8611b0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00861264 + 0x8611d8);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x1fa) != '\0') {
      func_0x008604f0();
    }
  }
  func_0x00861494();
  return;
}


