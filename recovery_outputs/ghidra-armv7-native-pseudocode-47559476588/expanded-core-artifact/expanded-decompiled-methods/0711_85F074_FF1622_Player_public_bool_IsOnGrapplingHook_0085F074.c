/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85F074
 * Type: Player
 * IL2CPP signature: public bool IsOnGrapplingHook() { }
 * Ghidra function: FF1622_Player_public_bool_IsOnGrapplingHook_0085F074
 * Function entry: 0085f074
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsOnGrapplingHook_0085F074(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined1 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined8 uStack00000028;
  undefined8 in_stack_00000030;
  
  uStack00000000 = param_1;
  uStack00000004 = param_1;
  func_0x00d510a8();
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f20194(iVar1,3,**(undefined4 **)(_UNK_0085f3ac + 0x85f0b8));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d9cab8(iVar1,1,0);
  if (*(int *)(unaff_r4 + 0x4d8) != 0) {
    if (((*(byte *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085f3b0 + 0x85f0fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x4d8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000000 = 0;
    uStack00000004 = 0x3f800000;
    func_0x01731684(iVar1,uVar5,0,1);
    *(undefined4 *)(unaff_r4 + 0x4d8) = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_0085f3b4 + 0x85f16c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3b4 + 0x85f16c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0085f3b8 + 0x85f1ac) + 0x5c) + 9000);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000000 = 0;
  uStack00000004 = 0;
  uVar5 = func_0x017314dc(iVar1,uVar5,0x3f800000,0);
  *(undefined4 *)(unaff_r4 + 0x4d8) = uVar5;
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6db78(&uStack00000028);
  *unaff_r8 = CONCAT71(uStack00000028._1_7_,(undefined1)uStack00000028);
  unaff_r8[1] = in_stack_00000030;
  func_0x00bce5e0(&uStack0000001c);
  uVar5 = in_stack_00000020;
  if (((*(byte *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085f3bc + 0x85f230) + 0x70) == 0)) {
    func_0x00785150();
  }
  uStack00000000 = 0;
  func_0x00bce5ec(&uStack0000000c,0x41c80000,uVar5,0);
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
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_0085f3c4 + 0x85f2c8),1);
  uStack00000028._0_1_ = 1;
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0085f3c8 + 0x85f2e4),&uStack00000028);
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
  piVar2[4] = iVar3;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x29c,piVar2,0);
  func_0x0085f3cc();
  return;
}


