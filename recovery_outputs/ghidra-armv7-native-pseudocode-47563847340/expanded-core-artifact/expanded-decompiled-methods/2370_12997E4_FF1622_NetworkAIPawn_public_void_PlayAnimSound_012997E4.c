/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12997E4
 * Type: NetworkAIPawn
 * IL2CPP signature: public void PlayAnimSound(string cdurKf) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_PlayAnimSound_012997E4
 * Function entry: 012997e4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01297a68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01297af0: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_PlayAnimSound_012997E4(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  int unaff_r10;
  int *piVar5;
  int *unaff_r11;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  *(undefined4 *)(unaff_r4 + 0x84) = param_1;
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-3];
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  piVar6 = unaff_r11 + -4;
  if (*(char *)(iRam01297b80 + 0x1297978) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01297b84 + 0x129798c));
    *(undefined1 *)(iRam01297b88 + 0x12979a0) = 1;
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x50);
  if (((*(byte *)(**(int **)(iRam01297b8c + 0x12979ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01297b8c + 0x12979ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar3,0,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x50);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x028131d8(iVar1,0);
  piVar5 = unaff_r11;
  if ((param_2 == 3) == uVar2) {
    iVar1 = *(int *)(unaff_r4 + 0x50);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x34);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x028131d8(iVar1,0);
    if ((param_2 == 2) == uVar2) {
      iVar1 = *(int *)(unaff_r4 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x38);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x028131d8(iVar1,0);
      if ((param_2 == 1) == uVar2) {
        return;
      }
      iVar1 = *(int *)(unaff_r4 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x38);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar8 = param_2 == 1;
      param_2 = unaff_r11[-4];
      unaff_r4 = unaff_r11[-3];
      iVar4 = unaff_r11[-2];
      piVar5 = (int *)*unaff_r11;
      iVar7 = unaff_r11[1];
      piVar6 = unaff_r11 + 2;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar8 = param_2 == 2;
      iVar7 = 0x1297af4;
      iVar4 = iVar1;
    }
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x50);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    bVar8 = param_2 == 3;
    iVar7 = 0x1297a6c;
    iVar4 = iVar1;
    piVar6 = unaff_r11 + -4;
  }
  piVar6[-1] = iVar7;
  piVar6[-2] = (int)piVar5;
  piVar6[-3] = unaff_r10;
  piVar6[-4] = iVar4;
  piVar6[-5] = unaff_r4;
  piVar6[-6] = param_2;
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
  (*UNRECOVERED_JUMPTABLE)(iVar1,bVar8);
  return;
}


