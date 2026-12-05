/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85EEB4
 * Type: Player
 * IL2CPP signature: public bool HasGrapplingHook() { }
 * Ghidra function: FF1622_Player_public_bool_HasGrapplingHook_0085EEB4
 * Function entry: 0085eeb4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_HasGrapplingHook_0085EEB4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int unaff_r4;
  undefined4 uVar6;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined8 uVar7;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined1 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined8 uStack00000028;
  undefined8 in_stack_00000030;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_0085f398 + 0x85eedc);
  }
  piVar1 = (int *)**(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_0085f39c + 0x85eefc) + 0xb8);
    if (((uVar5 <= *(byte *)(*piVar1 + 0xb8)) &&
        (*(int *)(*(int *)(*piVar1 + 100) + uVar5 * 4 + -4) == **(int **)(_UNK_0085f39c + 0x85eefc))
        ) && (iVar2 = func_0x0103b58c(piVar1,0), iVar2 == 1)) {
      if (((*(byte *)(**(int **)(_UNK_0085f3a0 + 0x85ef3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085f3a0 + 0x85ef3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38();
      if (iVar2 == 1) {
        if (unaff_r9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00feadd0();
        if (((*(byte *)(**(int **)(FF1622_Player_public_bool_HasVMEHook_0085EF94 + _UNK_0085f3a4 + 4
                                  ) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(FF1622_Player_public_bool_HasVMEHook_0085EF94 + _UNK_0085f3a4 + 4) +
                    0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011df704(0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00d510a8(iVar2,7,1);
        goto LAB_0085f0e4;
      }
    }
  }
  if (((*(byte *)(**(int **)(_UNK_0085f3a8 + 0x85f000) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3a8 + 0x85f000) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar7 = func_0x011c46dc(0);
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar7 == 0) {
    func_0x0079f71c(0);
    uVar6 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar7,uVar6,0x10,0);
  iVar2 = func_0x011df704(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d510a8(iVar2,3,1);
  iVar2 = func_0x011df704(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f20194(iVar2,3,**(undefined4 **)(_UNK_0085f3ac + 0x85f0b8));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9cab8(iVar2,1,0);
LAB_0085f0e4:
  if (*(int *)(unaff_r4 + 0x4d8) != 0) {
    if (((*(byte *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01731450(0);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x4d8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01731684(iVar2,uVar6,0,1);
    *(undefined4 *)(unaff_r4 + 0x4d8) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_0085f3b4 + 0x85f16c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3b4 + 0x85f16c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01731450(0);
  uVar6 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0085f3b8 + 0x85f1ac) + 0x5c) + 9000);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = func_0x017314dc(iVar2,uVar6,0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x4d8) = uVar6;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6db78(&uStack00000028);
  *unaff_r8 = CONCAT71(uStack00000028._1_7_,(undefined1)uStack00000028);
  unaff_r8[1] = in_stack_00000030;
  func_0x00bce5e0(&uStack0000001c);
  uVar6 = in_stack_00000020;
  if (((*(byte *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack0000000c,0x41c80000,uVar6,0);
  *(undefined4 *)(unaff_r4 + 0x188) = uStack0000000c;
  *(undefined4 *)(unaff_r4 + 0x18c) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 400) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x194) = in_stack_00000018;
  *(undefined4 *)(unaff_r4 + 0x198) = uStack0000000c;
  *(undefined4 *)(unaff_r4 + 0x19c) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x1a0) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x1a4) = in_stack_00000018;
  if (((*(byte *)(**(int **)(_UNK_0085f3c0 + 0x85f28c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3c0 + 0x85f28c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011c1d94(0);
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0085f3c4 + 0x85f2c8),1);
  uStack00000028._0_1_ = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0085f3c8 + 0x85f2e4),&uStack00000028);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar1[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar1[4] = iVar3;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar2,0x29c,piVar1,0);
  func_0x0085f3cc();
  return;
}


