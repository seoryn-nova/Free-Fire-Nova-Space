/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102D4A0
 * Type: MatchGame
 * IL2CPP signature: public void EndObserver() { }
 * Ghidra function: FF1622_MatchGame_public_void_EndObserver_0102D4A0
 * Function entry: 0102d4a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_void_EndObserver_0102D4A0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar9;
  undefined4 *unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x023eeeb4();
  iVar6 = *(int *)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0x34) = 1;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102d71c + 0x102d508));
  iVar2 = **(int **)(_UNK_0102d720 + 0x102d524);
  if (iVar6 == 0) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102d72c + 0x102d5c4));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102d730 + 0x102d5e8));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = 1;
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102d724 + 0x102d554));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102d728 + 0x102d578));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = 0;
  }
  func_0x019ec6ac(iVar6,uVar4,0,1);
  if (((*(byte *)(**(int **)(_UNK_0102d734 + 0x102d62c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102d734 + 0x102d62c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x01d154c8(**(undefined4 **)
                            (_FF1622_MatchGame_public_void_RoomSpectatorRequestQuitMatch_0102D738 +
                            0x102d654));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01f27538(iVar6,**(undefined4 **)
                                  (
                                  FF1622_MatchGame_public_void_RoomSpectatorRequestQuitMatch_0102D738
                                  + 0x102d678));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019e9148(iVar6,0);
  iVar6 = func_0x01d154c8(**(undefined4 **)(iRam0102d740 + 0x102d6ac));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(iRam0102d744 + 0x102d6d0));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019e93a8(iVar6,0);
  uVar4 = unaff_r11[-4];
  uVar7 = unaff_r11[-3];
  uVar8 = unaff_r11[-2];
  uVar9 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r9;
  unaff_r11[-2] = unaff_r8;
  unaff_r11[-3] = unaff_r7;
  unaff_r11[-4] = uVar8;
  unaff_r11[-5] = uVar7;
  unaff_r11[-6] = uVar4;
  if (*(char *)(_UNK_0102c6b0 + 0x102bb78) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0102c6b4 + 0x102bb8c));
    *(undefined1 *)(_UNK_0102c6b8 + 0x102bba0) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102c6bc + 0x102bba8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6c0 + 0x102bbd0));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102c6c4 + 0x102bbf4));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(unaff_r4 + 0x20);
  iVar6 = *(int *)(iVar6 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar2 + 0x54);
  iVar2 = **(int **)(_UNK_0102c6c8 + 0x102bc3c);
  if (iVar6 == 0) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6d8 + 0x102bccc));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6dc + 0x102bce4),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(_UNK_0102c6e0 + 0x102bd08);
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6cc + 0x102bc6c));
    uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6d0 + 0x102bc84),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar1 = *(undefined4 **)(_UNK_0102c6d4 + 0x102bca8);
  }
  uVar4 = func_0x019b9834(iVar6,*puVar1,uVar4,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar4,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x58);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x88);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x28);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x8c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x90);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x24);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x60);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  if (((*(byte *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                            _UNK_0102c6e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                         _UNK_0102c6e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6e8 + 0x102bf58));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102c6ec + 0x102bf7c));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar11 = func_0x012615e0(iVar6,0);
  iVar6 = **(int **)(_UNK_0102c6f0 + 0x102bfb8);
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = **(int **)(_UNK_0102c6f4 + 0x102bfe0);
  }
  switch(*(undefined4 *)(unaff_r4 + 0x34)) {
  case 0:
    iVar6 = *(int *)(unaff_r4 + 0x38);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399aa0(iVar6,**(undefined4 **)(&UNK_0102c030 + _UNK_0102c714));
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x58);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x0280a20c(iVar6,0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,iVar2 == 0,0);
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,iVar2 != 0,0);
    goto joined_r0x0102c4a8;
  case 1:
    iVar2 = *(int *)(unaff_r4 + 0x3c);
    iVar6 = **(int **)(iVar6 + 0x5c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
    iVar5 = *(int *)(unaff_r4 + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)uVar11 == iVar6 && (int)((ulonglong)uVar11 >> 0x20) == 0) {
      iVar6 = *(int *)(iVar5 + 0x88);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0280a20c(iVar6,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar6,1,0);
      iVar6 = *(int *)(unaff_r4 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x60);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = false;
    }
    else {
      iVar6 = *(int *)(iVar5 + 0x8c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar6,iVar2 == 0,0);
      iVar6 = *(int *)(unaff_r4 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x60);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = iVar2 != 0;
    }
    FUN_02813134(iVar6,bVar10,0);
joined_r0x0102c4a8:
    if (iVar2 == 0) goto LAB_0102c5ac;
    break;
  case 2:
    iVar6 = *(int *)(unaff_r4 + 0x2c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01d457a0(iVar6,0,0);
    if (iVar6 == 0) {
      bVar10 = true;
    }
    else {
      iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(&UNK_0102c1f0 + _UNK_0102c70c));
      bVar10 = iVar6 == 0;
    }
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,!bVar10,0);
    if (bVar10) goto LAB_0102c5ac;
    break;
  case 3:
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,0,0);
    if (((*(byte *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6fc + 0x102c26c));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102c700 + 0x102c290));
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    bVar10 = false;
    iVar6 = func_0x01d56340(iVar6,0);
    bVar3 = true;
    if ((iVar6 != 0) &&
       (iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar6 == 0)) {
      iVar6 = *(int *)(unaff_r4 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x90);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar10 = true;
      bVar3 = false;
      FUN_02813134(iVar6,1,0);
    }
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    goto LAB_0102c53c;
  case 4:
    iVar6 = func_0x01028af8();
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0xc);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x01f52290(iVar6,0);
    iVar6 = *(int *)(unaff_r4 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar7 = func_0x01dd367c(iVar6,uVar4,0);
    iVar6 = *(int *)(unaff_r4 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x01dd2c20(iVar6,uVar4,uVar7,0);
    iVar6 = *(int *)(unaff_r4 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01dd4ac0(iVar6,uVar4,0,0);
    if (iVar6 == 0) {
      bVar10 = true;
    }
    else {
      iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
      bVar10 = iVar6 == 0;
    }
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    bVar3 = !bVar10;
LAB_0102c53c:
    FUN_02813134(iVar6,bVar3,0);
    if (bVar10) goto LAB_0102c5ac;
  }
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x28);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x0280a20c(iVar6,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  func_0x0102ed24();
LAB_0102c5ac:
  if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
    return;
  }
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x48);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  if (*(int *)(unaff_r4 + 0x5c) != 1) {
    return;
  }
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x48);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(unaff_r4 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  if (iVar6 == 0) {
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
      uVar4 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar4,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,0);
  return;
}


