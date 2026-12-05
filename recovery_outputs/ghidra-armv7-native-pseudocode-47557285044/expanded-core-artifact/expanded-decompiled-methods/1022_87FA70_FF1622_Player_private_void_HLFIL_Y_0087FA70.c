/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87FA70
 * Type: Player
 * IL2CPP signature: private void HLFIL`Y(bool IltNSGB, bool ~|qSSm) { }
 * Ghidra function: FF1622_Player_private_void_HLFIL_Y_0087FA70
 * Function entry: 0087fa70
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_HLFIL_Y_0087FA70(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar5;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_0087fc34 + 0x87fa88) = 1;
  in_stack_0000001c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  in_stack_00000020 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  in_stack_00000024 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack00000018 = 0;
  iVar2 = *(int *)(unaff_r10 + 0x344);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(undefined4 *)(unaff_r11 + 8);
  func_0x00bce0d0(&uStack00000018,iVar2,**(undefined4 **)(_UNK_0087fc38 + 0x87fabc));
  puVar3 = *(undefined4 **)(FF1622_Player_private_void_x_LkHp_0087FACC + _UNK_0087fc3c + 4);
  puVar4 = *(undefined4 **)(_UNK_0087fc44 + 0x87fad8);
  do {
    iVar2 = func_0x0216deb4(&uStack00000018,*puVar3);
    if (iVar2 == 0) {
      func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0087fc40 + 0x87fbc0));
      return;
    }
    iVar2 = func_0x0216df8c(&uStack00000018,*puVar4);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x011b5f5c(iVar2,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01b8de34(iVar1,0);
  } while (iVar1 != unaff_r7);
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0087fc4c + 0x87fb48));
  if ((iVar2 != 0) && (iVar1 = func_0x00821ba8(), iVar2 == iVar1)) {
    iVar2 = func_0x00821ba8();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d1e1f0(iVar2,in_stack_00000010,in_stack_00000014,uVar5);
  }
  return;
}


