/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810978
 * Type: Player
 * IL2CPP signature: public bool get_IsRescured() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsRescured_00810978
 * Function entry: 00810978
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_IsRescured_00810978(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar2;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined1 in_ZR;
  undefined4 *in_stack_00000000;
  
  while( true ) {
    if ((bool)in_ZR) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00bce28c(unaff_r6,*unaff_r9);
    uVar1 = func_0x00bce07c(0,uVar1,0);
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce298(iVar2,uVar1,*unaff_r5);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r4 + 0x2c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce2a4(iVar2,uVar1,*in_stack_00000000);
    }
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce2b0(iVar2,*unaff_r10);
    if (iVar2 == unaff_r8) break;
    unaff_r6 = *(int *)(unaff_r4 + 0x24);
    in_ZR = unaff_r6 == 0;
  }
  return;
}


