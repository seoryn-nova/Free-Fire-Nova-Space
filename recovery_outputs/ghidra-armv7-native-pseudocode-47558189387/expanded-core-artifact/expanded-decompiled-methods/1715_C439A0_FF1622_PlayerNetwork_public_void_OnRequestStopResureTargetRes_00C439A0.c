/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC439A0
 * Type: PlayerNetwork
 * IL2CPP signature: public void OnRequestStopResureTargetRes(eh]CAOW K{cyv) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_OnRequestStopResureTargetRes_00C439A0
 * Function entry: 00c439a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_OnRequestStopResureTargetRes_00C439A0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  func_0x02668838();
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668838(iVar3,0x34,100,**(undefined4 **)(_UNK_00c43c5c + 0xc439d4));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668838(iVar3,0x35,0,**(undefined4 **)(_UNK_00c43c60 + 0xc43a04));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668d6c(iVar3,0x38,0,**(undefined4 **)(_UNK_00c43c64 + 0xc43a34));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c43c68 + 0xc43a4c));
  func_0x01d12b14(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e6462c(iVar3,0x32,uVar1,**(undefined4 **)(_UNK_00c43c74 + 0xc43a9c));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c43c78 + 0xc43ab4));
  func_0x01d12b14(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e6462c(iVar3,0x33,uVar1,**(undefined4 **)(_UNK_00c43c84 + 0xc43b04));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c43c88 + 0xc43b1c));
  func_0x01d12b14(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e6462c(iVar3,0x34,uVar1,**(undefined4 **)(_UNK_00c43c94 + 0xc43b6c));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c43c98 + 0xc43b84));
  func_0x01d12b14(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e6462c(iVar3,0x35,uVar1,
                  **(undefined4 **)
                    (FF1622_PlayerNetwork_public_override_void_Dead_00C43BD4 + _UNK_00c43ca4));
  iVar3 = *(int *)(unaff_r4 + 0x20);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c43ca8 + 0xc43bec));
  func_0x01d12e2c(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01e64898 + 0x1e64794) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e6489c + 0x1e647a8),0x38,uVar1,
                    **(undefined4 **)(_UNK_00c43cb4 + 0xc43c3c));
    *(undefined1 *)(_UNK_01e648a0 + 0x1e647bc) = 1;
  }
  uStack_4 = 0;
  iVar4 = *(int *)(iVar3 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,0x38,&uStack_4,**(undefined4 **)(_UNK_01e648a4 + 0x1e647e8));
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar3 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03298df4(iVar4,0x38,0,**(undefined4 **)(_UNK_01e648a8 + 0x1e64820));
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x03297990(iVar3,0x38,**(undefined4 **)(_UNK_01e648ac + 0x1e6484c));
  uVar1 = func_0x0298cfdc(uVar2,uVar1,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03297ce4(iVar3,0x38,uVar1,**(undefined4 **)(_UNK_01e648b0 + 0x1e64888));
  return;
}


