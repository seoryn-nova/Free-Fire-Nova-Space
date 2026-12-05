/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA48C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySkateboardLand(float hIQqq~ = 1) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardLand_012AA48C
 * Function entry: 012aa48c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x012aa56c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x012aa570) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardLand_012AA48C(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  
  func_0x00775e50(**(undefined4 **)(param_1 + 0x12aa494));
  *(undefined1 *)(iRam012aa664 + 0x12aa4a8) = 1;
  iVar1 = func_0x01399db8();
  uVar6 = 0;
  puVar7 = *(undefined4 **)(iRam012aa66c + 0x12aa4d0);
  while( true ) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(iVar1 + 0xc) <= (int)uVar6) break;
    if (*(uint *)(iVar1 + 0xc) <= uVar6) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    iVar5 = *(int *)(iVar1 + 0x10 + uVar6 * 4);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0280aa5c(iVar5,*puVar7,0);
    uVar6 = uVar6 + 1;
    if (iVar3 == 1) {
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar5,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = 0;
      iVar3 = iVar1;
      uVar2 = 0x12aa570;
SUB_02813134:
      *(undefined4 *)((int)register0x00000054 + -4) = uVar2;
      *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
      *(int *)((int)register0x00000054 + -0x10) = iVar3;
      *(uint *)((int)register0x00000054 + -0x14) = uVar6;
      *(int *)((int)register0x00000054 + -0x18) = iVar5;
      UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          uVar2 = func_0x02aecc5c(&UNK_028131a0);
          func_0x02aecb30(uVar2,0,0);
        }
        *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
      }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,uVar4);
      return;
    }
  }
  if (*(int *)(unaff_r8 + 100) == 7) {
    if (((*(byte *)(**(int **)(iRam012aa670 + 0x12aa590) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam012aa670 + 0x12aa590) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0xac) != '\0') {
      if (((*(byte *)(**(int **)(iRam012aa674 + 0x12aa5e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam012aa674 + 0x12aa5e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(0,0,0);
      if (iVar1 != 1) {
        return;
      }
      func_0x0079f71c(0);
      iVar1 = func_0x0280a20c(0,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = 1;
      register0x00000054 = (BADSPACEBASE *)&uStack00000020;
      iVar5 = in_stack_00000000;
      uVar6 = in_stack_00000004;
      iVar3 = in_stack_00000008;
      unaff_r11 = in_stack_00000018;
      uVar2 = in_stack_0000001c;
      goto SUB_02813134;
    }
  }
  return;
}


