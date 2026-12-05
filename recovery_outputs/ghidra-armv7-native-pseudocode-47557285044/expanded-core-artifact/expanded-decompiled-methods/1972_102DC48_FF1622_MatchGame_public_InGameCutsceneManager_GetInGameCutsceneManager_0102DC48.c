/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102DC48
 * Type: MatchGame
 * IL2CPP signature: public InGameCutsceneManager GetInGameCutsceneManager() { }
 * Ghidra function: FF1622_MatchGame_public_InGameCutsceneManager_GetInGameCutsceneManager_0102DC48
 * Function entry: 0102dc48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_InGameCutsceneManager_GetInGameCutsceneManager_0102DC48(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar9;
  undefined4 *unaff_r11;
  bool in_ZR;
  bool bVar10;
  undefined8 uVar11;
  
  if (!in_ZR) {
    return;
  }
  if (((*(byte *)(**(int **)(FF1622_MatchGame_protected_override_void_OnInputUpdate_0102DC58 +
                            _UNK_0102ddb0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_MatchGame_protected_override_void_OnInputUpdate_0102DC58 +
                         _UNK_0102ddb0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102ddb4 + 0x102dc80));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102ddb8 + 0x102dca4));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x01d545f4(iVar2,0);
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102ddbc + 0x102dcdc));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102ddc0 + 0x102dd00));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d5461c(iVar2,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar3;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x2c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e68fec(iVar2,uVar3,1,0);
  func_0x0102c718();
  uVar3 = unaff_r11[-4];
  uVar6 = unaff_r11[-3];
  uVar7 = unaff_r11[-2];
  uVar9 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r9;
  unaff_r11[-2] = unaff_r8;
  unaff_r11[-3] = unaff_r7;
  unaff_r11[-4] = uVar7;
  unaff_r11[-5] = uVar6;
  unaff_r11[-6] = uVar3;
  if (*(char *)(_UNK_0102c6b0 + 0x102bb78) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0102c6b4 + 0x102bb8c));
    *(undefined1 *)(_UNK_0102c6b8 + 0x102bba0) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6c0 + 0x102bbd0));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102c6c4 + 0x102bbf4));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(unaff_r4 + 0x20);
  iVar2 = *(int *)(iVar2 + 0xc);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar8 + 0x54);
  iVar8 = **(int **)(_UNK_0102c6c8 + 0x102bc3c);
  if (iVar2 == 0) {
    if (((*(ushort *)(iVar8 + 0xbe) & 0x200) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6d8 + 0x102bccc));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6dc + 0x102bce4),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(_UNK_0102c6e0 + 0x102bd08);
  }
  else {
    if (((*(ushort *)(iVar8 + 0xbe) & 0x200) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6cc + 0x102bc6c));
    uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6d0 + 0x102bc84),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(_UNK_0102c6d4 + 0x102bca8);
  }
  uVar3 = func_0x019b9834(iVar2,*puVar1,uVar3,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar3,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x58);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x88);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x8c);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x90);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x60);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  if (((*(byte *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                            _UNK_0102c6e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                         _UNK_0102c6e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6e8 + 0x102bf58));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102c6ec + 0x102bf7c));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar11 = func_0x012615e0(iVar2,0);
  iVar2 = **(int **)(_UNK_0102c6f0 + 0x102bfb8);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0102c6f4 + 0x102bfe0);
  }
  switch(*(undefined4 *)(unaff_r4 + 0x34)) {
  case 0:
    iVar2 = *(int *)(unaff_r4 + 0x38);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01399aa0(iVar2,**(undefined4 **)(&UNK_0102c030 + _UNK_0102c714));
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x58);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0280a20c(iVar2,0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,iVar8 == 0,0);
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x60);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,iVar8 != 0,0);
    goto joined_r0x0102c4a8;
  case 1:
    iVar8 = *(int *)(unaff_r4 + 0x3c);
    iVar2 = **(int **)(iVar2 + 0x5c);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01399aa0(iVar8,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
    iVar5 = *(int *)(unaff_r4 + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)uVar11 == iVar2 && (int)((ulonglong)uVar11 >> 0x20) == 0) {
      iVar2 = *(int *)(iVar5 + 0x88);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0280a20c(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar2,1,0);
      iVar2 = *(int *)(unaff_r4 + 0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x60);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = false;
    }
    else {
      iVar2 = *(int *)(iVar5 + 0x8c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar2,iVar8 == 0,0);
      iVar2 = *(int *)(unaff_r4 + 0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x60);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = iVar8 != 0;
    }
    FUN_02813134(iVar2,bVar10,0);
joined_r0x0102c4a8:
    if (iVar8 == 0) goto LAB_0102c5ac;
    break;
  case 2:
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01d457a0(iVar2,0,0);
    if (iVar2 == 0) {
      bVar10 = true;
    }
    else {
      iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(&UNK_0102c1f0 + _UNK_0102c70c));
      bVar10 = iVar2 == 0;
    }
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x60);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,!bVar10,0);
    if (bVar10) goto LAB_0102c5ac;
    break;
  case 3:
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x60);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar2,0,0);
    if (((*(byte *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6fc + 0x102c26c));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_0102c700 + 0x102c290));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    bVar10 = false;
    iVar2 = func_0x01d56340(iVar2,0);
    bVar4 = true;
    if ((iVar2 != 0) &&
       (iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar2 == 0)) {
      iVar2 = *(int *)(unaff_r4 + 0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x90);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = true;
      bVar4 = false;
      FUN_02813134(iVar2,1,0);
    }
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    goto LAB_0102c53c;
  case 4:
    iVar2 = func_0x01028af8();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01f52290(iVar2,0);
    iVar2 = *(int *)(unaff_r4 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = func_0x01dd367c(iVar2,uVar3,0);
    iVar2 = *(int *)(unaff_r4 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01dd2c20(iVar2,uVar3,uVar6,0);
    iVar2 = *(int *)(unaff_r4 + 0x30);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01dd4ac0(iVar2,uVar3,0,0);
    if (iVar2 == 0) {
      bVar10 = true;
    }
    else {
      iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
      bVar10 = iVar2 == 0;
    }
    iVar2 = *(int *)(unaff_r4 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x60);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    bVar4 = !bVar10;
LAB_0102c53c:
    FUN_02813134(iVar2,bVar4,0);
    if (bVar10) goto LAB_0102c5ac;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0280a20c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  func_0x0102ed24();
LAB_0102c5ac:
  if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,1,0);
  if (*(int *)(unaff_r4 + 0x5c) != 1) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x48);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar2,0,0);
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x44);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar9;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


