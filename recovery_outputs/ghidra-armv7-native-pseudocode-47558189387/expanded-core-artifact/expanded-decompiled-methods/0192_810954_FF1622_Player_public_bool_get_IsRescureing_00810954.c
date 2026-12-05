/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810954
 * Type: Player
 * IL2CPP signature: public bool get_IsRescureing() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsRescureing_00810954
 * Function entry: 00810954
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsRescureing_00810954(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r8;
  undefined4 *puVar4;
  undefined4 *unaff_r10;
  undefined4 *puStack00000000;
  
  puVar4 = *(undefined4 **)(param_1 + 0x81095c);
  puVar2 = *(undefined4 **)(_UNK_00810a40 + 0x810964);
  puStack00000000 = *(undefined4 **)(_UNK_00810a44 + 0x81096c);
  while( true ) {
    iVar3 = *(int *)(unaff_r4 + 0x2c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00bce2b0(iVar3,*unaff_r10);
    if (iVar3 == unaff_r8) break;
    iVar3 = *(int *)(unaff_r4 + 0x24);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00bce28c(iVar3,*puVar4);
    uVar1 = func_0x00bce07c(0,uVar1,0);
    iVar3 = *(int *)(unaff_r4 + 0x2c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00bce298(iVar3,uVar1,*puVar2);
    if (iVar3 == 0) {
      iVar3 = *(int *)(unaff_r4 + 0x2c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce2a4(iVar3,uVar1,*puStack00000000);
    }
  }
  return;
}


