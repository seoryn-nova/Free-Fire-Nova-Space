/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1695F0C
 * Type: LevelWeaponBox
 * IL2CPP signature: protected override string GetObjectTag() { }
 * Ghidra function: FF1622_LevelWeaponBox_protected_override_string_GetObjectTag_01695F0C
 * Function entry: 01695f0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_protected_override_string_GetObjectTag_01695F0C(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 *unaff_r5;
  undefined4 uVar6;
  int unaff_r8;
  int *piVar7;
  int unaff_r11;
  undefined8 uStack00000008;
  undefined8 in_stack_00000010;
  undefined1 uStack00000018;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dc700(0);
  if (iVar1 != 0) {
    if (((*(byte *)(**(int **)(_UNK_016962f4 + 0x1695f40) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_016962f4 + 0x1695f40) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dc700(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(iVar1 + 0x1b) != '\0') {
      if (((*(byte *)(**(int **)(_UNK_016962f8 + 0x1695f90) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_016962f8 + 0x1695f90) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01695834();
      if (((*(byte *)(**(int **)(_UNK_016962fc + 0x1695fc0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_016962fc + 0x1695fc0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x029326a4(iVar1,0,0);
      if (iVar2 == 1) {
        *(undefined4 *)(unaff_r11 + -0x20) = 0;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar1 + 0xc);
        uVar6 = *(undefined4 *)(unaff_r8 + 0xc);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x02f79274(iVar2,uVar6,unaff_r11 + -0x20,
                                **(undefined4 **)(_UNK_01696300 + 0x1696038));
        if (iVar2 == 1) {
          iVar2 = *(int *)(unaff_r11 + -0x20);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined1 *)(iVar2 + 0x14) = 1;
        }
        iVar1 = *(int *)(iVar1 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0350f2bc(&uStack00000008,iVar1,**(undefined4 **)(_UNK_01696304 + 0x169608c));
        *unaff_r5 = uStack00000008;
        unaff_r5[1] = in_stack_00000010;
        piVar7 = *(int **)(_UNK_01696314 + 0x16960b8);
        piVar3 = *(int **)(_UNK_01696318 + 0x16960c0);
        piVar4 = *(int **)(_UNK_0169631c + 0x16960cc);
LAB_016960cc:
        iVar1 = func_0x0216deb4();
        if (iVar1 != 0) {
          iVar1 = func_0x0216df8c();
          if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x02920b48(iVar1,0,0);
          if (iVar2 == 0) {
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar2 = func_0x01694628(iVar1);
            if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar5 = func_0x029326a4(iVar2,0,0);
            if (iVar5 == 1) {
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              if (*(int *)(iVar2 + 0xc) == *(int *)(unaff_r8 + 0xc)) {
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01694a50(iVar1,1);
                goto LAB_016960cc;
              }
            }
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar2 = func_0x0169483c(iVar1);
            if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar5 = func_0x029326a4(iVar2,0,0);
            if (iVar5 == 1) {
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              if (*(int *)(iVar2 + 0xc) == *(int *)(unaff_r8 + 0xc)) {
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01694a50(iVar1,1);
              }
            }
          }
          goto LAB_016960cc;
        }
        func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0169630c + 0x1696264));
      }
    }
  }
  return;
}


