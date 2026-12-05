/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12ABA90
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: protected override uint GetMaxLayerUsed() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_protected_override_uint_GetMaxLayerUsed_012ABA90
 * Function entry: 012aba90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_protected_override_uint_GetMaxLayerUsed_012ABA90(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  int *piVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  int iVar28;
  int *piVar29;
  undefined4 *puVar30;
  int iVar31;
  int iVar32;
  undefined4 uVar33;
  undefined8 *puVar34;
  undefined4 *puVar35;
  undefined4 *puVar36;
  int iVar37;
  int unaff_r10;
  int unaff_r11;
  undefined8 in_d16;
  undefined8 in_d17;
  int iStack00000034;
  
  *(undefined8 *)(unaff_r11 + -0x30) = in_d16;
  *(undefined8 *)(unaff_r11 + -0x28) = in_d17;
  iVar31 = *(int *)(unaff_r10 + 0x24);
  if (iVar31 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139ab68(iVar31,**(undefined4 **)(_UNK_012ac3e4 + 0x12abab8));
  iVar31 = _UNK_012ac45c;
  *(undefined4 *)(unaff_r11 + -0x68) = 0;
  *(undefined4 *)(unaff_r11 + -0x50) = 0xffffffff;
  puVar35 = *(undefined4 **)(_UNK_012ac3e8 + 0x12abae0);
  puVar36 = *(undefined4 **)(_UNK_012ac3ec + 0x12abaec);
  puVar1 = *(undefined4 **)(_UNK_012ac3f0 + 0x12abaf8);
  puVar2 = *(undefined4 **)(_UNK_012ac450 + 0x12abb04);
  piVar3 = *(int **)(_UNK_012ac454 + 0x12abb10);
  puVar4 = *(undefined4 **)
            (
            FF1622_NewPlayerAnimationSystemComponent_protected_override_void_OnTransitionToDefaultState_012ABB1C
            + _UNK_012ac458);
  puVar5 = *(undefined4 **)(iVar31 + 0x12abb24);
  piVar6 = *(int **)(_UNK_012ac460 + 0x12abb30);
  puVar7 = *(undefined4 **)(_UNK_012ac3f4 + 0x12abb3c);
  puVar8 = *(undefined4 **)(_UNK_012ac3f8 + 0x12abb48);
  puVar9 = *(undefined4 **)(_UNK_012ac3fc + 0x12abb54);
  puVar10 = *(undefined4 **)(_UNK_012ac400 + 0x12abb60);
  *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(_UNK_012ac404 + 0x12abb6c);
  *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(_UNK_012ac408 + 0x12abb78);
  *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(_UNK_012ac40c + 0x12abb84);
  puVar11 = *(undefined4 **)(_UNK_012ac424 + 0x12abb90);
  piVar12 = *(int **)(_UNK_012ac428 + 0x12abb9c);
  piVar13 = *(int **)(_UNK_012ac42c + 0x12abba8);
  puVar14 = *(undefined4 **)(_UNK_012ac430 + 0x12abbb4);
  piVar15 = *(int **)(_UNK_012ac434 + 0x12abbc0);
  piVar16 = *(int **)(_UNK_012ac438 + 0x12abbcc);
  puVar17 = *(undefined4 **)(_UNK_012ac43c + 0x12abbd8);
  piVar18 = *(int **)(_UNK_012ac440 + 0x12abbe4);
  piVar19 = *(int **)(_UNK_012ac444 + 0x12abbf0);
  piVar20 = *(int **)(_UNK_012ac448 + 0x12abbfc);
  piVar21 = *(int **)(_UNK_012ac44c + 0x12abc08);
  puVar22 = *(undefined4 **)(_UNK_012ac410 + 0x12abc14);
  puVar23 = *(undefined4 **)(_UNK_012ac414 + 0x12abc20);
  *(undefined4 *)(unaff_r11 + -0x44) = *(undefined4 *)(_UNK_012ac418 + 0x12abc2c);
  *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(_UNK_012ac41c + 0x12abc38);
  puVar24 = *(undefined4 **)(_UNK_012ac420 + 0x12abc44);
  *(undefined4 *)(unaff_r11 + -100) = 0;
  iStack00000034 = 0;
  while( true ) {
    iVar31 = *(int *)(unaff_r10 + 0x20);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    iVar31 = func_0x01399aa0(iVar31,*puVar35);
    if (iVar31 <= iStack00000034) break;
    iVar31 = *(int *)(unaff_r10 + 0x20);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    iVar31 = func_0x01399aac(iVar31,iStack00000034,*puVar36);
    iVar32 = *(int *)(unaff_r10 + 0x24);
    if (iVar31 == 0) {
      func_0x0079f71c(0);
    }
    *(int *)(unaff_r11 + -0x4c) = iVar31;
    uVar33 = *(undefined4 *)(iVar31 + 8);
    *(undefined4 **)(unaff_r11 + -0x54) = (undefined4 *)(iVar31 + 8);
    if (iVar32 == 0) {
      func_0x0079f71c(0);
    }
    iVar31 = func_0x0139ac04(iVar32,uVar33,*puVar1);
    if (iVar31 == 1) {
      piVar25 = (int *)func_0x007add8c(*puVar2,*(undefined4 *)(unaff_r11 + -0x54));
      if (piVar25 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar33 = (**(code **)(*piVar25 + 0xd8))(piVar25,*(undefined4 *)(*piVar25 + 0xdc));
      if (piVar25 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar26 = (undefined4 *)func_0x007ae300(piVar25);
      **(undefined4 **)(unaff_r11 + -0x54) = *puVar26;
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar33 = func_0x027a4c40(*puVar5,uVar33,*puVar4,0);
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c834(uVar33,0);
    }
    else {
      puVar26 = *(undefined4 **)(unaff_r11 + -0x54);
      uVar33 = *puVar26;
      iVar31 = *(int *)(unaff_r10 + 0x24);
      uVar27 = func_0x007ade20(*puVar7);
      func_0x0139ac10(uVar27,*puVar8);
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139abb0(iVar31,uVar33,uVar27,*puVar9);
      iVar31 = *(int *)(unaff_r10 + 0x24);
      uVar33 = *puVar26;
      if (iVar31 == 0) {
        func_0x0079f71c(0);
      }
      iVar31 = func_0x0139ac1c(iVar31,uVar33,*puVar10);
      iVar37 = 0;
      iVar32 = *(int *)(unaff_r11 + -0x4c);
      while( true ) {
        puVar34 = (undefined8 *)(unaff_r11 + -0x30);
        if (iVar32 == 0) {
          func_0x0079f71c(0);
        }
        iVar32 = *(int *)(iVar32 + 0xc);
        if (iVar32 == 0) {
          func_0x0079f71c(0);
        }
        iVar32 = func_0x01399aa0(iVar32,**(undefined4 **)(unaff_r11 + -0x58));
        if (iVar32 <= iVar37) break;
        iVar32 = *(int *)(*(int *)(unaff_r11 + -0x4c) + 0xc);
        if (iVar32 == 0) {
          func_0x0079f71c(0);
        }
        iVar32 = func_0x01399aac(iVar32,iVar37,**(undefined4 **)(unaff_r11 + -0x5c));
        if (iVar32 == 0) {
          func_0x0079f71c(0);
        }
        puVar26 = (undefined4 *)(iVar32 + 8);
        uVar33 = *puVar26;
        if (iVar31 == 0) {
          func_0x0079f71c(0);
        }
        iVar28 = func_0x0139ac28(iVar31,uVar33,**(undefined4 **)(unaff_r11 + -0x60));
        if (iVar28 == 1) {
          piVar25 = (int *)func_0x007b3b9c(*puVar11,5);
          if (piVar25 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar33 = *(undefined4 *)(unaff_r11 + -0x54);
          if ((*piVar12 != 0) &&
             (iVar32 = func_0x007ae0cc(*piVar12,*(undefined4 *)(*piVar25 + 0x20)), iVar32 == 0)) {
            uVar27 = func_0x007a0dd8();
            func_0x0079f670(uVar27,0,0);
          }
          iVar32 = *piVar13;
          if (piVar25[3] == 0) {
            uVar27 = func_0x007a068c();
            func_0x0079f670(uVar27,0,0);
          }
          piVar25[4] = iVar32;
          piVar29 = (int *)func_0x007add8c(*puVar14,uVar33);
          if (piVar29 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar32 = (**(code **)(*piVar29 + 0xd8))(piVar29,*(undefined4 *)(*piVar29 + 0xdc));
          if (piVar29 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          puVar30 = (undefined4 *)func_0x007ae300(piVar29);
          **(undefined4 **)(unaff_r11 + -0x54) = *puVar30;
          if ((iVar32 != 0) &&
             (iVar28 = func_0x007ae0cc(iVar32,*(undefined4 *)(*piVar25 + 0x20)), iVar28 == 0)) {
            uVar33 = func_0x007a0dd8();
            func_0x0079f670(uVar33,0,0);
          }
          if ((uint)piVar25[3] < 2) {
            uVar33 = func_0x007a068c();
            func_0x0079f670(uVar33,0,0);
          }
          piVar25[5] = iVar32;
          if ((*piVar15 != 0) &&
             (iVar32 = func_0x007ae0cc(*piVar15,*(undefined4 *)(*piVar25 + 0x20)), iVar32 == 0)) {
            uVar33 = func_0x007a0dd8();
            func_0x0079f670(uVar33,0,0);
          }
          iVar32 = *piVar16;
          if ((uint)piVar25[3] < 3) {
            uVar33 = func_0x007a068c();
            func_0x0079f670(uVar33,0,0);
          }
          piVar25[6] = iVar32;
          piVar29 = (int *)func_0x007add8c(*puVar17,puVar26);
          if (piVar29 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar32 = (**(code **)(*piVar29 + 0xd8))(piVar29,*(undefined4 *)(*piVar29 + 0xdc));
          if (piVar29 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          puVar30 = (undefined4 *)func_0x007ae300(piVar29);
          *puVar26 = *puVar30;
          if ((iVar32 != 0) &&
             (iVar28 = func_0x007ae0cc(iVar32,*(undefined4 *)(*piVar25 + 0x20)), iVar28 == 0)) {
            uVar33 = func_0x007a0dd8();
            func_0x0079f670(uVar33,0,0);
          }
          if ((uint)piVar25[3] < 4) {
            uVar33 = func_0x007a068c();
            func_0x0079f670(uVar33,0,0);
          }
          piVar25[7] = iVar32;
          if ((*piVar18 != 0) &&
             (iVar32 = func_0x007ae0cc(*piVar18,*(undefined4 *)(*piVar25 + 0x20)), iVar32 == 0)) {
            uVar33 = func_0x007a0dd8();
            func_0x0079f670(uVar33,0,0);
          }
          iVar32 = *piVar19;
          if ((uint)piVar25[3] < 5) {
            uVar33 = func_0x007a068c();
            func_0x0079f670(uVar33,0,0);
          }
          piVar25[8] = iVar32;
          if (((*(byte *)(*piVar20 + 0xbf) & 2) != 0) && (*(int *)(*piVar20 + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar33 = func_0x027b3420(piVar25,0);
          if (((*(byte *)(*piVar21 + 0xbf) & 2) != 0) && (*(int *)(*piVar21 + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x0280c834(uVar33,0);
          iVar32 = *(int *)(unaff_r11 + -0x4c);
        }
        else {
          uVar33 = *(undefined4 *)(iVar32 + 8);
          uVar27 = *(undefined4 *)(iVar32 + 0xc);
          if (iVar31 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0139ac34(iVar31,uVar33,uVar27,*puVar22);
          iVar32 = *(int *)(iVar32 + 0xc);
          if (iVar32 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399bd8((undefined8 *)(unaff_r11 + -0x40),iVar32,*puVar23);
          *puVar34 = *(undefined8 *)(unaff_r11 + -0x40);
          *(undefined8 *)(unaff_r11 + -0x28) = *(undefined8 *)(unaff_r11 + -0x38);
          while (iVar32 = func_0x0216deb4(puVar34,**(undefined4 **)(unaff_r11 + -0x44)), iVar32 != 0
                ) {
            iVar32 = func_0x0216df8c(puVar34,**(undefined4 **)(unaff_r11 + -0x48));
            iVar28 = *(int *)(unaff_r10 + 0x28);
            if (iVar32 == 0) {
              func_0x0079f71c(0);
            }
            uVar33 = func_0x0292ca78(iVar32,0);
            if (iVar28 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0139a94c(iVar28,iVar32,uVar33,0);
          }
          *(int *)(unaff_r11 + -0x50) = *(int *)(unaff_r11 + -0x50) + 1;
          func_0x0216dd40(puVar34,*puVar24);
          iVar28 = *(int *)(unaff_r11 + -0x50);
          iVar32 = *(int *)(unaff_r11 + -0x4c);
          if (iVar28 == -1) {
            *(undefined4 *)(unaff_r11 + -0x50) = 0xffffffff;
            if (*(int *)(unaff_r11 + -100) == 0) {
              *(undefined4 *)(unaff_r11 + -0x68) = 0;
              *(undefined4 *)(unaff_r11 + -100) = 0;
            }
            else {
              *(undefined4 *)(unaff_r11 + -100) = 0;
              func_0x0079f670(*(undefined4 *)(unaff_r11 + -0x68),0,0);
              *(undefined4 *)(unaff_r11 + -0x68) = 0;
            }
          }
          else {
            *(int *)(unaff_r11 + -0x50) = iVar28 + ~(iVar28 >> 0x1f);
          }
        }
        iVar37 = iVar37 + 1;
      }
    }
    iStack00000034 = iStack00000034 + 1;
  }
  return;
}


