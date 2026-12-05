/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC14614
 * Type: Vehicle
 * IL2CPP signature: private void bI[MJR](Collider J`}]ql, bool [Y`RG], Vector3 kCYw[zO, float o|yjIp) { }
 * Ghidra function: FF1622_Vehicle_private_void_bI_MJR_00C14614
 * Function entry: 00c14614
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_bI_MJR_00C14614(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  undefined1 uVar11;
  int *unaff_r5;
  int *piVar12;
  uint unaff_r6;
  undefined4 uVar13;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar14;
  int in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_00000044;
  
  do {
    iVar1 = *unaff_r5;
    if (in_stack_00000028 == 1) {
      pcVar8 = *(code **)(iVar1 + 0x3f0);
      uVar5 = *(undefined4 *)(iVar1 + 0x3f4);
    }
    else {
      pcVar8 = *(code **)(iVar1 + 0x3f8);
      uVar5 = *(undefined4 *)(iVar1 + 0x3fc);
    }
    (*pcVar8)(unaff_r5,unaff_r8,uVar5);
    do {
      unaff_r6 = unaff_r6 + 1;
      in_stack_00000044 = in_stack_00000044 + 0x18;
      iVar1 = *(int *)(unaff_r9 + 0xcc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar1 + 0xc) <= (int)unaff_r6) {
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
          piVar9 = (int *)**(undefined4 **)(iVar1 + 0x5c);
          if (piVar9 == (int *)0x0) {
            return;
          }
          iVar4 = **(int **)(_UNK_00c14cb0 + 0xc1477c);
          if ((uint)*(byte *)(*piVar9 + 0xb8) < (uint)*(byte *)(iVar4 + 0xb8)) {
            return;
          }
          if (*(int *)(*(int *)(*piVar9 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4) {
            return;
          }
          if (((*(byte *)(iVar1 + 0xbf) & 2) == 0) || (*(int *)(iVar1 + 0x70) != 0)) {
LAB_00c147e4:
            piVar12 = piVar9;
            if (((uint)*(byte *)(*piVar9 + 0xb8) < (uint)*(byte *)(iVar4 + 0xb8)) ||
               (*(int *)(*(int *)(*piVar9 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4)
               ) {
LAB_00c14814:
              func_0x0079f71c(0);
              iVar4 = **(int **)(_UNK_00c14cbc + 0xc14828);
            }
            else if (piVar9 == (int *)0x0) {
              piVar12 = (int *)0x0;
              goto LAB_00c14814;
            }
            piVar10 = (int *)0x0;
            if (((uint)*(byte *)(iVar4 + 0xb8) <= (uint)*(byte *)(*piVar9 + 0xb8)) &&
               (piVar10 = piVar12,
               *(int *)(*(int *)(*piVar9 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4))
            {
              piVar10 = (int *)0x0;
            }
          }
          else {
            func_0x00785150();
            piVar9 = (int *)**(undefined4 **)(**(int **)(_UNK_00c14cb4 + 0xc147c8) + 0x5c);
            if (piVar9 != (int *)0x0) {
              iVar4 = **(int **)(_UNK_00c14cb8 + 0xc147e4);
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
          iVar4 = func_0x029326a4(iVar1,0,0);
          if (iVar4 != 1) goto LAB_00c14a4c;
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
          piVar9 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ccc + 0xc14938),1);
          puVar2 = *(undefined4 **)(&UNK_00c1494c + _UNK_00c14cd0);
        }
        else {
          if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar11 = 0;
          iVar1 = func_0x011c1d94(0);
          piVar9 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c14ca4 + 0xc149a4),1);
          puVar2 = *(undefined4 **)(_UNK_00c14ca8 + 0xc149b8);
        }
        uVar5 = *puVar2;
        *(undefined1 *)(unaff_r11 + -0x38) = uVar11;
        iVar4 = func_0x007add8c(uVar5,unaff_r11 + -0x38);
        if (piVar9 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if ((iVar4 != 0) &&
           (iVar3 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar9 + 0x20)), iVar3 == 0)) {
          uVar5 = func_0x007a0dd8();
          func_0x0079f670(uVar5,0,0);
        }
        if (piVar9[3] == 0) {
          uVar5 = func_0x007a068c();
          func_0x0079f670(uVar5,0,0);
        }
        piVar9[4] = iVar4;
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6eac0(iVar1,0x3cb,piVar9,0);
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
          iVar4 = func_0x011e1a38(0);
          iVar1 = iVar4;
          if (iVar4 == 1) {
            iVar1 = in_stack_00000028;
          }
          if (iVar4 == 1 && iVar1 == 1) {
            iVar1 = **(int **)(_UNK_00c14cdc + 0xc14ad8);
            if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
              func_0x00785150();
              iVar1 = **(int **)(_UNK_00c14ce0 + 0xc14b00);
            }
            piVar9 = (int *)**(undefined4 **)(iVar1 + 0x5c);
            if (piVar9 != (int *)0x0) {
              uVar6 = (uint)*(byte *)(**(int **)(_UNK_00c14ce4 + 0xc14b20) + 0xb8);
              if ((uVar6 <= *(byte *)(*piVar9 + 0xb8)) &&
                 (*(int *)(*(int *)(*piVar9 + 100) + uVar6 * 4 + -4) ==
                  **(int **)(_UNK_00c14ce4 + 0xc14b20))) {
                if (piVar9 == (int *)0x0) {
                  func_0x0079f71c(0);
                }
                iVar1 = func_0x00b7afdc(piVar9,0);
                if (iVar1 == 2) {
                  if (unaff_r8 == 0) {
                    func_0x0079f71c(0);
                  }
                  uVar5 = func_0x020903f4(unaff_r8,**(undefined4 **)(_UNK_00c14ce8 + 0xc14b88));
                  if (((*(byte *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00c14cec + 0xc14ba0) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  iVar1 = func_0x029326a4(uVar5,0,0);
                  if (iVar1 == 1) {
                    if (piVar9 == (int *)0x0) {
                      func_0x0079f71c(0);
                    }
                    func_0x00b7a9e4(piVar9,uVar5,0,0);
                  }
                }
              }
            }
          }
        }
        return;
      }
      if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar14 = func_0x011dcbb0(0);
      uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar1 = *(int *)(unaff_r9 + 0xcc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1;
      }
      if (*(uint *)(iVar1 + 0xc) <= unaff_r6) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
        uVar5 = extraout_r1_00;
      }
      uVar13 = *(undefined4 *)(iVar1 + in_stack_00000044 + -0x10);
      uVar7 = *(undefined4 *)(iVar1 + in_stack_00000044 + -0xc);
      if ((int)uVar14 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1_01;
      }
      unaff_r5 = (int *)func_0x009fab20((int)uVar14,uVar5,uVar13,uVar7);
      if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(unaff_r5,0,0);
      unaff_r8 = in_stack_00000038;
      unaff_r9 = in_stack_00000034;
    } while (iVar1 != 1);
    if (unaff_r5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
  } while( true );
}


