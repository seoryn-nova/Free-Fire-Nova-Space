/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102D738
 * Type: MatchGame
 * IL2CPP signature: public void RoomSpectatorRequestQuitMatch() { }
 * Ghidra function: FF1622_MatchGame_public_void_RoomSpectatorRequestQuitMatch_0102D738
 * Function entry: 0102d738
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_void_RoomSpectatorRequestQuitMatch_0102D738(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  if (*(char *)(_UNK_0102d8b0 + 0x102d760) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0102d8b4 + 0x102d774));
    *(undefined1 *)(_UNK_0102d8b8 + 0x102d788) = 1;
  }
  if (*(int *)(param_1 + 0x34) == 3) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = *(int *)(iVar6 + 100);
  iVar6 = **(int **)(_UNK_0102d8bc + 0x102d7b4);
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = **(int **)(_UNK_0102d8c0 + 0x102d7dc);
  }
  uVar8 = **(undefined4 **)(iVar6 + 0x5c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x023eeeb4(iVar7,uVar8,0);
  iVar6 = _UNK_0102d8c4;
  *(undefined4 *)(param_1 + 0x34) = 3;
  if (((*(byte *)(**(int **)(iVar6 + 0x102d818) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar6 + 0x102d818) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar6 = func_0x01d154c8(**(undefined4 **)(_UNK_0102d8c8 + 0x102d840));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x01f27538(iVar6,**(undefined4 **)(_UNK_0102d8cc + 0x102d864));
  cVar1 = *(char *)(param_1 + 0x40);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d565a0(iVar6,cVar1 == '\0',0);
  *(undefined1 *)(param_1 + 0x40) = 1;
  if (*(char *)(_UNK_0102da14 + 0x102d8ec) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0102da18 + 0x102d900));
    *(undefined1 *)(_UNK_0102da1c + 0x102d914) = 1;
  }
  if (*(int *)(param_1 + 0x34) != 3) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x2c);
  if (((*(byte *)(**(int **)(_UNK_0102da20 + 0x102d944) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0102da20 + 0x102d944) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar7 = func_0x01d154c8(**(undefined4 **)(_UNK_0102da24 + 0x102d96c));
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x01f27538(iVar7,**(undefined4 **)(_UNK_0102da28 + 0x102d990));
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = func_0x01d56340(iVar7,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e68fec(iVar6,uVar8,1,0);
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
  iVar7 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(iVar6 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar7 + 0x54);
  iVar7 = **(int **)(_UNK_0102c6c8 + 0x102bc3c);
  if (iVar6 == 0) {
    if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6d8 + 0x102bccc));
    uVar8 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6dc + 0x102bce4),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = *(undefined4 **)(_UNK_0102c6e0 + 0x102bd08);
  }
  else {
    if (((*(ushort *)(iVar7 + 0xbe) & 0x200) != 0) && (*(int *)(iVar7 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x027d5e2c(**(undefined4 **)(_UNK_0102c6cc + 0x102bc6c));
    uVar8 = func_0x007b3b9c(**(undefined4 **)(_UNK_0102c6d0 + 0x102bc84),0);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    puVar2 = *(undefined4 **)(_UNK_0102c6d4 + 0x102bca8);
  }
  uVar8 = func_0x019b9834(iVar6,*puVar2,uVar8,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar8,0);
  iVar6 = *(int *)(param_1 + 0x20);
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
  iVar6 = *(int *)(param_1 + 0x20);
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
  iVar6 = *(int *)(param_1 + 0x20);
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
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x8c);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x90);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x24);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x20);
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
  uVar10 = func_0x012615e0(iVar6,0);
  iVar6 = **(int **)(_UNK_0102c6f0 + 0x102bfb8);
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = **(int **)(_UNK_0102c6f4 + 0x102bfe0);
  }
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 0:
    iVar6 = *(int *)(param_1 + 0x38);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x01399aa0(iVar6,**(undefined4 **)(&UNK_0102c030 + _UNK_0102c714));
    iVar6 = *(int *)(param_1 + 0x20);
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
    FUN_02813134(iVar6,iVar7 == 0,0);
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,iVar7 != 0,0);
    goto joined_r0x0102c4a8;
  case 1:
    iVar7 = *(int *)(param_1 + 0x3c);
    iVar6 = **(int **)(iVar6 + 0x5c);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x01399aa0(iVar7,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
    iVar5 = *(int *)(param_1 + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)uVar10 == iVar6 && (int)((ulonglong)uVar10 >> 0x20) == 0) {
      iVar6 = *(int *)(iVar5 + 0x88);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0280a20c(iVar6,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar6,1,0);
      iVar6 = *(int *)(param_1 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x60);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = false;
    }
    else {
      iVar6 = *(int *)(iVar5 + 0x8c);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar6,iVar7 == 0,0);
      iVar6 = *(int *)(param_1 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x60);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = iVar7 != 0;
    }
    FUN_02813134(iVar6,bVar9,0);
joined_r0x0102c4a8:
    if (iVar7 == 0) goto LAB_0102c5ac;
    break;
  case 2:
    iVar6 = *(int *)(param_1 + 0x2c);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01d457a0(iVar6,0,0);
    if (iVar6 == 0) {
      bVar9 = true;
    }
    else {
      iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(&UNK_0102c1f0 + _UNK_0102c70c));
      bVar9 = iVar6 == 0;
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar6,!bVar9,0);
    if (bVar9) goto LAB_0102c5ac;
    break;
  case 3:
    iVar6 = *(int *)(param_1 + 0x20);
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
    bVar9 = false;
    iVar6 = func_0x01d56340(iVar6,0);
    bVar4 = true;
    if ((iVar6 != 0) &&
       (iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar6 == 0)) {
      iVar6 = *(int *)(param_1 + 0x20);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x90);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      bVar9 = true;
      bVar4 = false;
      FUN_02813134(iVar6,1,0);
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    goto LAB_0102c53c;
  case 4:
    iVar6 = func_0x01028af8(param_1);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0xc);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01f52290(iVar6,0);
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01dd367c(iVar6,uVar8,0);
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01dd2c20(iVar6,uVar8,uVar3,0);
    iVar6 = *(int *)(param_1 + 0x30);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x01dd4ac0(iVar6,uVar8,0,0);
    if (iVar6 == 0) {
      bVar9 = true;
    }
    else {
      iVar6 = func_0x01399aa0(iVar6,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
      bVar9 = iVar6 == 0;
    }
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = *(int *)(iVar6 + 0x60);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    bVar4 = !bVar9;
LAB_0102c53c:
    FUN_02813134(iVar6,bVar4,0);
    if (bVar9) goto LAB_0102c5ac;
  }
  iVar6 = *(int *)(param_1 + 0x20);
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
  func_0x0102ed24(param_1);
LAB_0102c5ac:
  if (*(int *)(param_1 + 0x34) == 2 || *(int *)(param_1 + 0x34) == 4) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x48);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,1,0);
  if (*(int *)(param_1 + 0x5c) != 1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x48);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar6,0,0);
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x44);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar8 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar8,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar6,0);
  return;
}


