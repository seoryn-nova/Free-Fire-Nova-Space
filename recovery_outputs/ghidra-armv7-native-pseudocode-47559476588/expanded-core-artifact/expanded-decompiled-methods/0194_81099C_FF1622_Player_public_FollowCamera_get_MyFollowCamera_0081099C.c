/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81099C
 * Type: Player
 * IL2CPP signature: public FollowCamera get_MyFollowCamera() { }
 * Ghidra function: FF1622_Player_public_FollowCamera_get_MyFollowCamera_0081099C
 * Function entry: 0081099c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_FollowCamera_get_MyFollowCamera_0081099C
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int iVar2;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  while( true ) {
    uVar1 = func_0x00bce07c(param_1,param_2,param_3);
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
      func_0x00bce2a4(iVar2,uVar1,*param_5);
    }
    iVar2 = *(int *)(unaff_r4 + 0x2c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce2b0(iVar2,*unaff_r10);
    if (iVar2 == unaff_r8) break;
    iVar2 = *(int *)(unaff_r4 + 0x24);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    param_2 = func_0x00bce28c(iVar2,*unaff_r9);
    param_1 = 0;
    param_3 = 0;
  }
  return;
}


