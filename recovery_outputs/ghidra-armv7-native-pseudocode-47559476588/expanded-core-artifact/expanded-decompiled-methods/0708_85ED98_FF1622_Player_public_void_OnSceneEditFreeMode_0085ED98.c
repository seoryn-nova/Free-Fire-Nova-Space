/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85ED98
 * Type: Player
 * IL2CPP signature: public void OnSceneEditFreeMode() { }
 * Ghidra function: FF1622_Player_public_void_OnSceneEditFreeMode_0085ED98
 * Function entry: 0085ed98
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnSceneEditFreeMode_0085ED98(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int *unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int unaff_r11;
  undefined8 uVar8;
  undefined4 uStack0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined1 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  
  *(undefined1 *)(param_1 + 0x85eda4) = 1;
  puVar7 = (undefined4 *)(unaff_r11 + -0x28);
  *puVar7 = 0;
  *(undefined4 *)(unaff_r11 + -0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(unaff_r11 + -0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(unaff_r11 + -0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (**(code **)(*unaff_r4 + 0x398))();
  func_0x008240e8();
  iVar1 = func_0x01f6dfcc();
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_0085f38c + 0x85edf8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085f38c + 0x85edf8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011e0bb4(0);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*unaff_r4 + 0x3c8))(), iVar1 != 1)) goto LAB_0085f280;
  }
  if (((*(byte *)(**(int **)(_UNK_0085f390 + 0x85ee4c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f390 + 0x85ee4c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00a00424(iVar1);
  iVar2 = func_0x00809b00();
  if (iVar2 == 1) {
    iVar2 = **(int **)(FF1622_Player_public_bool_HasGrapplingHook_0085EEB4 + _UNK_0085f394);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0085f398 + 0x85eedc);
    }
    piVar3 = (int *)**(int **)(iVar2 + 0x5c);
    if (piVar3 == (int *)0x0) {
LAB_0085eff4:
      if (((*(byte *)(**(int **)(_UNK_0085f3a8 + 0x85f000) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085f3a8 + 0x85f000) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar8 = func_0x011c46dc(0);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) {
        func_0x0079f71c(0);
        uVar6 = extraout_r1;
      }
      func_0x01e96e2c((int)uVar8,uVar6,0x10,0);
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
    }
    else {
      uVar4 = (uint)*(byte *)(**(int **)(_UNK_0085f39c + 0x85eefc) + 0xb8);
      if (((*(byte *)(*piVar3 + 0xb8) < uVar4) ||
          (*(int *)(*(int *)(*piVar3 + 100) + uVar4 * 4 + -4) !=
           **(int **)(_UNK_0085f39c + 0x85eefc))) || (iVar2 = func_0x0103b58c(piVar3,0), iVar2 != 1)
         ) goto LAB_0085eff4;
      if (((*(byte *)(**(int **)(_UNK_0085f3a0 + 0x85ef3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085f3a0 + 0x85ef3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38(iVar1,0,0);
      if (iVar2 != 1) goto LAB_0085eff4;
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00feadd0(iVar1,0);
      if (((*(byte *)(**(int **)(FF1622_Player_public_bool_HasVMEHook_0085EF94 + _UNK_0085f3a4 + 4)
                     + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(FF1622_Player_public_bool_HasVMEHook_0085EF94 + _UNK_0085f3a4 + 4) +
                  0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011df704(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00d510a8(iVar2,7,1,iVar1);
    }
    if (unaff_r4[0x136] != 0) {
      if (((*(byte *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      iVar5 = unaff_r4[0x136];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01731684(iVar2,iVar5,0,1);
      unaff_r4[0x136] = 0;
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
    iVar2 = func_0x017314dc(iVar2,uVar6,0x3f800000,0);
    unaff_r4[0x136] = iVar2;
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6db78(&uStack00000028,iVar1,0);
  *puVar7 = uStack00000028;
  *(undefined4 *)(unaff_r11 + -0x24) = in_stack_0000002c;
  *(undefined4 *)(unaff_r11 + -0x20) = in_stack_00000030;
  *(undefined4 *)(unaff_r11 + -0x1c) = in_stack_00000034;
  func_0x00bce5e0(&uStack0000001c,puVar7,0);
  uVar6 = in_stack_00000020;
  if (((*(byte *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack0000000c,0x41c80000,uVar6,0);
  unaff_r4[0x62] = uStack0000000c;
  unaff_r4[99] = in_stack_00000010;
  unaff_r4[100] = in_stack_00000014;
  unaff_r4[0x65] = in_stack_00000018;
  unaff_r4[0x66] = uStack0000000c;
  unaff_r4[0x67] = in_stack_00000010;
  unaff_r4[0x68] = in_stack_00000014;
  unaff_r4[0x69] = in_stack_00000018;
LAB_0085f280:
  if (((*(byte *)(**(int **)(_UNK_0085f3c0 + 0x85f28c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3c0 + 0x85f28c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0085f3c4 + 0x85f2c8),1);
  uStack00000028 = CONCAT31(uStack00000028._1_3_,1);
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_0085f3c8 + 0x85f2e4),&uStack00000028);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar3[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar3[4] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x29c,piVar3,0);
  func_0x0085f3cc();
  return;
}


