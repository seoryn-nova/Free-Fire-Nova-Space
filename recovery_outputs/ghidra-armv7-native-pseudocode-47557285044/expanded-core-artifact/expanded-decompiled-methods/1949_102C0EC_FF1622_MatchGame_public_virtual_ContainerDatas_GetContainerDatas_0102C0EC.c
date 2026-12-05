/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C0EC
 * Type: MatchGame
 * IL2CPP signature: public virtual ContainerDatas GetContainerDatas() { }
 * Ghidra function: FF1622_MatchGame_public_virtual_ContainerDatas_GetContainerDatas_0102C0EC
 * Function entry: 0102c0ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_virtual_ContainerDatas_GetContainerDatas_0102C0EC(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  bool bVar5;
  
  iVar2 = *(int *)(unaff_r4 + 0x3c);
  iVar4 = *param_1;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_0102c710 + 0x102c110));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (unaff_r6 == iVar4 && unaff_r7 == 0) {
    iVar4 = *(int *)(iVar3 + 0x88);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0280a20c(iVar4,0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar4,1,0);
    iVar4 = *(int *)(unaff_r4 + 0x20);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x60);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = false;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x8c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar4,iVar2 == 0,0);
    iVar4 = *(int *)(unaff_r4 + 0x20);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0x60);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    bVar5 = iVar2 != 0;
  }
  FUN_02813134(iVar4,bVar5,0);
  if (iVar2 != 0) {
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
  }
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
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


