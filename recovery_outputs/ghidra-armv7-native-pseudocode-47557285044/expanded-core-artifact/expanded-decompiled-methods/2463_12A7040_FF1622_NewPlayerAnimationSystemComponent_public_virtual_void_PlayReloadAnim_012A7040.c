/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A7040
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public virtual void PlayReloadAnim(float rAkpTo = 1) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayReloadAnim_012A7040
 * Function entry: 012a7040
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayReloadAnim_012A7040(void)

{
  char cVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 uStack00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  undefined4 in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  undefined4 in_stack_00000074;
  
  func_0x00775e50(**(undefined4 **)(_UNK_012a7964 + 0x12a704c));
  *(undefined1 *)(_UNK_012a7968 + 0x12a7060) = 1;
  in_stack_0000006c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  in_stack_00000070 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  in_stack_00000074 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = (int *)(unaff_r11 + -0x40);
  *(undefined4 *)(unaff_r11 + -0x4c) = 0;
  *(undefined4 *)(unaff_r11 + -0x50) = 0;
  *(undefined4 *)(unaff_r11 + -0x5c) = 0;
  *(undefined4 *)(unaff_r11 + -0x60) = 0;
  *(undefined4 *)(unaff_r11 + -0x6c) = 0;
  *(undefined4 *)(unaff_r11 + -0x70) = 0;
  *(undefined4 *)(unaff_r11 + -0x48) = 0;
  *(undefined4 *)(unaff_r11 + -0x58) = 0;
  *(undefined4 *)(unaff_r11 + -0x68) = 0;
  *piVar6 = 0;
  *(int *)(unaff_r11 + -0x3c) = in_stack_0000006c;
  *(int *)(unaff_r11 + -0x38) = in_stack_00000070;
  *(undefined4 *)(unaff_r11 + -0x34) = in_stack_00000074;
  in_stack_00000068 = 0;
  iVar2 = func_0x00fe7e8c();
  if (iVar2 == 0) {
    iVar2 = func_0x01f6d890();
    iVar8 = unaff_r8[0x43];
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01064f44(iVar8,0);
    if ((char)unaff_r8[0x49] == '\0') {
      iVar5 = unaff_r8[0x43];
      cVar1 = *(char *)((int)unaff_r8 + 0x126);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      if (cVar1 == '\0') {
        uVar7 = *(undefined4 *)(iVar5 + 0x2c);
        uVar9 = *(undefined4 *)(iVar5 + 0x30);
        uVar10 = *(undefined4 *)(iVar5 + 0x34);
        iVar5 = unaff_r8[0x43];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
          iVar5 = unaff_r8[0x43];
        }
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0106511c(iVar5,0);
        if (((*(byte *)(**(int **)(_UNK_012a796c + 0x12a71a0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a796c + 0x12a71a0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02939808(&uStack00000058,uVar7,uVar9,uVar10);
        in_stack_00000068 = uStack00000058;
        in_stack_0000006c = in_stack_0000005c;
        in_stack_00000070 = in_stack_00000060;
        in_stack_00000074 = in_stack_00000064;
      }
      else {
        in_stack_00000068 = *(int *)(iVar5 + 0x3c);
        in_stack_0000006c = *(int *)(iVar5 + 0x40);
        in_stack_00000070 = *(int *)(iVar5 + 0x44);
        in_stack_00000074 = *(undefined4 *)(iVar5 + 0x48);
      }
      *piVar6 = in_stack_00000068;
      *(int *)(unaff_r11 + -0x3c) = in_stack_0000006c;
      *(int *)(unaff_r11 + -0x38) = in_stack_00000070;
      *(undefined4 *)(unaff_r11 + -0x34) = in_stack_00000074;
      func_0x0293aa0c(&uStack00000048,piVar6,0);
      uVar7 = in_stack_0000004c;
      if (((*(byte *)(**(int **)(_UNK_012a7970 + 0x12a7234) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a7970 + 0x12a7234) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293ad50(&uStack00000058,0,uVar7,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a024d8(iVar2,uStack00000058,in_stack_0000005c,in_stack_00000060);
    }
    iVar5 = unaff_r8[0x43];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x20);
    uVar10 = *(undefined4 *)(iVar5 + 0x24);
    uVar9 = *(undefined4 *)(iVar5 + 0x28);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a0208c(&uStack00000058,iVar2,0);
    if (((*(byte *)(**(int **)(_UNK_012a7974 + 0x12a72e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a7974 + 0x12a72e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03fc0(&uStack00000048,uVar7,uVar10,uVar9);
    *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000050;
    *(ulonglong *)(unaff_r11 + -0x50) = CONCAT44(in_stack_0000004c,uStack00000048);
    fVar3 = (float)func_0x02a080dc(unaff_r11 + -0x50,0);
    if (fVar3 <= _UNK_012a73a8) {
      iVar5 = (**(code **)(*unaff_r8 + 0x250))();
      if (iVar5 == 1) {
        if (*(char *)((int)unaff_r8 + 0x125) == '\0') {
          if (((*(byte *)(**(int **)(_UNK_012a797c + 0x12a73e0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a797c + 0x12a73e0) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x029f82d0(&uStack00000058,0);
          unaff_r8[0x51] = uStack00000058;
          unaff_r8[0x52] = in_stack_0000005c;
          unaff_r8[0x53] = in_stack_00000060;
          if (iVar8 == 1) {
            iVar5 = unaff_r8[0x43];
            iVar8 = iVar5;
            if (iVar5 == 0) {
              func_0x0079f71c(0);
              iVar8 = unaff_r8[0x43];
            }
            uVar7 = *(undefined4 *)(iVar5 + 0x14);
            uVar9 = *(undefined4 *)(iVar5 + 0x18);
            uVar10 = *(undefined4 *)(iVar5 + 0x1c);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02a0208c(&uStack00000058,iVar2,0);
            if (*(char *)((int)unaff_r8 + 0x126) == '\0') {
              iVar8 = unaff_r8[0x43];
              if (iVar8 == 0) {
                func_0x0079f71c(0);
              }
              func_0x0106511c(iVar8,0);
              if (((*(byte *)(**(int **)(_UNK_012a7980 + 0x12a74ec) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_012a7980 + 0x12a74ec) + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x02a07198(&uStack00000058,uVar7,uVar9,uVar10);
            }
            func_0x012a6964(&uStack00000058);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02a02154(iVar2,uStack00000058,in_stack_0000005c,in_stack_00000060);
            iVar8 = unaff_r8[0x43];
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            fVar3 = (float)func_0x0106500c(iVar8,0);
            if (0.0 < fVar3) {
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02a0208c(&uStack00000058,iVar2,0);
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
           (fVar3 = (float)func_0x02a00d20(0), (float)unaff_r8[0x44] + _UNK_012a7988 <= fVar3)) {
          iVar2 = unaff_r8[0x1e];
          if (((*(byte *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a798c + 0x12a76ac) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar4 = func_0x029326a4(iVar2,0,0);
          bVar11 = uVar4 == 1;
          if (bVar11) {
            uVar4 = (uint)*(byte *)((int)unaff_r8 + 0x115);
          }
          if ((bVar11 && uVar4 == 0) &&
             ((unaff_r10 != 1 || (iVar2 = (**(code **)(*unaff_r8 + 0x2f0))(), iVar2 == 1)))) {
            piVar6 = (int *)unaff_r8[0x1e];
            uVar13 = *(undefined8 *)(unaff_r8 + 0x51);
            *(int *)(unaff_r11 + -0x58) = unaff_r8[0x53];
            *(undefined8 *)(unaff_r11 + -0x60) = uVar13;
            uVar7 = func_0x02a07410(unaff_r11 + -0x60,0);
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            (**(code **)(*piVar6 + 0x118))(piVar6,uVar7,*(undefined4 *)(*piVar6 + 0x11c));
          }
        }
        uVar13 = *(undefined8 *)(unaff_r8 + 0x51);
        *(int *)(unaff_r11 + -0x68) = unaff_r8[0x53];
        *(undefined8 *)(unaff_r11 + -0x70) = uVar13;
        uVar7 = func_0x02a07410(unaff_r11 + -0x70,0);
        if (((*(byte *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a7990 + 0x12a7784) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x019c86a4(uVar7,0x3727c5ac,0);
        if (iVar2 != 0) {
          return;
        }
        iVar5 = unaff_r8[0x47];
        iVar2 = unaff_r8[0x16];
        iVar8 = unaff_r8[0x17];
        uVar13 = *(undefined8 *)(unaff_r8 + 0x12);
        uVar12 = *(undefined8 *)(unaff_r8 + 0x14);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined8 *)(iVar5 + 8) = uVar13;
        *(undefined8 *)(iVar5 + 0x10) = uVar12;
        *(int *)(iVar5 + 0x18) = iVar2;
        *(int *)(iVar5 + 0x1c) = iVar8;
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
        iVar8 = unaff_r8[0x47];
        iVar2 = unaff_r8[0x19];
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        piVar6 = *(int **)(&LAB_012a785c + _UNK_012a7994);
      }
      else {
        iVar5 = unaff_r8[0x47];
        iVar2 = unaff_r8[0x16];
        iVar8 = unaff_r8[0x17];
        uVar13 = *(undefined8 *)(unaff_r8 + 0x12);
        uVar12 = *(undefined8 *)(unaff_r8 + 0x14);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined8 *)(iVar5 + 8) = uVar13;
        *(undefined8 *)(iVar5 + 0x10) = uVar12;
        *(int *)(iVar5 + 0x18) = iVar2;
        *(int *)(iVar5 + 0x1c) = iVar8;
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
        iVar8 = unaff_r8[0x47];
        iVar2 = unaff_r8[0x19];
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        piVar6 = *(int **)(_UNK_012a7978 + 0x12a78fc);
      }
      *(int *)(iVar8 + 0x30) = iVar2;
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011c1d94(0);
      iVar8 = unaff_r8[0x47];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6ef24(iVar2,0x2af,iVar8,0);
    }
    else if (*(char *)((int)unaff_r8 + 0x125) == '\0') {
      iVar8 = unaff_r8[0x43];
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = *(undefined4 *)(iVar8 + 0x20);
      uVar9 = *(undefined4 *)(iVar8 + 0x24);
      uVar10 = *(undefined4 *)(iVar8 + 0x28);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a02154(iVar2,uVar7,uVar9,uVar10);
    }
  }
  return;
}


