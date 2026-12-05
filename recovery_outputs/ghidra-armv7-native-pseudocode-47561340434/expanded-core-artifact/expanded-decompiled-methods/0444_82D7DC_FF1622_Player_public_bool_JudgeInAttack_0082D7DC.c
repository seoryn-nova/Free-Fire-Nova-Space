/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82D7DC
 * Type: Player
 * IL2CPP signature: public bool JudgeInAttack() { }
 * Ghidra function: FF1622_Player_public_bool_JudgeInAttack_0082D7DC
 * Function entry: 0082d7dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_JudgeInAttack_0082D7DC(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  func_0x00bce424();
  iVar1 = _UNK_0082d874;
  *(undefined4 *)(unaff_r4 + 0x3ec) = 0;
  if (((*(byte *)(**(int **)(iVar1 + 0x82d7f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x82d7f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_0082d878 + 0x82d81c));
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0082d87c + 0x82d838) + 0x5c) + 0x19fc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack_4 = in_stack_00000004;
  uStack_8 = in_stack_00000000;
  if (*(char *)(_UNK_01f97888 + 0x1f976d8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01f9788c + 0x1f976ec),uVar4,1,0);
    *(undefined1 *)(_UNK_01f97890 + 0x1f97700) = 1;
  }
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_c = 0;
  iStack_10 = 0;
  uStack_20 = 0;
  iVar2 = func_0x01f94818(iVar1,uVar4,&iStack_c,&iStack_10);
  if (iVar2 == 1) {
    if (iStack_10 == 0) {
      if (iStack_c != 0) {
        func_0x01f97a68(iVar1,iStack_c,1);
      }
    }
    else {
      func_0x01f978ac(iVar1,iStack_10,1);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_01f97894 + 0x1f9776c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01f97894 + 0x1f9776c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01efaefc(uVar4,0);
  iVar1 = *(int *)(iVar1 + 0x7c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0350f2bc(&uStack_20,iVar1,**(undefined4 **)(_UNK_01f97898 + 0x1f977bc));
  puVar5 = *(undefined4 **)(_UNK_01f9789c + 0x1f977d0);
  puVar3 = *(undefined4 **)(_UNK_01f978a4 + 0x1f977d8);
  while (iVar1 = func_0x0216deb4(&uStack_20,*puVar5), iVar1 != 0) {
    iVar1 = func_0x0216df8c(&uStack_20,*puVar3);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e71f54(iVar1,uVar4,0);
  }
  func_0x0216dd40(&uStack_20,**(undefined4 **)(_UNK_01f978a0 + 0x1f97828));
  return;
}


