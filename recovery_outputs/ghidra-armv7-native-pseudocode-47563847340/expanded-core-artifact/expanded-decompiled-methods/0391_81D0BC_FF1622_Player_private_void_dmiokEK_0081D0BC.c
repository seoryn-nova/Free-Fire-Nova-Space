/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81D0BC
 * Type: Player
 * IL2CPP signature: private void dmiokEK(bool JcGNLII) { }
 * Ghidra function: FF1622_Player_private_void_dmiokEK_0081D0BC
 * Function entry: 0081d0bc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_dmiokEK_0081D0BC(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar3;
  undefined4 unaff_r4;
  
  func_0x00d0b664(param_1,0);
  func_0x0081d0e4(param_1);
  uVar2 = extraout_r2;
  uVar3 = extraout_r3;
  if (*(char *)(iRam0081d2e8 + 0x81d28c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0081d2ec + 0x81d2a0));
    *(undefined1 *)(iRam0081d2f0 + 0x81d2b4) = 1;
    uVar2 = extraout_r2_00;
    uVar3 = extraout_r3_00;
  }
  iVar1 = func_0x0081d374(param_1,0,uVar2,uVar3,unaff_r4);
  if (iVar1 == 1) {
    uVar2 = func_0x007ade20(**(undefined4 **)
                              (_FF1622_Player_public_bool_IsInVehicle_0081D2F4 + 0x81d2d0));
    func_0x01072d40(uVar2,0);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
    return;
  }
  return;
}


