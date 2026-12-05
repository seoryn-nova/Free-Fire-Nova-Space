/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80EB88
 * Type: Player
 * IL2CPP signature: protected void QQAoFJh() { }
 * Ghidra function: FF1622_Player_protected_void_QQAoFJh_0080EB88
 * Function entry: 0080eb88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0080ec5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0080ec60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_QQAoFJh_0080EB88(float param_1,undefined4 param_2,float param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  int iVar5;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar6;
  float unaff_s16;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined1 uStack00000028;
  
  iVar5 = *(int *)(unaff_r8 + 0x80);
  param_1 = unaff_s16 + param_1;
  *(float *)(unaff_r8 + 0x90) = param_1;
  iVar2 = _UNK_0080ed08;
  if (param_1 < param_3) {
    uVar1 = 1;
  }
  else {
    if ((param_1 < param_3) || (*(float *)(unaff_r8 + 0x88) <= param_1)) {
      if ((param_1 < *(float *)(unaff_r8 + 0x88)) || (*(float *)(unaff_r8 + 0x8c) < param_1)) {
        *(undefined4 *)(unaff_r8 + 0x80) = 5;
        if (((*(byte *)(**(int **)(iVar2 + 0x80ebfc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar2 + 0x80ebfc) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011c1d94(0);
        uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_0080ed0c + 0x80ec34),0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = 0x3d9;
        iVar5 = iVar2;
        uVar4 = uVar1;
        uVar6 = 0x80ec60;
      }
      else {
        *(undefined4 *)(unaff_r8 + 0x80) = 3;
        if (iVar5 == 3) {
          return;
        }
        if (((*(byte *)(**(int **)(_UNK_0080ed10 + 0x80ec8c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0080ed10 + 0x80ec8c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011c1d94(0);
        uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_0080ed14 + 0x80ecc4),0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = 0x3d6;
        register0x00000054 = (BADSPACEBASE *)&uStack00000028;
        unaff_r4 = in_stack_00000008;
        iVar5 = in_stack_0000000c;
        uVar4 = in_stack_00000010;
        unaff_r10 = in_stack_0000001c;
        unaff_r11 = in_stack_00000020;
        uVar6 = in_stack_00000024;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar4;
      *(int *)((int)register0x00000054 + -0x14) = iVar5;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r4;
      if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),uVar3,uVar1,0);
        *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
      }
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
      if (((*(int *)(iVar2 + 8) != 0) &&
          (iVar2 = FUN_0329a454(*(int *)(iVar2 + 8),uVar3,
                                (undefined1 *)((int)register0x00000054 + -0x1c),
                                **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar2 == 1)) &&
         (*(int *)((int)register0x00000054 + -0x1c) != 0)) {
        func_0x01f6eb68(*(int *)((int)register0x00000054 + -0x1c),uVar1,0);
      }
      return;
    }
    uVar1 = 2;
  }
  *(undefined4 *)(unaff_r8 + 0x80) = uVar1;
  return;
}


