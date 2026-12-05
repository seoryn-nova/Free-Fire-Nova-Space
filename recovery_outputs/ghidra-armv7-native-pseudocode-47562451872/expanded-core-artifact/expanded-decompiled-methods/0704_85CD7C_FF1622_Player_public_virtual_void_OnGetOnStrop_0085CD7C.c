/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85CD7C
 * Type: Player
 * IL2CPP signature: public virtual void OnGetOnStrop(LevelStrop yMRbr, float vCMtXQG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGetOnStrop_0085CD7C
 * Function entry: 0085cd7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGetOnStrop_0085CD7C(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  ushort uVar23;
  char cVar24;
  int unaff_r9;
  undefined4 *puVar25;
  int *piVar26;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined8 uVar27;
  undefined8 uVar28;
  int in_stack_00000034;
  undefined8 uStack00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined4 uStack00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined8 uStack00000098;
  undefined8 in_stack_000000a0;
  undefined8 in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined8 uStack000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 uStack000000d8;
  undefined8 in_stack_000000e0;
  undefined8 in_stack_000000e8;
  undefined8 in_stack_000000f0;
  undefined8 uStack000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  
  func_0x00bce13c(&uStack00000068,param_2,**(undefined4 **)(param_1 + 0x85cd88));
  *unaff_r10 = uStack00000068;
  unaff_r10[1] = in_stack_0000006c;
  unaff_r10[2] = in_stack_00000070;
  unaff_r10[3] = in_stack_00000074;
  unaff_r10[4] = in_stack_00000078;
  unaff_r10[5] = in_stack_0000007c;
  unaff_r10[6] = in_stack_00000080;
  unaff_r10[7] = in_stack_00000084;
  unaff_r10[8] = in_stack_00000088;
  unaff_r10[9] = in_stack_0000008c;
  unaff_r10[10] = in_stack_00000090;
  unaff_r10[0xb] = in_stack_00000094;
  iVar1 = func_0x02132de0();
  if (iVar1 == 1) {
    puVar25 = *(undefined4 **)(_UNK_0085d2d4 + 0x85cde0);
    puVar2 = *(undefined4 **)(_UNK_0085d2d8 + 0x85cdec);
    piVar3 = *(int **)(_UNK_0085d2dc + 0x85cdf8);
    puVar4 = *(undefined4 **)(_UNK_0085d318 + 0x85ce04);
    puVar5 = *(undefined4 **)(_UNK_0085d2e0 + 0x85ce10);
    puVar6 = *(undefined4 **)(_UNK_0085d2e4 + 0x85ce1c);
    piVar7 = *(int **)(_UNK_0085d2e8 + 0x85ce28);
    puVar8 = *(undefined4 **)(_UNK_0085d2ec + 0x85ce34);
    puVar9 = *(undefined4 **)(_UNK_0085d2f0 + 0x85ce40);
    puVar10 = *(undefined4 **)(_UNK_0085d2f4 + 0x85ce4c);
    puVar11 = *(undefined4 **)(_UNK_0085d2f8 + 0x85ce58);
    puVar12 = *(undefined4 **)(_UNK_0085d304 + 0x85ce64);
    puVar13 = *(undefined4 **)(_UNK_0085d308 + 0x85ce70);
    puVar14 = *(undefined4 **)(_UNK_0085d30c + 0x85ce7c);
    puVar15 = *(undefined4 **)(_UNK_0085d310 + 0x85ce88);
    piVar16 = *(int **)(_UNK_0085d314 + 0x85ce94);
    puVar17 = *(undefined4 **)(_UNK_0085d2fc + 0x85cea0);
    puVar18 = *(undefined4 **)(_UNK_0085d300 + 0x85ceac);
    do {
      iVar1 = unaff_r11 + -0x50;
      func_0x02132ff0(&uStack00000068,iVar1,*puVar25);
      uVar22 = *puVar2;
      *(undefined8 *)(unaff_r11 + -0x70) = CONCAT44(in_stack_0000006c,uStack00000068);
      *(ulonglong *)(unaff_r11 + -0x68) = CONCAT44(in_stack_00000074,in_stack_00000070);
      *(ulonglong *)(unaff_r11 + -0x60) = CONCAT44(in_stack_0000007c,in_stack_00000078);
      *(ulonglong *)(unaff_r11 + -0x58) = CONCAT44(in_stack_00000084,in_stack_00000080);
      uVar22 = func_0x00bce148((undefined8 *)(unaff_r11 + -0x70),uVar22);
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar19 = func_0x00bcdfc8(uVar22,0,0);
      if (iVar19 == 0) {
        func_0x02132ff0(&uStack00000068,iVar1,*puVar5);
        uVar22 = *puVar6;
        *(undefined8 *)(unaff_r11 + -0x90) = CONCAT44(in_stack_0000006c,uStack00000068);
        *(ulonglong *)(unaff_r11 + -0x88) = CONCAT44(in_stack_00000074,in_stack_00000070);
        *(ulonglong *)(unaff_r11 + -0x80) = CONCAT44(in_stack_0000007c,in_stack_00000078);
        *(ulonglong *)(unaff_r11 + -0x78) = CONCAT44(in_stack_00000084,in_stack_00000080);
        iVar19 = func_0x00bce148((undefined8 *)(unaff_r11 + -0x90),uVar22);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        iVar19 = *(int *)(iVar19 + 0x210);
        if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar20 = func_0x00bcdfc8(iVar19,0,0);
        if (iVar20 == 0) {
          cVar24 = '\0';
          if (in_stack_00000034 == 1) {
            func_0x02132ff0(&uStack00000068,iVar1,*puVar8);
            *(undefined8 *)(unaff_r11 + -0xb0) = CONCAT44(in_stack_0000006c,uStack00000068);
            *(ulonglong *)(unaff_r11 + -0xa8) = CONCAT44(in_stack_00000074,in_stack_00000070);
            *(ulonglong *)(unaff_r11 + -0xa0) = CONCAT44(in_stack_0000007c,in_stack_00000078);
            *(ulonglong *)(unaff_r11 + -0x98) = CONCAT44(in_stack_00000084,in_stack_00000080);
            func_0x00bcebd4(&uStack00000050,(undefined8 *)(unaff_r11 + -0xb0),*puVar9);
            *(undefined8 *)(unaff_r11 + -200) = uStack00000050;
            *(undefined8 *)(unaff_r11 + -0xc0) = in_stack_00000058;
            *(undefined8 *)(unaff_r11 + -0xb8) = in_stack_00000060;
            iVar1 = func_0x008a5f40((undefined8 *)(unaff_r11 + -200),0);
            uVar27 = *(undefined8 *)(unaff_r9 + 0x78);
            uVar28 = *(undefined8 *)(unaff_r9 + 0x80);
            *(undefined8 *)(unaff_r11 + -0xe0) = *(undefined8 *)(unaff_r9 + 0x70);
            *(undefined8 *)(unaff_r11 + -0xd8) = uVar27;
            *(undefined8 *)(unaff_r11 + -0xd0) = uVar28;
            iVar20 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0xe0),0);
            cVar24 = '\0';
            if (iVar1 != iVar20) {
              cVar24 = '\x01';
            }
          }
          func_0x02132ff0(&uStack00000068,unaff_r11 + -0x50,*puVar10);
          uStack000000f8 = CONCAT44(in_stack_0000006c,uStack00000068);
          in_stack_00000100 = CONCAT44(in_stack_00000074,in_stack_00000070);
          in_stack_00000108 = CONCAT44(in_stack_0000007c,in_stack_00000078);
          in_stack_00000110 = CONCAT44(in_stack_00000084,in_stack_00000080);
          iVar1 = func_0x00bce148(&uStack000000f8,*puVar11);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          if (cVar24 != *(char *)(iVar1 + 0x59)) {
            if (iVar19 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0100aea8(iVar19,cVar24,0);
            func_0x02132ff0(&uStack00000068,unaff_r11 + -0x50,*puVar17);
            uStack000000d8 = CONCAT44(in_stack_0000006c,uStack00000068);
            in_stack_000000e0 = CONCAT44(in_stack_00000074,in_stack_00000070);
            in_stack_000000e8 = CONCAT44(in_stack_0000007c,in_stack_00000078);
            in_stack_000000f0 = CONCAT44(in_stack_00000084,in_stack_00000080);
            iVar1 = func_0x00bce148(&uStack000000d8,*puVar18);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            *(char *)(iVar1 + 0x59) = cVar24;
          }
          func_0x02132ff0(&uStack00000068,unaff_r11 + -0x50,*puVar12);
          uStack000000b8 = CONCAT44(in_stack_0000006c,uStack00000068);
          in_stack_000000c0 = CONCAT44(in_stack_00000074,in_stack_00000070);
          in_stack_000000c8 = CONCAT44(in_stack_0000007c,in_stack_00000078);
          in_stack_000000d0 = CONCAT44(in_stack_00000084,in_stack_00000080);
          iVar1 = func_0x00bce148(&uStack000000b8,*puVar13);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          if (*(int *)(iVar1 + 0x73c) != 0) {
            func_0x02132ff0(&uStack00000068,unaff_r11 + -0x50,*puVar14);
            uStack00000098 = CONCAT44(in_stack_0000006c,uStack00000068);
            in_stack_000000a0 = CONCAT44(in_stack_00000074,in_stack_00000070);
            in_stack_000000a8 = CONCAT44(in_stack_0000007c,in_stack_00000078);
            in_stack_000000b0 = CONCAT44(in_stack_00000084,in_stack_00000080);
            iVar1 = func_0x00bce148(&uStack00000098,*puVar15);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            piVar26 = *(int **)(iVar1 + 0x73c);
            if (piVar26 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar1 = *piVar26;
            if (*(ushort *)(iVar1 + 0xb6) != 0) {
              uVar23 = 0;
              do {
                if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar23 * 8) == *piVar16) {
                  puVar21 = (undefined4 *)
                            (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar23 * 8 + 4) * 8 +
                            0xd0);
                  goto LAB_0085d258;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 < *(ushort *)(iVar1 + 0xb6));
            }
            puVar21 = (undefined4 *)func_0x0076bdec(piVar26,*piVar16,2);
LAB_0085d258:
            uVar22 = (*(code *)*puVar21)(piVar26,puVar21[1]);
            if (iVar19 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0100b0b8(iVar19,cVar24,uVar22,0);
          }
        }
      }
      iVar1 = func_0x02132de0(unaff_r11 + -0x50,*puVar4);
    } while (iVar1 != 0);
  }
  return;
}


