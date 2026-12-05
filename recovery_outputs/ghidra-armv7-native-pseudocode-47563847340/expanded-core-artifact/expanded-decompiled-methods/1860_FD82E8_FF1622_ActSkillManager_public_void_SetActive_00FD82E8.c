/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD82E8
 * Type: ActSkillManager
 * IL2CPP signature: public void SetActive(bool UMTPQrQ) { }
 * Ghidra function: FF1622_ActSkillManager_public_void_SetActive_00FD82E8
 * Function entry: 00fd82e8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00fd8384: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd83d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8400: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8448: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8490: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd84d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd850c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8544: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd85bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd85fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8668: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8598: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fd8578: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00fd8388) */
/* WARNING: Removing unreachable block (ram,0x00fd8688) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_ActSkillManager_public_void_SetActive_00FD82E8(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  if (*(char *)(iRam00fd8694 + 0xfd82fc) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_ActSkillManager_public_void_ForceStopSkill_00FD8310 + iRam00fd8698));
    *(undefined1 *)(iRam00fd869c + 0xfd8324) = 1;
  }
  func_0x01b6b978(param_1,param_2,0);
  if (param_2 == (int *)0x0) {
    return;
  }
  uVar3 = (uint)*(byte *)(**(int **)(iRam00fd86a0 + 0xfd8348) + 0xb8);
  if (*(byte *)(*param_2 + 0xb8) < uVar3) {
    return;
  }
  if (*(int *)(*(int *)(*param_2 + 100) + uVar3 * 4 + -4) != **(int **)(iRam00fd86a0 + 0xfd8348)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  *(int **)(param_1 + 0x24) = param_2;
  if (iVar6 == 0) {
    halt_baddata();
  }
  iVar4 = *(int *)(iVar6 + 0x24);
  iVar6 = *(int *)(iVar6 + 0x1c);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x020903f4(iVar4,**(undefined4 **)(iRam00fd86a4 + 0xfd83b8));
  if (iVar6 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar6 + 0xc) = uVar2;
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = *(int **)(iVar6 + 0x28);
  if (*(int *)(param_1 + 0x24) == 0) {
    halt_baddata();
  }
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00fd86a8 + 0xfd8414));
  func_0x01399c2c(uVar2,param_1,**(undefined4 **)(iRam00fd86ac + 0xfd8434),0);
  if (piVar5 == (int *)0x0) {
    halt_baddata();
  }
  (**(code **)(*piVar5 + 0xe0))(piVar5,uVar7,0,1);
  if (*(int *)(param_1 + 0x24) == 0) {
    halt_baddata();
  }
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x1d) == '\0') {
LAB_00fd8554:
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x30);
    if (iVar6 == 0) {
      halt_baddata();
    }
    iVar6 = func_0x0280a20c(iVar6,0);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar6 + 0x14) == 0) goto LAB_00fd8554;
    if (*(int *)(param_1 + 0x24) == 0) {
      halt_baddata();
    }
    iVar6 = *(int *)(param_1 + 0x20);
    cVar1 = *(char *)(*(int *)(param_1 + 0x24) + 0x1e);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x38);
    if (cVar1 == '\0') {
      iVar4 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x24) == 0) {
        halt_baddata();
      }
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00a6f578(iVar4,uVar2,0);
      if (iVar6 == 0) {
        halt_baddata();
      }
      goto LAB_00fd85a4;
    }
  }
  if (iVar6 == 0) {
    halt_baddata();
  }
  uVar2 = 0;
LAB_00fd85a4:
  func_0x02813134(iVar6,uVar2,0);
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x24);
    iVar6 = *(int *)(param_1 + 0x28);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar6 != 0) {
      func_0x00a6f678(iVar6,*(undefined4 *)(iVar4 + 0xc),0);
      if (((*(byte *)(**(int **)(iRam00fd86b0 + 0xfd861c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00fd86b0 + 0xfd861c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x011c1d94(0);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam00fd86b4 + 0xfd8654),0);
      if (iVar6 != 0) {
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r10;
        unaff_r11[-2] = unaff_r11[-4];
        unaff_r11[-3] = unaff_r11[-5];
        unaff_r11[-4] = unaff_r11[-6];
        if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x2b9,uVar2,0);
          *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
        }
        unaff_r11[-5] = 0;
        if (((*(int *)(iVar6 + 8) != 0) &&
            (iVar6 = func_0x0329a454(*(int *)(iVar6 + 8),0x2b9,unaff_r11 + -5,
                                     **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar6 == 1)) &&
           (unaff_r11[-5] != 0)) {
          func_0x01f6eb68(unaff_r11[-5],uVar2,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


