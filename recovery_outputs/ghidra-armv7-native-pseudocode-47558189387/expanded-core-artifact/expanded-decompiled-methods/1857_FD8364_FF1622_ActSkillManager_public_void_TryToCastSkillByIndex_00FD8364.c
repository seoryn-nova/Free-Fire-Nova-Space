/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFD8364
 * Type: ActSkillManager
 * IL2CPP signature: public void TryToCastSkillByIndex(int YisSZ[G, bool SCZhIDz = False) { }
 * Ghidra function: FF1622_ActSkillManager_public_void_TryToCastSkillByIndex_00FD8364
 * Function entry: 00fd8364
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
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

void FF1622_ActSkillManager_public_void_TryToCastSkillByIndex_00FD8364(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  if (param_2 != param_1) {
    return;
  }
  iVar5 = *(int *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r4 + 0x24) = unaff_r5;
  if (iVar5 == 0) {
    halt_baddata();
  }
  iVar3 = *(int *)(iVar5 + 0x24);
  iVar5 = *(int *)(iVar5 + 0x1c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x020903f4(iVar3,**(undefined4 **)(_UNK_00fd86a4 + 0xfd83b8));
  if (iVar5 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar5 + 0xc) = uVar2;
  iVar5 = *(int *)(unaff_r4 + 0x20);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = *(int **)(iVar5 + 0x28);
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    halt_baddata();
  }
  uVar6 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0x10);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00fd86a8 + 0xfd8414));
  func_0x01399c2c(uVar2);
  if (piVar4 == (int *)0x0) {
    halt_baddata();
  }
  (**(code **)(*piVar4 + 0xe0))(piVar4,uVar6,0,1);
  if (*(int *)(unaff_r4 + 0x24) == 0) {
    halt_baddata();
  }
  if (*(char *)(*(int *)(unaff_r4 + 0x24) + 0x1d) == '\0') {
LAB_00fd8554:
    iVar5 = *(int *)(unaff_r4 + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *(int *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      halt_baddata();
    }
    iVar5 = func_0x0280a20c(iVar5,0);
  }
  else {
    iVar5 = *(int *)(unaff_r4 + 0x24);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar5 + 0x14) == 0) goto LAB_00fd8554;
    if (*(int *)(unaff_r4 + 0x24) == 0) {
      halt_baddata();
    }
    iVar5 = *(int *)(unaff_r4 + 0x20);
    cVar1 = *(char *)(*(int *)(unaff_r4 + 0x24) + 0x1e);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *(int *)(iVar5 + 0x38);
    if (cVar1 == '\0') {
      iVar3 = *(int *)(unaff_r4 + 0x28);
      if (*(int *)(unaff_r4 + 0x24) == 0) {
        halt_baddata();
      }
      uVar2 = *(undefined4 *)(*(int *)(unaff_r4 + 0x24) + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00a6f578(iVar3,uVar2,0);
      if (iVar5 == 0) {
        halt_baddata();
      }
      goto LAB_00fd85a4;
    }
  }
  if (iVar5 == 0) {
    halt_baddata();
  }
  uVar2 = 0;
LAB_00fd85a4:
  FUN_02813134(iVar5,uVar2,0);
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    if (*(int *)(*(int *)(unaff_r4 + 0x24) + 0x14) != 0) {
      return;
    }
    iVar3 = *(int *)(unaff_r4 + 0x24);
    iVar5 = *(int *)(unaff_r4 + 0x28);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar5 != 0) {
      func_0x00a6f678(iVar5,*(undefined4 *)(iVar3 + 0xc),0);
      if (((*(byte *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00fd86b0 + 0xfd861c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x011c1d94(0);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00fd86b4 + 0xfd8654),0);
      if (iVar5 != 0) {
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
        if (((*(int *)(iVar5 + 8) != 0) &&
            (iVar5 = FUN_0329a454(*(int *)(iVar5 + 8),0x2b9,unaff_r11 + -5,
                                  **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar5 == 1)) &&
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


