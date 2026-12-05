/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102BF24
 * Type: MatchGame
 * IL2CPP signature: protected virtual void OnLeaveMatchGame() { }
 * Ghidra function: FF1622_MatchGame_protected_virtual_void_OnLeaveMatchGame_0102BF24
 * Function entry: 0102bf24
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_protected_virtual_void_OnLeaveMatchGame_0102BF24(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (((*(byte *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                            _UNK_0102c6e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_MatchGame_public_WolfTrapManager_GetWolfTrapManager_0102BF30 +
                         _UNK_0102c6e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6e8 + 0x102bf58));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102c6ec + 0x102bf7c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = func_0x012615e0(iVar1,0);
  iVar1 = **(int **)(_UNK_0102c6f0 + 0x102bfb8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0102c6f4 + 0x102bfe0);
  }
  switch(*(undefined4 *)(unaff_r4 + 0x34)) {
  case 0:
    iVar1 = *(int *)(unaff_r4 + 0x38);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01399aa0(iVar1,**(undefined4 **)(&UNK_0102c030 + _UNK_0102c714));
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,iVar5 == 0,0);
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,iVar5 != 0,0);
    goto joined_r0x0102c4a8;
  case 1:
    iVar5 = *(int *)(unaff_r4 + 0x3c);
    iVar1 = **(int **)(iVar1 + 0x5c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01399aa0(iVar5,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
    iVar6 = *(int *)(unaff_r4 + 0x20);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)uVar8 == iVar1 && (int)((ulonglong)uVar8 >> 0x20) == 0) {
      iVar1 = *(int *)(iVar6 + 0x88);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0280a20c(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,1,0);
      iVar1 = *(int *)(unaff_r4 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x60);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar7 = false;
    }
    else {
      iVar1 = *(int *)(iVar6 + 0x8c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,iVar5 == 0,0);
      iVar1 = *(int *)(unaff_r4 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x60);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar7 = iVar5 != 0;
    }
    FUN_02813134(iVar1,bVar7,0);
joined_r0x0102c4a8:
    if (iVar5 == 0) goto LAB_0102c5ac;
    break;
  case 2:
    iVar1 = *(int *)(unaff_r4 + 0x2c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01d457a0(iVar1,0,0);
    if (iVar1 == 0) {
      bVar7 = true;
    }
    else {
      iVar1 = func_0x01399aa0(iVar1,**(undefined4 **)(&UNK_0102c1f0 + _UNK_0102c70c));
      bVar7 = iVar1 == 0;
    }
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,!bVar7,0);
    if (bVar7) goto LAB_0102c5ac;
    break;
  case 3:
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
    if (((*(byte *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0102c6f8 + 0x102c244) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0102c6fc + 0x102c26c));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0102c700 + 0x102c290));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    bVar7 = false;
    iVar1 = func_0x01d56340(iVar1,0);
    bVar4 = true;
    if ((iVar1 != 0) &&
       (iVar1 = func_0x01399aa0(iVar1,**(undefined4 **)(_UNK_0102c704 + 0x102c2d4)), iVar1 == 0)) {
      iVar1 = *(int *)(unaff_r4 + 0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = *(int *)(iVar1 + 0x90);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      bVar7 = true;
      bVar4 = false;
      FUN_02813134(iVar1,1,0);
    }
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    goto LAB_0102c53c;
  case 4:
    iVar1 = func_0x01028af8();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01f52290(iVar1,0);
    iVar1 = *(int *)(unaff_r4 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01dd367c(iVar1,uVar3,0);
    iVar1 = *(int *)(unaff_r4 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x01dd2c20(iVar1,uVar3,uVar2,0);
    iVar1 = *(int *)(unaff_r4 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01dd4ac0(iVar1,uVar3,0,0);
    if (iVar1 == 0) {
      bVar7 = true;
    }
    else {
      iVar1 = func_0x01399aa0(iVar1,**(undefined4 **)(_UNK_0102c708 + 0x102c428));
      bVar7 = iVar1 == 0;
    }
    iVar1 = *(int *)(unaff_r4 + 0x20);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    bVar4 = !bVar7;
LAB_0102c53c:
    FUN_02813134(iVar1,bVar4,0);
    if (bVar7) goto LAB_0102c5ac;
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0280a20c(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,1,0);
  func_0x0102ed24();
LAB_0102c5ac:
  if (*(int *)(unaff_r4 + 0x34) == 2 || *(int *)(unaff_r4 + 0x34) == 4) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,1,0);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x44);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,1,0);
  if (*(int *)(unaff_r4 + 0x5c) != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x48);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x44);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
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
  (*UNRECOVERED_JUMPTABLE)(iVar1,0);
  return;
}


