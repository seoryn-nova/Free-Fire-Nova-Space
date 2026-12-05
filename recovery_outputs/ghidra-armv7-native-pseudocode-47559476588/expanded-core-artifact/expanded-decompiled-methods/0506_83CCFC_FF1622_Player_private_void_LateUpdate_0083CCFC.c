/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83CCFC
 * Type: Player
 * IL2CPP signature: private void LateUpdate() { }
 * Ghidra function: FF1622_Player_private_void_LateUpdate_0083CCFC
 * Function entry: 0083ccfc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_LateUpdate_0083CCFC(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined8 uStack00000038;
  undefined8 in_stack_00000040;
  undefined4 in_stack_00000048;
  
  func_0x00bce964();
  iVar2 = *(int *)(unaff_r4 + 0x2ac);
  *(undefined4 *)(unaff_r4 + 0x2a8) = 0x3f800000;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00bce970(iVar2,**(undefined4 **)(_UNK_0083cec4 + 0x83cd40));
  if (0 < iVar2) {
    iVar2 = *(int *)(unaff_r4 + 0x2ac);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce97c(iVar2,**(undefined4 **)(_UNK_0083cec8 + 0x83cd70));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x022a8d70(&uStack00000020,iVar2,**(undefined4 **)(_UNK_0083cecc + 0x83cda0));
    uStack00000038 = uStack00000020;
    in_stack_00000040 = in_stack_00000028;
    in_stack_00000048 = in_stack_00000030;
    puVar3 = *(undefined4 **)(_UNK_0083ced0 + 0x83cdc8);
    puVar4 = *(undefined4 **)(_UNK_0083ced8 + 0x83cdd0);
    piVar5 = *(int **)(_UNK_0083cedc + 0x83cdd8);
    while (iVar2 = func_0x01d98fd4(&uStack00000038,*puVar3), iVar2 != 0) {
      uVar1 = func_0x01d9900c(&uStack00000038,*puVar4);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x2a8);
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar1 = func_0x00bce3c4(uVar6,uVar1,0);
      *(undefined4 *)(unaff_r4 + 0x2a8) = uVar1;
    }
    func_0x01d98f9c(&uStack00000038,**(undefined4 **)(_UNK_0083ced4 + 0x83ce44));
  }
  return;
}


