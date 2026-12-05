/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB57B28
 * Type: PlayerWereWolves
 * IL2CPP signature: public void SetRoleInFreeze(uint UOhq{XI, bool eICcpFv) { }
 * Ghidra function: FF1622_PlayerWereWolves_public_void_SetRoleInFreeze_00B57B28
 * Function entry: 00b57b28
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_public_void_SetRoleInFreeze_00B57B28(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_r4;
  uint uVar3;
  undefined4 *puVar4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(unaff_r5 + 0x128);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar5 + 0x94);
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00b57c3c + 0xb57b5c));
  func_0x024b6f2c(uVar1);
  if (((*(byte *)(**(int **)(iRam00b57c44 + 0xb57b8c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b57c44 + 0xb57b8c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x024b6c94(uVar6,uVar1,0);
  iVar5 = unaff_r4[0x10];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x128);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar5 + 0x94);
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00b57c48 + 0xb57bf0));
  func_0x024b6f2c(uVar1);
  func_0x024b6624(uVar6,uVar1,0);
  uStack_4 = in_stack_00000008;
  uStack_8 = in_stack_00000004;
  uStack_c = in_stack_00000000;
  if (*(char *)(_UNK_00b58a34 + 0xb57c6c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00b58a38 + 0xb57c80));
    *(undefined1 *)(_UNK_00b58a3c + 0xb57c94) = 1;
  }
  iVar5 = unaff_r4[0x48];
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01e35ffc(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = 0;
  iVar5 = func_0x01f55fb8(iVar5,0);
  iVar9 = unaff_r4[0x11];
  uVar3 = unaff_r4[0x14];
  unaff_r4[0x41] = iVar5;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x0105adc0(iVar9,iVar5,uVar3 % 1000,0);
  unaff_r4[0x46] = iVar5;
  (**(code **)(*unaff_r4 + 0x230))();
  uVar3 = unaff_r4[0x14];
  puVar4 = *(undefined4 **)(_UNK_00b58a40 + 0xb57d48);
  puVar10 = *(undefined4 **)(_UNK_00b58a44 + 0xb57d54);
  puVar12 = *(undefined4 **)(_UNK_00b58a48 + 0xb57d5c);
  do {
    iVar5 = unaff_r4[0x46];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bce0a0(iVar5,*puVar4);
    if (iVar5 <= iVar7) goto LAB_00b57ec0;
    iVar5 = unaff_r4[0x46];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bcef64(iVar5,iVar7,*puVar10);
    if (uVar2 == uVar3 / 1000) {
      iVar5 = func_0x00d800e4();
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00bce28c(iVar5,*puVar12);
      if (iVar7 < iVar5) {
        iVar5 = func_0x00d800e4();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x00bce274(iVar5,iVar7,**(undefined4 **)(_UNK_00b58a4c + 0xb57e1c));
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x10);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar9 = *(int *)(iVar5 + 0xbc);
        iVar5 = func_0x00d800e4();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x00bce274(iVar5,iVar7,**(undefined4 **)(_UNK_00b58a50 + 0xb57e80));
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = *(undefined4 *)(iVar5 + 0x10);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01b59e54(iVar9,uVar1,0);
LAB_00b57ec0:
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = unaff_r4[0x48];
        iVar5 = *(int *)(iVar5 + 0x5c);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01e35ffc(iVar7,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x01f55f10(iVar7,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x023eeeb4(iVar5,uVar1,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = unaff_r4[0x48];
        iVar5 = *(int *)(iVar5 + 0x60);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01e35ffc(iVar7,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x01f55f90(iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00b58a54 + 0xb57fa4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00b58a54 + 0xb57fa4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x027af988(uVar1,0);
        if (iVar7 == 1) {
          iVar7 = **(int **)(_UNK_00b58a58 + 0xb57fe0);
          if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
            func_0x00785150();
            iVar7 = **(int **)(_UNK_00b58a5c + 0xb58008);
          }
          uVar1 = **(undefined4 **)(iVar7 + 0x5c);
        }
        else {
          iVar7 = unaff_r4[0x48];
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x01e35ffc(iVar7,0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          uVar1 = func_0x01f55f90(iVar7,0);
        }
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x023eeeb4(iVar5,uVar1,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x14);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02813134(iVar5,0,0);
        iVar5 = unaff_r4[0x48];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01e35ffc(iVar5,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01f55f50(iVar5,0);
        iVar7 = unaff_r4[0x48];
        unaff_r4[0x17] = iVar5;
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01e35ffc(iVar7,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x01f56028(iVar5,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01e3bbfc(iVar7,uVar1,0);
        iVar5 = unaff_r4[0x17];
        if (iVar5 == 3) {
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 0x7c);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar5,1,0);
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 0x80);
          func_0x024c9c5c(&uStack_1c,0x926c03ff,0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar5,uStack_1c,uStack_18,uStack_14,uStack_10,0);
          func_0x00d85b34();
        }
        else if (iVar5 == 1) {
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 0x70);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar5,1,0);
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 0x74);
          func_0x024c9c5c(&uStack_1c,0x926c03ff,0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar5,uStack_1c,uStack_18,uStack_14,uStack_10,0);
          func_0x00d85b28();
        }
        else if (iVar5 == 0) {
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 100);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar5,1,0);
          iVar5 = unaff_r4[0x10];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          iVar5 = *(int *)(iVar5 + 0x68);
          func_0x024c9c5c(&uStack_1c,0x926c03ff,0);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar5,uStack_1c,uStack_18,uStack_14,uStack_10,0);
          func_0x00d857dc();
        }
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 100);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar5,0,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x70);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar5,0,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x7c);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar5,0,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x6c);
        func_0x02809970(&uStack_1c,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar5,uStack_1c,uStack_18,uStack_14,uStack_10,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x78);
        func_0x02809970(&uStack_2c,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar5,uStack_2c,uStack_28,uStack_24,uStack_20,0);
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x84);
        func_0x02809970(&uStack_3c,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar5,uStack_3c,uStack_38,uStack_34,uStack_30,0);
        iVar5 = unaff_r4[0x48];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01e35ffc(iVar5,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01f55f60(iVar5,0);
        unaff_r4[0x18] = iVar5;
        iVar5 = unaff_r4[0x36];
        uVar1 = func_0x00bcee08(unaff_r4 + 0x18,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        iVar5 = unaff_r4[0x48];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01e35ffc(iVar5,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x01f55f70(iVar5,0);
        unaff_r4[0x19] = iVar5;
        iVar5 = unaff_r4[0x37];
        uVar1 = func_0x00bcee08(unaff_r4 + 0x19,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x38];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b278(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x39];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b390(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x3a];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b4a8(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x3b];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b5c0(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x3c];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b6d8(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar7 = unaff_r4[0x11];
        iVar5 = unaff_r4[0x3d];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105b7f0(iVar7,uVar1,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar5,uVar1,0);
        uVar1 = func_0x00d8c1c8();
        iVar5 = unaff_r4[0x10];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = *(int *)(iVar5 + 0x38);
        if (((*(byte *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x027d5e2c(**(undefined4 **)(_UNK_00b58a64 + 0xb58898));
        uVar6 = func_0x007b3b9c(**(undefined4 **)(_UNK_00b58a68 + 0xb588b0),0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar6 = func_0x019b9834(iVar7,**(undefined4 **)(_UNK_00b58a6c + 0xb588dc),uVar6,0);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar5,uVar6,0);
        piVar8 = (int *)unaff_r4[0x3f];
        iVar5 = **(int **)(_UNK_00b58a70 + 0xb58918);
        if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
          func_0x00785150();
          iVar5 = **(int **)(&LAB_00b58940 + _FF1622_T04733_M0004_LateUpdate);
        }
        iVar9 = unaff_r4[0x11];
        iVar7 = unaff_r4[0x14];
        uVar6 = **(undefined4 **)(iVar5 + 0x5c);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x0105bae0(iVar9,uVar1,iVar7,0);
        iVar5 = **(int **)(_UNK_00b58a78 + 0xb58984);
        if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
          func_0x00785150();
          iVar5 = **(int **)(&LAB_00b589ac + _UNK_00b58a7c);
        }
        uVar11 = **(undefined4 **)(iVar5 + 0x5c);
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar8 + 0x1c0))(piVar8,uVar6,uVar1,uVar11,*(undefined4 *)(*piVar8 + 0x1c4));
        func_0x00d856f8();
        (**(code **)(*unaff_r4 + 0x210))();
        iVar5 = unaff_r4[0x28];
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01591464(iVar5,0,0);
        return;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


