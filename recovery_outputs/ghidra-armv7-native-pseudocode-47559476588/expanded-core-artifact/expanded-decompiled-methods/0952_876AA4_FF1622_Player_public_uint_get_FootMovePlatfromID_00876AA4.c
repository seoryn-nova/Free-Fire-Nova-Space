/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x876AA4
 * Type: Player
 * IL2CPP signature: public uint get_FootMovePlatfromID() { }
 * Ghidra function: FF1622_Player_public_uint_get_FootMovePlatfromID_00876AA4
 * Function entry: 00876aa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_uint_get_FootMovePlatfromID_00876AA4(int param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int unaff_r6;
  int unaff_r7;
  int iVar19;
  int unaff_r11;
  char in_NG;
  char in_OV;
  uint in_fpscr;
  float fVar20;
  undefined4 *puStack0000002c;
  int in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (in_NG != in_OV) {
    param_2 = unaff_r6;
  }
  puStack0000002c = (undefined4 *)param_2;
  if (unaff_r6 <= param_1) {
    puStack0000002c = (undefined4 *)unaff_r6;
  }
  if ((int)puStack0000002c < 1) {
    if ((unaff_r7 != 0) && (iVar4 = func_0x00bce28c(), 0 < iVar4)) {
      iVar4 = 0;
      puStack0000002c = *(undefined4 **)(_UNK_0087711c + 0x876e8c);
      piVar5 = *(int **)(_UNK_00877124 + 0x876e98);
      puVar6 = *(undefined4 **)(_UNK_00877128 + 0x876ea4);
      piVar7 = *(int **)(_UNK_0087712c + 0x876eac);
      puVar10 = *(undefined4 **)(&UNK_00876eb4 + _UNK_00877130);
      while( true ) {
        iVar16 = *(int *)(in_stack_00000030 + 0x500);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        iVar16 = func_0x00bce28c(iVar16,*puStack0000002c);
        if (iVar16 <= iVar4) break;
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar16 = func_0x027d5e2c(*puVar6);
        iVar19 = *(int *)(in_stack_00000030 + 0x500);
        uVar13 = *(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 0x1b78);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        uVar18 = func_0x00bce274(iVar19,iVar4,*puVar10);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f943a8(iVar16,uVar13,uVar18,1);
        iVar4 = iVar4 + 1;
      }
      iVar4 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00bce200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00bce208 + _UNK_00bce204))(iVar4,**(undefined4 **)(_UNK_00877120 + 0x876fac));
      return;
    }
  }
  else {
    if (unaff_r7 == 0) {
      unaff_r7 = func_0x007ade20(**(undefined4 **)(_UNK_00877134 + 0x876ad0));
      func_0x00bce1d8(unaff_r7,**(undefined4 **)(_UNK_00877138 + 0x876ae4));
      *(int *)(in_stack_00000030 + 0x500) = unaff_r7;
      if (unaff_r7 == 0) {
        unaff_r7 = 0;
        func_0x0079f71c(0);
      }
    }
    iVar4 = func_0x00bce28c(unaff_r7,**(undefined4 **)(_UNK_0087713c + 0x876b14));
    fVar3 = _UNK_00876eb8;
    fVar2 = _UNK_00876eb4;
    if (iVar4 < (int)puStack0000002c) {
      piVar5 = *(int **)(_UNK_00877158 + 0x876b44);
      puVar6 = *(undefined4 **)(_UNK_0087715c + 0x876b50);
      piVar7 = *(int **)(FF1622_Player_public_Vector3_get_OffsetPositionToMovePlatform_00876B5C +
                        _UNK_00877160);
      piVar8 = *(int **)(_UNK_00877168 + 0x876b68);
      piVar9 = *(int **)(_UNK_0087716c + 0x876b74);
      puVar10 = *(undefined4 **)(_UNK_00877170 + 0x876b80);
      piVar11 = *(int **)(_UNK_00877164 + 0x876b8c);
      puVar12 = *(undefined4 **)(_UNK_00877154 + 0x876b98);
      do {
        if (iVar4 < 1) {
          uVar13 = *(undefined4 *)(in_stack_00000030 + 0x1c8);
          fVar20 = fVar2;
        }
        else {
          iVar16 = *(int *)(in_stack_00000030 + 0x500);
          if (iVar16 == 0) {
            func_0x0079f71c(0);
          }
          iVar16 = func_0x00bce274(iVar16,0,*puVar12);
          if (iVar16 == 0) {
            func_0x0079f71c(0);
          }
          uVar13 = func_0x02812ee8(iVar16,0);
          fVar20 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = fVar20 * fVar3;
        }
        if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar16 = func_0x027d5e2c(*puVar6);
        uVar18 = *(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 0x1b78);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        piVar14 = (int *)func_0x01f9431c(iVar16,uVar18,uVar13,0);
        if ((piVar14 == (int *)0x0) || (*piVar14 != *piVar11)) {
          piVar14 = (int *)0x0;
          func_0x0079f71c(0);
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        iVar16 = func_0x02812ee8(piVar14,0);
        *(undefined4 *)(unaff_r11 + -0x44) = 0;
        *(undefined4 *)(unaff_r11 + -0x48) = 0;
        *(undefined4 *)(unaff_r11 + -0x40) = 0;
        func_0x00bce010(unaff_r11 + -0x48,0,fVar20,0);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcdff8(iVar16,*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44)
                        ,*(undefined4 *)(unaff_r11 + -0x40));
        if (bVar1) {
          func_0x0079f71c(0);
        }
        iVar16 = func_0x02812ee8(piVar14,0);
        uVar13 = func_0x00bce070(0,0x43b40000,0);
        if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcec28(&uStack00000040,0,uVar13,0);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce004(iVar16,uStack00000040,in_stack_00000044,in_stack_00000048);
        if (bVar1) {
          func_0x0079f71c(0);
        }
        iVar16 = func_0x02812ee8(piVar14,0);
        if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce16c(&uStack00000034,0);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce178(iVar16,uStack00000034,in_stack_00000038,in_stack_0000003c);
        iVar16 = *(int *)(in_stack_00000030 + 0x500);
        if (iVar16 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar16,piVar14,*puVar10);
        iVar4 = iVar4 + 1;
      } while (puStack0000002c != (undefined4 *)iVar4);
    }
    else if ((int)puStack0000002c < iVar4) {
      iVar19 = iVar4 + -1;
      iVar16 = (int)puStack0000002c + -1;
      if (iVar16 < iVar19) {
        piVar5 = *(int **)(_UNK_00877140 + 0x876fec);
        puVar6 = *(undefined4 **)(_UNK_00877144 + 0x876ff8);
        piVar7 = *(int **)(_UNK_00877148 + 0x877004);
        puVar10 = *(undefined4 **)(_UNK_0087714c + 0x87700c);
        do {
          if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar15 = func_0x027d5e2c(*puVar6);
          iVar17 = *(int *)(in_stack_00000030 + 0x500);
          uVar13 = *(undefined4 *)(*(int *)(*piVar7 + 0x5c) + 0x1b78);
          if (iVar17 == 0) {
            func_0x0079f71c(0);
          }
          uVar18 = func_0x00bce274(iVar17,iVar19,*puVar10);
          if (iVar15 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f943a8(iVar15,uVar13,uVar18,1);
          iVar19 = iVar19 + -1;
        } while (iVar16 < iVar19);
      }
      iVar16 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar16 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00bcecf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00bced00 + _UNK_00bcecfc))
                (iVar16,puStack0000002c,iVar4 - (int)puStack0000002c,
                 **(undefined4 **)(_UNK_00877150 + 0x8770dc));
      return;
    }
  }
  return;
}


