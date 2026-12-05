/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC33904
 * Type: PlayerControl
 * IL2CPP signature: protected override void OnUserDefineReplicationInfo() { }
 * Ghidra function: FF1622_PlayerControl_protected_override_void_OnUserDefineReplicationInfo_00C33904
 * Function entry: 00c33904
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerControl_protected_override_void_OnUserDefineReplicationInfo_00C33904(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r8;
  undefined4 in_stack_00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  piVar6 = (int *)0x0;
  uVar1 = func_0x019b9834();
  if (unaff_r8 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar2 = **(int **)(_UNK_00c33b84 + 0xc33940);
    if (((uint)*(byte *)(*unaff_r8 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
       (*(int *)(*(int *)(*unaff_r8 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      func_0x0079f71c(0);
      iVar2 = **(int **)(_UNK_00c33b88 + 0xc33978);
    }
    piVar6 = (int *)0x0;
    if (((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*unaff_r8 + 0xb8)) &&
       (piVar6 = unaff_r8,
       *(int *)(*(int *)(*unaff_r8 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      piVar6 = (int *)0x0;
    }
  }
  func_0x00933d08(piVar6,uVar1,0x40000000,0);
  iVar2 = func_0x00c6e530();
  if (iVar2 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00c33b8c + 0xc339e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c33b8c + 0xc339e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar6 = (int *)func_0x011c46dc(0);
  if (((*(byte *)(**(int **)(_UNK_00c33b90 + 0xc33a1c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c33b90 + 0xc33a1c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c33b94 + 0xc33a44));
  uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c33b98 + 0xc33a5c),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar7 = (int *)0x0;
  uVar1 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00c33b9c + 0xc33a8c),uVar1,0);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  else {
    iVar2 = **(int **)(_UNK_00c33ba0 + 0xc33ab0);
    if (((uint)*(byte *)(*piVar6 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
       (*(int *)(*(int *)(*piVar6 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      func_0x0079f71c(0);
      iVar2 = **(int **)(_UNK_00c33ba4 + 0xc33ae8);
    }
    piVar7 = (int *)0x0;
    if (((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar6 + 0xb8)) &&
       (piVar7 = piVar6,
       *(int *)(*(int *)(*piVar6 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
      piVar7 = (int *)0x0;
    }
  }
  func_0x00933d08(piVar7,uVar1,0x40000000,0);
  in_stack_0000001c = in_stack_00000014;
  in_stack_00000018 = in_stack_00000010;
  in_stack_00000014 = uStack0000000c;
  in_stack_00000010 = in_stack_00000008;
  if (*(char *)(_UNK_00c6e70c + 0xc6e558) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c6e710 + 0xc6e56c),0,0);
    *(undefined1 *)(_UNK_00c6e714 + 0xc6e580) = 1;
  }
  if (*(char *)(unaff_r4 + 0x6d) != '\0') {
    iVar2 = *(int *)(unaff_r4 + 8);
    *(undefined1 *)(unaff_r4 + 0x6d) = 0;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00809b00(iVar2,0);
    if (iVar2 == 1) {
      iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00c6e718 + 0xc6e5c8));
      func_0x0241de78(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = _UNK_00c6e71c;
      *(undefined1 *)(iVar2 + 9) = 0;
      if (((*(byte *)(**(int **)(iVar3 + 0xc6e5f8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0xc6e5f8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011df0ac(0x1b1,iVar2,2,0);
      iVar2 = func_0x011c1d94(0);
      uVar5 = 1;
      piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c6e720 + 0xc6e650),1);
      if (*(char *)(unaff_r4 + 0x6d) == '\0') {
        uVar5 = *(undefined1 *)(unaff_r4 + 0x6c);
      }
      uStack0000000c = CONCAT13(uVar5,(undefined3)uStack0000000c);
      iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c6e724 + 0xc6e678),(int)&uStack0000000c + 3);
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar3 != 0) &&
         (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar6 + 0x20)), iVar4 == 0)) {
        uVar1 = func_0x007a0dd8();
        func_0x0079f670(uVar1,0,0);
      }
      if (piVar6[3] == 0) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      piVar6[4] = iVar3;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar2,0x220,piVar6,0);
    }
  }
  return;
}


