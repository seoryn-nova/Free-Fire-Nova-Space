/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12979C0
 * Type: NetworkAIPawn
 * IL2CPP signature: private void bcgfTZc() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_bcgfTZc_012979C0
 * Function entry: 012979c0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01297a68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01297af0: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_bcgfTZc_012979C0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  bool in_ZR;
  bool bVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r5 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x028131d8(iVar1,0);
  if ((unaff_r4 == 3) == uVar2) {
    iVar1 = *(int *)(unaff_r5 + 0x50);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x34);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x028131d8(iVar1,0);
    if ((unaff_r4 == 2) == uVar2) {
      iVar1 = *(int *)(unaff_r5 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x38);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x028131d8(iVar1,0);
      if ((unaff_r4 == 1) == uVar2) {
        return;
      }
      iVar1 = *(int *)(unaff_r5 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x38);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar5 = unaff_r4 == 1;
      register0x00000054 = (BADSPACEBASE *)&uStack00000018;
      unaff_r4 = in_stack_00000000;
      unaff_r5 = in_stack_00000004;
      iVar4 = in_stack_00000008;
      unaff_r11 = in_stack_00000010;
      uVar3 = in_stack_00000014;
    }
    else {
      iVar1 = *(int *)(unaff_r5 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar5 = unaff_r4 == 2;
      iVar4 = iVar1;
      uVar3 = 0x1297af4;
    }
  }
  else {
    iVar1 = *(int *)(unaff_r5 + 0x50);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = unaff_r4 == 3;
    iVar4 = iVar1;
    uVar3 = 0x1297a6c;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x10) = iVar4;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r4;
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,bVar5);
  return;
}


