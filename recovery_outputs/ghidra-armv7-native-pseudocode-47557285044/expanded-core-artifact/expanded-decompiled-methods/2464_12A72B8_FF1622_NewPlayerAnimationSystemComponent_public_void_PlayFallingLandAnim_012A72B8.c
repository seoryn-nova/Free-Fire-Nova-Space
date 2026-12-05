/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A72B8
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayFallingLandAnim(float hIQqq~ = 1) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayFallingLandAnim_012A72B8
 * Function entry: 012a72b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayFallingLandAnim_012A72B8(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int in_stack_00000038;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack00000058);
  if (((*(byte *)(**(int **)(_UNK_012a7974 + 0x12a72e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a7974 + 0x12a72e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack00000048);
  *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000050;
  *(ulonglong *)(unaff_r11 + -0x50) = CONCAT44(in_stack_0000004c,uStack00000048);
  fVar1 = (float)func_0x02a080dc(unaff_r11 + -0x50,0);
  if (fVar1 <= _UNK_012a73a8) {
    iVar2 = (**(code **)(*unaff_r8 + 0x250))();
    if (iVar2 == 1) {
      if (*(char *)((int)unaff_r8 + 0x125) == '\0') {
        if (((*(byte *)(**(int **)(_UNK_012a797c + 0x12a73e0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a797c + 0x12a73e0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x029f82d0(&uStack00000058,0);
        unaff_r8[0x51] = uStack00000058;
        unaff_r8[0x52] = in_stack_0000005c;
        unaff_r8[0x53] = in_stack_00000060;
        if (in_stack_00000038 == 1) {
          iVar7 = unaff_r8[0x43];
          iVar2 = iVar7;
          if (iVar7 == 0) {
            func_0x0079f71c(0);
            iVar2 = unaff_r8[0x43];
          }
          uVar3 = *(undefined4 *)(iVar7 + 0x14);
          uVar4 = *(undefined4 *)(iVar7 + 0x18);
          uVar5 = *(undefined4 *)(iVar7 + 0x1c);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          if (unaff_r9 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02a0208c(&uStack00000058);
          if (*(char *)((int)unaff_r8 + 0x126) == '\0') {
            iVar2 = unaff_r8[0x43];
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0106511c(iVar2,0);
            if (((*(byte *)(**(int **)(_UNK_012a7980 + 0x12a74ec) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_012a7980 + 0x12a74ec) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x02a07198(&uStack00000058,uVar3,uVar4,uVar5);
          }
          func_0x012a6964(&uStack00000058);
          if (unaff_r9 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02a02154();
          iVar2 = unaff_r8[0x43];
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          fVar1 = (float)func_0x0106500c(iVar2,0);
          if (0.0 < fVar1) {
            if (unaff_r9 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02a0208c(&uStack00000058);
            if (((*(byte *)(**(int **)(_UNK_012a7984 + 0x12a75e0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_012a7984 + 0x12a75e0) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x02a03fc0(&uStack00000048,uStack00000058,in_stack_0000005c,in_stack_00000060);
            func_0x02a074d0(&uStack0000003c,uStack00000048,in_stack_0000004c,in_stack_00000050);
            unaff_r8[0x51] = uStack0000003c;
            unaff_r8[0x52] = in_stack_00000040;
            unaff_r8[0x53] = in_stack_00000044;
          }
        }
      }
      iVar2 = unaff_r8[0x22];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 5)) &&
         (fVar1 = (float)func_0x02a00d20(0), (float)unaff_r8[0x44] + _UNK_012a7988 <= fVar1)) {
        iVar2 = unaff_r8[0x1e];
        if (((*(byte *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar6 = func_0x029326a4(iVar2,0,0);
        bVar10 = uVar6 == 1;
        if (bVar10) {
          uVar6 = (uint)*(byte *)((int)unaff_r8 + 0x115);
        }
        if ((bVar10 && uVar6 == 0) &&
           ((unaff_r10 != 1 || (iVar2 = (**(code **)(*unaff_r8 + 0x2f0))(), iVar2 == 1)))) {
          piVar8 = (int *)unaff_r8[0x1e];
          uVar12 = *(undefined8 *)(unaff_r8 + 0x51);
          *(int *)(unaff_r11 + -0x58) = unaff_r8[0x53];
          *(undefined8 *)(unaff_r11 + -0x60) = uVar12;
          uVar3 = func_0x02a07410(unaff_r11 + -0x60,0);
          if (piVar8 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          (**(code **)(*piVar8 + 0x118))(piVar8,uVar3,*(undefined4 *)(*piVar8 + 0x11c));
        }
      }
      uVar12 = *(undefined8 *)(unaff_r8 + 0x51);
      *(int *)(unaff_r11 + -0x68) = unaff_r8[0x53];
      *(undefined8 *)(unaff_r11 + -0x70) = uVar12;
      uVar3 = func_0x02a07410(unaff_r11 + -0x70,0);
      if (((*(byte *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x019c86a4(uVar3,0x3727c5ac,0);
      if (iVar2 != 0) {
        return;
      }
      iVar9 = unaff_r8[0x47];
      iVar2 = unaff_r8[0x16];
      iVar7 = unaff_r8[0x17];
      uVar12 = *(undefined8 *)(unaff_r8 + 0x12);
      uVar11 = *(undefined8 *)(unaff_r8 + 0x14);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined8 *)(iVar9 + 8) = uVar12;
      *(undefined8 *)(iVar9 + 0x10) = uVar11;
      *(int *)(iVar9 + 0x18) = iVar2;
      *(int *)(iVar9 + 0x1c) = iVar7;
      iVar2 = unaff_r8[0x47];
      func_0x01f6d938(&uStack00000058);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(int *)(iVar2 + 0x20) = uStack00000058;
      *(int *)(iVar2 + 0x24) = in_stack_0000005c;
      *(int *)(iVar2 + 0x28) = in_stack_00000060;
      iVar2 = unaff_r8[0x47];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar2 + 0x2c) = 0;
      iVar7 = unaff_r8[0x47];
      iVar2 = unaff_r8[0x19];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      piVar8 = *(int **)(&LAB_012a785c + _UNK_012a7994);
    }
    else {
      iVar9 = unaff_r8[0x47];
      iVar2 = unaff_r8[0x16];
      iVar7 = unaff_r8[0x17];
      uVar12 = *(undefined8 *)(unaff_r8 + 0x12);
      uVar11 = *(undefined8 *)(unaff_r8 + 0x14);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined8 *)(iVar9 + 8) = uVar12;
      *(undefined8 *)(iVar9 + 0x10) = uVar11;
      *(int *)(iVar9 + 0x18) = iVar2;
      *(int *)(iVar9 + 0x1c) = iVar7;
      iVar2 = unaff_r8[0x47];
      func_0x01f6d938(&uStack00000058);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(int *)(iVar2 + 0x20) = uStack00000058;
      *(int *)(iVar2 + 0x24) = in_stack_0000005c;
      *(int *)(iVar2 + 0x28) = in_stack_00000060;
      iVar2 = unaff_r8[0x47];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar2 + 0x2c) = 1;
      iVar7 = unaff_r8[0x47];
      iVar2 = unaff_r8[0x19];
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      piVar8 = *(int **)(_UNK_012a7978 + 0x12a78fc);
    }
    *(int *)(iVar7 + 0x30) = iVar2;
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    iVar7 = unaff_r8[0x47];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6ef24(iVar2,0x2af,iVar7,0);
  }
  else if (*(char *)((int)unaff_r8 + 0x125) == '\0') {
    if (unaff_r8[0x43] == 0) {
      func_0x0079f71c(0);
    }
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154();
  }
  return;
}


