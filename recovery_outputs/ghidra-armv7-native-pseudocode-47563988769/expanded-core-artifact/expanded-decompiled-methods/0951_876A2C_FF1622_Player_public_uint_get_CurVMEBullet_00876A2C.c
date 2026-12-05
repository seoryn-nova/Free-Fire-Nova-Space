/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x876A2C
 * Type: Player
 * IL2CPP signature: public uint get_CurVMEBullet() { }
 * Ghidra function: FF1622_Player_public_uint_get_CurVMEBullet_00876A2C
 * Function entry: 00876a2c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_uint_get_CurVMEBullet_00876A2C(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  int unaff_r6;
  int iVar19;
  int unaff_r11;
  bool in_ZR;
  uint in_fpscr;
  float fVar20;
  int in_stack_00000030;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(iRam0087710c + 0x876a3c));
    *(undefined1 *)(iRam00877110 + 0x876a50) = 1;
  }
  if (((*(byte *)(**(int **)(iRam00877114 + 0x876a58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00877114 + 0x876a58) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011dc700(0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar4 + 0x5c);
  iVar19 = *(int *)(in_stack_00000030 + 0x500);
  iVar4 = iVar5;
  if (iVar5 < 1) {
    iVar4 = unaff_r6;
  }
  if (unaff_r6 <= iVar5) {
    iVar4 = unaff_r6;
  }
  if (iVar4 < 1) {
    if ((iVar19 != 0) &&
       (iVar4 = func_0x00bce28c(iVar19,**(undefined4 **)(iRam00877118 + 0x876e6c)), 0 < iVar4)) {
      iVar4 = 0;
      puVar7 = *(undefined4 **)(iRam0087711c + 0x876e8c);
      piVar6 = *(int **)(iRam00877124 + 0x876e98);
      puVar11 = *(undefined4 **)(iRam00877128 + 0x876ea4);
      piVar8 = *(int **)(iRam0087712c + 0x876eac);
      puVar13 = *(undefined4 **)(iRam00877130 + 0x876eb4);
      while( true ) {
        iVar5 = *(int *)(in_stack_00000030 + 0x500);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x00bce28c(iVar5,*puVar7);
        if (iVar5 <= iVar4) break;
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x027d5e2c(*puVar11);
        iVar19 = *(int *)(in_stack_00000030 + 0x500);
        uVar14 = *(undefined4 *)(*(int *)(*piVar8 + 0x5c) + 0x1b78);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        uVar18 = func_0x00bce274(iVar19,iVar4,*puVar13);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f943a8(iVar5,uVar14,uVar18,1);
        iVar4 = iVar4 + 1;
      }
      iVar4 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00bce200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00bce208 + _UNK_00bce204))(iVar4,**(undefined4 **)(iRam00877120 + 0x876fac));
      return;
    }
  }
  else {
    if (iVar19 == 0) {
      iVar19 = func_0x007ade20(**(undefined4 **)(iRam00877134 + 0x876ad0));
      func_0x00bce1d8(iVar19,**(undefined4 **)(iRam00877138 + 0x876ae4));
      *(int *)(in_stack_00000030 + 0x500) = iVar19;
      if (iVar19 == 0) {
        iVar19 = 0;
        func_0x0079f71c(0);
      }
    }
    iVar5 = func_0x00bce28c(iVar19,**(undefined4 **)(iRam0087713c + 0x876b14));
    fVar3 = fRam00876eb8;
    fVar2 = fRam00876eb4;
    if (iVar5 < iVar4) {
      piVar6 = *(int **)(iRam00877158 + 0x876b44);
      puVar7 = *(undefined4 **)(iRam0087715c + 0x876b50);
      piVar8 = *(int **)(FF1622_Player_public_Vector3_get_OffsetPositionToMovePlatform_00876B5C +
                        iRam00877160);
      piVar9 = *(int **)(iRam00877168 + 0x876b68);
      piVar10 = *(int **)(iRam0087716c + 0x876b74);
      puVar11 = *(undefined4 **)(iRam00877170 + 0x876b80);
      piVar12 = *(int **)(iRam00877164 + 0x876b8c);
      puVar13 = *(undefined4 **)(iRam00877154 + 0x876b98);
      do {
        if (iVar5 < 1) {
          uVar14 = *(undefined4 *)(in_stack_00000030 + 0x1c8);
          fVar20 = fVar2;
        }
        else {
          iVar19 = *(int *)(in_stack_00000030 + 0x500);
          if (iVar19 == 0) {
            func_0x0079f71c(0);
          }
          iVar19 = func_0x00bce274(iVar19,0,*puVar13);
          if (iVar19 == 0) {
            func_0x0079f71c(0);
          }
          uVar14 = func_0x02812ee8(iVar19,0);
          fVar20 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = fVar20 * fVar3;
        }
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar19 = func_0x027d5e2c(*puVar7);
        uVar18 = *(undefined4 *)(*(int *)(*piVar8 + 0x5c) + 0x1b78);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        piVar15 = (int *)func_0x01f9431c(iVar19,uVar18,uVar14,0);
        if ((piVar15 == (int *)0x0) || (*piVar15 != *piVar12)) {
          piVar15 = (int *)0x0;
          func_0x0079f71c(0);
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        iVar19 = func_0x02812ee8(piVar15,0);
        *(undefined4 *)(unaff_r11 + -0x44) = 0;
        *(undefined4 *)(unaff_r11 + -0x48) = 0;
        *(undefined4 *)(unaff_r11 + -0x40) = 0;
        func_0x00bce010(unaff_r11 + -0x48,0,fVar20,0);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcdff8(iVar19,*(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44)
                        ,*(undefined4 *)(unaff_r11 + -0x40));
        if (bVar1) {
          func_0x0079f71c(0);
        }
        iVar19 = func_0x02812ee8(piVar15,0);
        uVar14 = func_0x00bce070(0,0x43b40000,0);
        if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcec28(&uStack00000040,0,uVar14,0);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce004(iVar19,uStack00000040,in_stack_00000044,in_stack_00000048);
        if (bVar1) {
          func_0x0079f71c(0);
        }
        iVar19 = func_0x02812ee8(piVar15,0);
        if (((*(byte *)(*piVar10 + 0xbf) & 2) != 0) && (*(int *)(*piVar10 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce16c(&uStack00000034,0);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce178(iVar19,uStack00000034,in_stack_00000038,in_stack_0000003c);
        iVar19 = *(int *)(in_stack_00000030 + 0x500);
        if (iVar19 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar19,piVar15,*puVar11);
        iVar5 = iVar5 + 1;
      } while (iVar4 != iVar5);
    }
    else if (iVar4 < iVar5) {
      iVar19 = iVar5 + -1;
      if (iVar4 + -1 < iVar19) {
        piVar6 = *(int **)(iRam00877140 + 0x876fec);
        puVar7 = *(undefined4 **)(iRam00877144 + 0x876ff8);
        piVar8 = *(int **)(iRam00877148 + 0x877004);
        puVar11 = *(undefined4 **)(iRam0087714c + 0x87700c);
        do {
          if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar16 = func_0x027d5e2c(*puVar7);
          iVar17 = *(int *)(in_stack_00000030 + 0x500);
          uVar14 = *(undefined4 *)(*(int *)(*piVar8 + 0x5c) + 0x1b78);
          if (iVar17 == 0) {
            func_0x0079f71c(0);
          }
          uVar18 = func_0x00bce274(iVar17,iVar19,*puVar11);
          if (iVar16 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f943a8(iVar16,uVar14,uVar18,1);
          iVar19 = iVar19 + -1;
        } while (iVar4 + -1 < iVar19);
      }
      iVar19 = *(int *)(in_stack_00000030 + 0x500);
      if (iVar19 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00bcecf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00bced00 + _UNK_00bcecfc))
                (iVar19,iVar4,iVar5 - iVar4,**(undefined4 **)(iRam00877150 + 0x8770dc));
      return;
    }
  }
  return;
}


