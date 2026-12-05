/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB57C98
 * Type: PlayerWereWolves
 * IL2CPP signature: public override void UpdateBehavior(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_PlayerWereWolves_public_override_void_UpdateBehavior_00B57C98
 * Function entry: 00b57c98
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_public_override_void_UpdateBehavior_00B57C98(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *unaff_r10;
  bool in_ZR;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01e35ffc();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = 0;
  iVar1 = func_0x01f55fb8(iVar1,0);
  iVar9 = unaff_r10[0x11];
  uVar5 = unaff_r10[0x14];
  unaff_r10[0x41] = iVar1;
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0105adc0(iVar9,iVar1,uVar5 % 1000,0);
  unaff_r10[0x46] = iVar1;
  (**(code **)(*unaff_r10 + 0x230))();
  uVar5 = unaff_r10[0x14];
  puVar6 = *(undefined4 **)(_UNK_00b58a40 + 0xb57d48);
  puVar10 = *(undefined4 **)(_UNK_00b58a44 + 0xb57d54);
  puVar12 = *(undefined4 **)(_UNK_00b58a48 + 0xb57d5c);
  do {
    iVar1 = unaff_r10[0x46];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00bce0a0(iVar1,*puVar6);
    if (iVar1 <= iVar7) goto LAB_00b57ec0;
    iVar1 = unaff_r10[0x46];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bcef64(iVar1,iVar7,*puVar10);
    if (uVar2 == uVar5 / 1000) {
      iVar1 = func_0x00d800e4();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00bce28c(iVar1,*puVar12);
      if (iVar7 < iVar1) {
        iVar1 = func_0x00d800e4();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00bce274(iVar1,iVar7,**(undefined4 **)(_UNK_00b58a4c + 0xb57e1c));
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar9 = *(int *)(iVar1 + 0xbc);
        iVar1 = func_0x00d800e4();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00bce274(iVar1,iVar7,**(undefined4 **)(_UNK_00b58a50 + 0xb57e80));
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = *(undefined4 *)(iVar1 + 0x10);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01b59e54(iVar9,uVar3,0);
LAB_00b57ec0:
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = unaff_r10[0x48];
        iVar1 = *(int *)(iVar1 + 0x5c);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01e35ffc(iVar7,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01f55f10(iVar7,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x023eeeb4(iVar1,uVar3,0);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = unaff_r10[0x48];
        iVar1 = *(int *)(iVar1 + 0x60);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = func_0x01e35ffc(iVar7,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01f55f90(iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00b58a54 + 0xb57fa4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00b58a54 + 0xb57fa4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x027af988(uVar3,0);
        if (iVar7 == 1) {
          iVar7 = **(int **)(_UNK_00b58a58 + 0xb57fe0);
          if (((*(byte *)(iVar7 + 0xbf) & 2) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
            func_0x00785150();
            iVar7 = **(int **)(_UNK_00b58a5c + 0xb58008);
          }
          uVar3 = **(undefined4 **)(iVar7 + 0x5c);
        }
        else {
          iVar7 = unaff_r10[0x48];
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          iVar7 = func_0x01e35ffc(iVar7,0);
          if (iVar7 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = func_0x01f55f90(iVar7,0);
        }
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x023eeeb4(iVar1,uVar3,0);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x14);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02813134(iVar1,0,0);
        iVar1 = unaff_r10[0x48];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01e35ffc(iVar1,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01f55f50(iVar1,0);
        iVar7 = unaff_r10[0x48];
        unaff_r10[0x17] = iVar1;
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01e35ffc(iVar7,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01f56028(iVar1,0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01e3bbfc(iVar7,uVar3,0);
        iVar1 = unaff_r10[0x17];
        if (iVar1 == 3) {
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 0x7c);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar1,1,0);
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 0x80);
          func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
          func_0x00d85b34();
        }
        else if (iVar1 == 1) {
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 0x70);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar1,1,0);
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 0x74);
          func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
          func_0x00d85b28();
        }
        else if (iVar1 == 0) {
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 100);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01b59cb0(iVar1,1,0);
          iVar1 = unaff_r10[0x10];
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = *(int *)(iVar1 + 0x68);
          func_0x024c9c5c(&uStack0000002c,0x926c03ff,0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
          func_0x00d857dc();
        }
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 100);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar1,0,0);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x70);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar1,0,0);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x7c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar1,0,0);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x6c);
        func_0x02809970(&uStack0000002c,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar1,uStack0000002c,in_stack_00000030,in_stack_00000034);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x78);
        func_0x02809970(&uStack0000001c,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x84);
        func_0x02809970(&uStack0000000c,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0252da64(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
        iVar1 = unaff_r10[0x48];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01e35ffc(iVar1,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01f55f60(iVar1,0);
        unaff_r10[0x18] = iVar1;
        iVar1 = unaff_r10[0x36];
        uVar3 = func_0x00bcee08(unaff_r10 + 0x18,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        iVar1 = unaff_r10[0x48];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01e35ffc(iVar1,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01f55f70(iVar1,0);
        unaff_r10[0x19] = iVar1;
        iVar1 = unaff_r10[0x37];
        uVar3 = func_0x00bcee08(unaff_r10 + 0x19,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x38];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b278(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x39];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b390(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x3a];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b4a8(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x3b];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b5c0(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x3c];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b6d8(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar7 = unaff_r10[0x11];
        iVar1 = unaff_r10[0x3d];
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105b7f0(iVar7,uVar3,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01296be8(iVar1,uVar3,0);
        uVar3 = func_0x00d8c1c8();
        iVar1 = unaff_r10[0x10];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0x38);
        if (((*(byte *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00b58a60 + 0xb58870) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar7 = func_0x027d5e2c(**(undefined4 **)(_UNK_00b58a64 + 0xb58898));
        uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00b58a68 + 0xb588b0),0);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x019b9834(iVar7,**(undefined4 **)(_UNK_00b58a6c + 0xb588dc),uVar4,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x024f53d4(iVar1,uVar4,0);
        piVar8 = (int *)unaff_r10[0x3f];
        iVar1 = **(int **)(_UNK_00b58a70 + 0xb58918);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(&LAB_00b58940 + _FF1622_T04733_M0004_LateUpdate);
        }
        iVar9 = unaff_r10[0x11];
        iVar7 = unaff_r10[0x14];
        uVar4 = **(undefined4 **)(iVar1 + 0x5c);
        if (iVar9 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x0105bae0(iVar9,uVar3,iVar7,0);
        iVar1 = **(int **)(_UNK_00b58a78 + 0xb58984);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(&LAB_00b589ac + _UNK_00b58a7c);
        }
        uVar11 = **(undefined4 **)(iVar1 + 0x5c);
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar8 + 0x1c0))(piVar8,uVar4,uVar3,uVar11);
        func_0x00d856f8();
        (**(code **)(*unaff_r10 + 0x210))();
        iVar1 = unaff_r10[0x28];
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01591464(iVar1,0,0);
        return;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


