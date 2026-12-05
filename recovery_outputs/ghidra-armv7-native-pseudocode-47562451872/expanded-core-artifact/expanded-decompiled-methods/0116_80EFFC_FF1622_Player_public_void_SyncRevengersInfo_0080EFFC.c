/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80EFFC
 * Type: Player
 * IL2CPP signature: public void SyncRevengersInfo(X]qoa ~S`Xinb) { }
 * Ghidra function: FF1622_Player_public_void_SyncRevengersInfo_0080EFFC
 * Function entry: 0080effc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_void_SyncRevengersInfo_0080EFFC(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  func_0x0079f71c();
  piVar1 = *(int **)(unaff_r4 + 0x10);
  uVar3 = 0;
  if ((piVar1 != (int *)0x0) &&
     (iVar2 = (**(code **)(*piVar1 + 0xe0))(piVar1,*(undefined4 *)(*piVar1 + 0xe4)), iVar2 == 1)) {
    iVar2 = *(int *)(unaff_r4 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = 0;
    if (*(char *)(iVar2 + 0x553) == '\0') {
      uVar3 = 1;
    }
  }
  return uVar3;
}


