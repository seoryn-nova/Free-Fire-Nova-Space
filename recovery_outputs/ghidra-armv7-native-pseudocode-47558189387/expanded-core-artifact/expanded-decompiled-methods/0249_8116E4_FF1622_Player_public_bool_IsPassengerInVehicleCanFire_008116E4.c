/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8116E4
 * Type: Player
 * IL2CPP signature: public bool IsPassengerInVehicleCanFire() { }
 * Ghidra function: FF1622_Player_public_bool_IsPassengerInVehicleCanFire_008116E4
 * Function entry: 008116e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsPassengerInVehicleCanFire_008116E4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  int *in_stack_0000000c;
  undefined1 uStack00000020;
  
  do {
    uVar2 = func_0x0081181c(param_1,param_2);
    *(undefined4 *)(unaff_r5 + 0x14) = uVar2;
    uVar2 = func_0x00bce2f8();
    func_0x0081181c(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
    while( true ) {
      do {
        iVar1 = func_0x0216deb4();
        if (iVar1 == 0) {
          func_0x0216dd40(&uStack00000020,**(undefined4 **)(_UNK_00811804 + 0x811774));
          return;
        }
        unaff_r7 = func_0x0216df8c();
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
      } while (*(int *)(unaff_r7 + 8) != unaff_r4);
      if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01745bac(iVar1,1,0,0x3f800000);
      if (*(int *)(unaff_r5 + 0x14) != 0) {
        func_0x00bce2ec();
      }
      iVar1 = *(int *)(unaff_r7 + 0xc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      param_1 = func_0x00bce28c(iVar1,*in_stack_00000008);
      if (param_1 != 0) break;
      if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01745bac(iVar1,1,0,0x3f800000);
    }
    param_2 = *(undefined4 *)(unaff_r7 + 0xc);
  } while( true );
}


