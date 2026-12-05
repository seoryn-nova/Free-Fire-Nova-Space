/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1294504
 * Type: NetworkAIPawn
 * IL2CPP signature: protected float eFv{Cy(ytMNhlw.Utan}] PyEIVka) { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_float_eFv_C_y_01294504
 * Function entry: 01294504
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01294538: Changing call to branch */
/* WARNING: Possible PIC construction at 0x012945c8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0129453c) */
/* WARNING: Removing unreachable block (ram,0x0129454c) */
/* WARNING: Removing unreachable block (ram,0x01294554) */
/* WARNING: Removing unreachable block (ram,0x00b25658) */
/* WARNING: Removing unreachable block (ram,0x012945cc) */
/* WARNING: Removing unreachable block (ram,0x012945dc) */
/* WARNING: Removing unreachable block (ram,0x012945e4) */
/* WARNING: Removing unreachable block (ram,0x00b2565c) */

void FF1622_NetworkAIPawn_protected_float_eFv_C_y_01294504(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar6;
  undefined4 unaff_r7;
  undefined4 *unaff_r11;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  func_0x0079f71c(0);
  iVar3 = func_0x00b25630();
  iVar5 = unaff_r4;
  if (iVar3 == 2) {
    unaff_r11 = &uStack00000008;
    unaff_r5 = *(int *)(unaff_r4 + 0x44);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00b25638(unaff_r5,0);
    uVar1 = in_stack_0000000c;
    if (iVar3 == 2) {
      uVar4 = 2;
      register0x00000054 = (BADSPACEBASE *)&uStack00000010;
      iVar5 = in_stack_00000000;
      unaff_r5 = in_stack_00000004;
      unaff_r11 = uStack00000008;
    }
    else if (iVar3 == 1) {
      uVar4 = 2;
      uVar1 = 0x12945cc;
    }
    else {
      uVar4 = 0;
      register0x00000054 = (BADSPACEBASE *)&uStack00000010;
      iVar5 = in_stack_00000000;
      unaff_r5 = in_stack_00000004;
      unaff_r11 = uStack00000008;
    }
  }
  else if (iVar3 == 1) {
    uVar4 = 1;
    register0x00000054 = (BADSPACEBASE *)&uStack00000010;
    iVar5 = in_stack_00000000;
    unaff_r5 = in_stack_00000004;
    unaff_r11 = uStack00000008;
    uVar1 = in_stack_0000000c;
  }
  else {
    if (iVar3 != 0) {
      return;
    }
    uVar4 = 1;
    uVar1 = 0x129453c;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar1;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x18) = iVar5;
  if (*(char *)(iRam01293d58 + 0x1293c70) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01293d5c + 0x1293c84));
    *(undefined1 *)(iRam01293d60 + 0x1293c98) = 1;
  }
  *(undefined4 *)((int)register0x00000054 + -0x1c) = *(undefined4 *)(unaff_r4 + 0x50);
  puVar6 = *(undefined4 **)(iRam01293d64 + 0x1293cac);
  uVar1 = func_0x007add8c(*puVar6,(undefined1 *)((int)register0x00000054 + -0x1c));
  uVar2 = *puVar6;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar4;
  uVar2 = func_0x007add8c(uVar2,(undefined1 *)((int)register0x00000054 + -0x20));
  if (((*(byte *)(**(int **)(iRam01293d68 + 0x1293cd4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01293d68 + 0x1293cd4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x027b1750(**(undefined4 **)(iRam01293d6c + 0x1293d08),uVar1,uVar2,0);
  if (((*(byte *)(**(int **)(iRam01293d70 + 0x1293d1c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01293d70 + 0x1293d1c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  *(undefined4 *)(unaff_r4 + 0x50) = uVar4;
  func_0x01293d74(unaff_r4);
  return;
}


