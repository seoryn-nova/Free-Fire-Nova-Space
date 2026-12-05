/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x843758
 * Type: Player
 * IL2CPP signature: public void ResetAuxAimRotation() { }
 * Ghidra function: FF1622_Player_public_void_ResetAuxAimRotation_00843758
 * Function entry: 00843758
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x008436d8) */
/* WARNING: Removing unreachable block (ram,0x008436f4) */
/* WARNING: Removing unreachable block (ram,0x00843700) */
/* WARNING: Removing unreachable block (ram,0x00843704) */
/* WARNING: Removing unreachable block (ram,0x0084371c) */
/* WARNING: Removing unreachable block (ram,0x00843728) */
/* WARNING: Removing unreachable block (ram,0x00843730) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_ResetAuxAimRotation_00843758(int param_1)

{
  int iVar1;
  int *unaff_r5;
  undefined4 uVar2;
  undefined8 *unaff_r9;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  
  if (((*(byte *)(**(int **)(param_1 + 0x843760) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x843760) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    func_0x00844fb8();
  }
  else {
    (**(code **)(*unaff_r5 + 0x710))();
  }
  iVar1 = unaff_r5[0x19b];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c35a58(iVar1,0);
  uVar2 = 1;
  if (iVar1 != 4) {
    iVar1 = unaff_r5[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = 0;
    iVar1 = func_0x00c35a58(iVar1,0);
    if (iVar1 == 2) {
      uVar2 = 1;
    }
  }
  if (unaff_r5[0x85] != 0) {
    func_0x00ac64d4(unaff_r5[0x85],uVar2,0);
  }
  iVar1 = func_0x00809b00();
  if ((iVar1 == 1) && (iVar1 = func_0x0084c5d4(), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_008437ec + 0x84338c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008437ec + 0x84338c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_008437f0 + 0x8433c4),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x150,uVar2,0);
  }
  func_0x0084c708();
  iVar1 = unaff_r5[0x108];
  if (((*(byte *)(**(int **)(_UNK_008437f4 + 0x843408) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008437f4 + 0x843408) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if ((iVar1 == 1) && (iVar1 = (**(code **)(*unaff_r5 + 0x250))(), iVar1 == 1)) {
    iVar1 = unaff_r5[0x108];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce43c(&uStack00000038,iVar1,0);
    *unaff_r9 = CONCAT44(in_stack_0000003c,uStack00000038);
    unaff_r9[1] = CONCAT44(in_stack_00000044,in_stack_00000040);
    func_0x00bce5e0(&uStack0000002c);
    iVar1 = unaff_r5[0x108];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_008437f8 + 0x8434ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008437f8 + 0x8434ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfbc(&uStack0000001c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce448(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
    iVar1 = unaff_r5[0x108];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_008437fc + 0x843570) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008437fc + 0x843570) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce058(&uStack00000010,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcea00(iVar1,uStack00000010,in_stack_00000014,in_stack_00000018);
  }
  iVar1 = unaff_r5[0x12a];
  if (((*(byte *)(**(int **)(_UNK_00843800 + 0x8435d4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00843800 + 0x8435d4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(iVar1,0,0);
  if ((iVar1 == 1) && (iVar1 = (**(code **)(*unaff_r5 + 0x250))(), iVar1 == 1)) {
    iVar1 = unaff_r5[0x12a];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x028131d8(iVar1,0);
    if (iVar1 == 1) {
      iVar1 = unaff_r5[0x12a];
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      if (((*(byte *)(**(int **)(_UNK_00843804 + 0x84367c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00843804 + 0x84367c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfbc(&uStack00000038,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce448(iVar1,uStack00000038,in_stack_0000003c,in_stack_00000040);
    }
  }
  return;
}


