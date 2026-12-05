/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102A7B8
 * Type: MatchGame
 * IL2CPP signature: public virtual bool IsOnlineGame() { }
 * Ghidra function: FF1622_MatchGame_public_virtual_bool_IsOnlineGame_0102A7B8
 * Function entry: 0102a7b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_virtual_bool_IsOnlineGame_0102A7B8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  bool in_ZR;
  bool bVar9;
  undefined8 uVar10;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x01dd367c();
  iVar8 = *(int *)(unaff_r4 + 0x30);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01dd2c20(iVar8);
  iVar8 = *(int *)(unaff_r4 + 0x30);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x01dd4ac0(iVar8,uVar1,0,0);
  if ((iVar8 == 0) ||
     (iVar8 = func_0x01399aa0(iVar8,**(undefined4 **)(_UNK_0102ab3c + 0x102a840)), iVar8 == 0)) {
    iVar8 = *(int *)(unaff_r4 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
      uVar10 = func_0x01dd48e8(0,uVar1,0);
      func_0x0079f71c(0);
    }
    else {
      uVar10 = func_0x01dd48e8(iVar8,uVar1,0);
    }
    func_0x01dd8b44(iVar8,uVar1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  }
  else if (*(char *)(unaff_r4 + 0x65) == '\0') {
    iVar8 = *(int *)(unaff_r4 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01ddaf3c(iVar8,uVar1,0);
  }
  else {
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(unaff_r4 + 0x30);
    iVar8 = *(int *)(iVar8 + 0x2c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01dd4ac0(iVar6,uVar1,0,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e68fec(iVar8,uVar1,1,0);
  }
  uVar1 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r9;
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  unaff_r11[-5] = unaff_r11[-5];
  unaff_r11[-6] = unaff_r11[-6];
  if (*(char *)(_UNK_0102c6b0 + 0x102bb78) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0102c6b4 + 0x102bb8c));
    *(undefined1 *)(_UNK_0102c6b8 + 0x102bba0) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6c0 + 0x102bbd0));
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x01f27538(iVar8,**(undefined4 **)(_UNK_0102c6c4 + 0x102bbf4));
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(unaff_r4 + 0x20);
  iVar8 = *(int *)(iVar8 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = *(int *)(iVar6 + 0x54);
  iVar6 = **(int **)(_UNK_0102c6c8 + 0x102bc3c);
  if (iVar8 == 0) {
    if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6d8 + 0x102bccc));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6dc + 0x102bce4),0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(_UNK_0102c6e0 + 0x102bd08);
  }
  else {
    if (((*(ushort *)(iVar6 + 0xbe) & 0x200) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6cc + 0x102bc6c));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6d0 + 0x102bc84),0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    puVar3 = *(undefined4 **)(_UNK_0102c6d4 + 0x102bca8);
  }
  uVar2 = func_0x019b9834(iVar8,*puVar3,uVar2,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar7,uVar2,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x58);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x88);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x8c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x90);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x24);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x60);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,1,0);
  if (((*(byte *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                            _UNK_0102c6e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                         _UNK_0102c6e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6e8 + 0x102bf58));
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x01f27538(iVar8,**(undefined4 **)(_UNK_0102c6ec + 0x102bf7c));
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar10 = func_0x012615e0(iVar8,0);
  iVar8 = **(int **)(_UNK_0102c6f0 + 0x102bfb8);
  if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
    func_0x00785150();
    iVar8 = **(int **)(_UNK_0102c6f4 + 0x102bfe0);
  }
  switch(*(undefined4 *)(unaff_r4 + 0x34)) {
  case 0:
    iVar8 = *(int *)(unaff_r4 + 0x38);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01399aa0(iVar8,**(undefined4 **)(&UNK_0102c030 + _UNK_0102c714));
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x58);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x0280a20c(iVar8,0);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar8,iVar6 == 0,0);
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x60);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar8,iVar6 != 0,0);
    goto joined_r0x0102c4a8;
  case 1:
    iVar6 = *(int *)(unaff_r4 + 0x3c);
    iVar8 = **(int **)(iVar8 + 0x5c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
    iVar7 = *(int *)(unaff_r4 + 0x20);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)uVar10 == iVar8 && (int)((ulonglong)uVar10 >> 0x20) == 0) {
      iVar8 = *(int *)(iVar7 + 0x88);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = func_0x0280a20c(iVar8,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar8,1,0);
      iVar8 = *(int *)(unaff_r4 + 0x20);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = *(int *)(iVar8 + 0x60);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = false;
    }
    else {
      iVar8 = *(int *)(iVar7 + 0x8c);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar8,iVar6 == 0,0);
      iVar8 = *(int *)(unaff_r4 + 0x20);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = *(int *)(iVar8 + 0x60);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = iVar6 != 0;
    }
    FUN_02813134(iVar8,bVar9,0);
joined_r0x0102c4a8:
    if (iVar6 == 0) goto LAB_0102c5ac;
    break;
  case 2:
    iVar8 = *(int *)(unaff_r4 + 0x2c);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01d457a0(iVar8,0,0);
    if (iVar8 == 0) {
      bVar9 = true;
    }
    else {
      iVar8 = func_0x01399aa0(iVar8,**(undefined4 **)(&UNK_0102c1f0 + _UNK_0102c70c));
      bVar9 = iVar8 == 0;
    }
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x60);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar8,!bVar9,0);
    if (bVar9) goto LAB_0102c5ac;
    break;
  case 3:
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x60);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar8,0,0);
    if (((*(byte *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6fc + 0x102c26c));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01f27538(iVar8,**(undefined4 **)(_UNK_0102c700 + 0x102c290));
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    bVar9 = false;
    iVar8 = func_0x01d56340(iVar8,0);
    bVar5 = true;
    if ((iVar8 != 0) &&
       (iVar8 = func_0x01399aa0(iVar8,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar8 == 0)) {
      iVar8 = *(int *)(unaff_r4 + 0x20);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = *(int *)(iVar8 + 0x90);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = true;
      bVar5 = false;
      FUN_02813134(iVar8,1,0);
    }
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x24);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    goto LAB_0102c53c;
  case 4:
    iVar8 = func_0x01028af8();
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0xc);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01f52290(iVar8,0);
    iVar8 = *(int *)(unaff_r4 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x01dd367c(iVar8,uVar2,0);
    iVar8 = *(int *)(unaff_r4 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01dd2c20(iVar8,uVar2,uVar4,0);
    iVar8 = *(int *)(unaff_r4 + 0x30);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = func_0x01dd4ac0(iVar8,uVar2,0,0);
    if (iVar8 == 0) {
      bVar9 = true;
    }
    else {
      iVar8 = func_0x01399aa0(iVar8,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
      bVar9 = iVar8 == 0;
    }
    iVar8 = *(int *)(unaff_r4 + 0x20);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(iVar8 + 0x60);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = !bVar9;
LAB_0102c53c:
    FUN_02813134(iVar8,bVar5,0);
    if (bVar9) goto LAB_0102c5ac;
  }
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x28);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,1,0);
  func_0x0102ed24();
LAB_0102c5ac:
  if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
    return;
  }
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x48);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,1,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x44);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,1,0);
  if (*(int *)(unaff_r4 + 0x5c) != 1) {
    return;
  }
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x48);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar8,0,0);
  iVar8 = *(int *)(unaff_r4 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x44);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar1;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar8,0);
  return;
}


