/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC143E8
 * Type: Vehicle
 * IL2CPP signature: public void CollisionEnter(Collider J`}]ql, bool [Y`RG], Vector3 kCYw[zO) { }
 * Ghidra function: FF1622_Vehicle_public_void_CollisionEnter_00C143E8
 * Function entry: 00c143e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_CollisionEnter_00C143E8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar14;
  int in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000038;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c8c + 0xc14410));
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x0292ca78();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00e75b2c(iVar1,uVar2,0);
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c14c90 + 0xc14468));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00e75c24(iVar1,uVar2,0);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c();
  if (iVar1 == 1) {
    iVar1 = 0x20;
    uVar12 = 0;
    piVar3 = *(int **)(_UNK_00c14cf0 + 0xc144d4);
    piVar4 = *(int **)(_UNK_00c14cf4 + 0xc144e0);
    while( true ) {
      iVar9 = *(int *)(unaff_r9 + 0xcc);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar9 + 0xc) <= (int)uVar12) break;
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar14 = func_0x011dcbb0(0);
      uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar9 = *(int *)(unaff_r9 + 0xcc);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1;
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar12) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
        uVar2 = extraout_r1_00;
      }
      uVar13 = *(undefined4 *)(iVar9 + iVar1 + -0x10);
      uVar7 = *(undefined4 *)(iVar9 + iVar1 + -0xc);
      if ((int)uVar14 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1_01;
      }
      piVar10 = (int *)func_0x009fab20((int)uVar14,uVar2,uVar13,uVar7);
      if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar9 = func_0x029326a4(piVar10,0,0);
      if (iVar9 == 1) {
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar9 = *piVar10;
        if (in_stack_00000028 == 1) {
          pcVar8 = *(code **)(iVar9 + 0x3f0);
          uVar2 = *(undefined4 *)(iVar9 + 0x3f4);
        }
        else {
          pcVar8 = *(code **)(iVar9 + 0x3f8);
          uVar2 = *(undefined4 *)(iVar9 + 0x3fc);
        }
        (*pcVar8)(piVar10,in_stack_00000038,uVar2);
      }
      uVar12 = uVar12 + 1;
      iVar1 = iVar1 + 0x18;
      unaff_r8 = in_stack_00000038;
      unaff_r9 = in_stack_00000034;
    }
  }
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14c98 + 0xc146c0),0);
  if (iVar1 != 1) goto LAB_00c14a4c;
  iVar1 = func_0x00c14ebc(unaff_r9);
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00c14c9c + 0xc146ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c14c9c + 0xc146ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1a38(0);
  if (iVar1 != 1) goto LAB_00c14a4c;
  iVar1 = **(int **)(_UNK_00c14ca0 + 0xc14728);
  if (in_stack_00000028 == 1) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00c14cac + 0xc1475c);
    }
    piVar3 = (int *)**(undefined4 **)(iVar1 + 0x5c);
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar9 = **(int **)(_UNK_00c14cb0 + 0xc1477c);
    if ((uint)*(byte *)(*piVar3 + 0xb8) < (uint)*(byte *)(iVar9 + 0xb8)) {
      return;
    }
    if (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar9 + 0xb8) * 4 + -4) != iVar9) {
      return;
    }
    if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
LAB_00c147e4:
      piVar4 = piVar3;
      if (((uint)*(byte *)(*piVar3 + 0xb8) < (uint)*(byte *)(iVar9 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar9 + 0xb8) * 4 + -4) != iVar9)) {
LAB_00c14814:
        func_0x0079f71c(0);
        iVar9 = **(int **)(_UNK_00c14cbc + 0xc14828);
      }
      else if (piVar3 == (int *)0x0) {
        piVar4 = (int *)0x0;
        goto LAB_00c14814;
      }
      piVar10 = (int *)0x0;
      if (((uint)*(byte *)(iVar9 + 0xb8) <= (uint)*(byte *)(*piVar3 + 0xb8)) &&
         (piVar10 = piVar4,
         *(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar9 + 0xb8) * 4 + -4) != iVar9)) {
        piVar10 = (int *)0x0;
      }
    }
    else {
      func_0x00785150();
      piVar3 = (int *)**(undefined4 **)(**(int **)(_UNK_00c14cb4 + 0xc147c8) + 0x5c);
      if (piVar3 != (int *)0x0) {
        iVar9 = **(int **)(_UNK_00c14cb8 + 0xc147e4);
        goto LAB_00c147e4;
      }
      piVar10 = (int *)0x0;
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00b7afdc(piVar10,0);
    if (iVar1 != 0) goto LAB_00c14a4c;
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14cc0 + 0xc14888));
    if (((*(byte *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc4 + 0xc148a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x029326a4(iVar1,0,0);
    if (iVar9 != 1) goto LAB_00c14a4c;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0x1c) != 2) goto LAB_00c14a4c;
    if (((*(byte *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cc8 + 0xc148fc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    uVar11 = 1;
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ccc + 0xc14938),1);
    puVar5 = *(undefined4 **)(&UNK_00c1494c + _UNK_00c14cd0);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar11 = 0;
    iVar1 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ca4 + 0xc149a4),1);
    puVar5 = *(undefined4 **)(_UNK_00c14ca8 + 0xc149b8);
  }
  uVar2 = *puVar5;
  *(undefined1 *)(unaff_r11 + -0x38) = uVar11;
  iVar9 = func_0x007add8c(uVar2,unaff_r11 + -0x38);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar9 != 0) && (iVar6 = func_0x007ae0cc(iVar9,*(undefined4 *)(*piVar3 + 0x20)), iVar6 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar3[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar3[4] = iVar9;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x3cb,piVar3,0);
LAB_00c14a4c:
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280aa5c(unaff_r8,**(undefined4 **)(_UNK_00c14cd4 + 0xc14a6c),0);
  if ((iVar1 == 1) && (iVar1 = func_0x00c14ebc(unaff_r9), iVar1 == 1)) {
    if (((*(byte *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c14cd8 + 0xc14a98) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar9 = func_0x011e1a38(0);
    iVar1 = iVar9;
    if (iVar9 == 1) {
      iVar1 = in_stack_00000028;
    }
    if (iVar9 == 1 && iVar1 == 1) {
      iVar1 = **(int **)(_UNK_00c14cdc + 0xc14ad8);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c14ce0 + 0xc14b00);
      }
      piVar3 = (int *)**(undefined4 **)(iVar1 + 0x5c);
      if (piVar3 != (int *)0x0) {
        uVar12 = (uint)*(byte *)(**(int **)(_UNK_00c14ce4 + 0xc14b20) + 0xb8);
        if ((uVar12 <= *(byte *)(*piVar3 + 0xb8)) &&
           (*(int *)(*(int *)(*piVar3 + 100) + uVar12 * 4 + -4) ==
            **(int **)(_UNK_00c14ce4 + 0xc14b20))) {
          if (piVar3 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00b7afdc(piVar3,0);
          if (iVar1 == 2) {
            if (unaff_r8 == 0) {
              func_0x0079f71c(0);
            }
            uVar2 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14ce8 + 0xc14b88));
            if (((*(byte *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(uVar2,0,0);
            if (iVar1 == 1) {
              if (piVar3 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              func_0x00b7a9e4(piVar3,uVar2,0,0);
            }
          }
        }
      }
    }
  }
  return;
}


