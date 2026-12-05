/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x883138
 * Type: Player
 * IL2CPP signature: public void OnPlayerTrainingZoneTypeIamInChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerTrainingZoneTypeIamInChanged_00883138
 * Function entry: 00883138
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_void_OnPlayerTrainingZoneTypeIamInChanged_00883138(int param_1)

{
  int iVar1;
  int *unaff_r4;
  undefined4 unaff_r5;
  
  if ((param_1 == 6) && (iVar1 = func_0x00870bec(), iVar1 != 0)) {
    return unaff_r5;
  }
  iVar1 = unaff_r4[0x39];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01c943e8(iVar1,1,0);
  iVar1 = unaff_r4[0x19b];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00c35a58(iVar1,0);
  if (iVar1 == 2) {
LAB_008831ac:
    *(undefined1 *)((int)unaff_r4 + 0x331) = 1;
    func_0x00820708();
  }
  else {
    if (iVar1 == 6) {
      iVar1 = *unaff_r4;
    }
    else {
      if (iVar1 == 4) goto LAB_008831ac;
      iVar1 = *unaff_r4;
    }
    (**(code **)(iVar1 + 0x780))();
  }
  return 1;
}


