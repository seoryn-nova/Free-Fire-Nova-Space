/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82DAC8
 * Type: Player
 * IL2CPP signature: public void UpdateTriggerBtns() { }
 * Ghidra function: FF1622_Player_public_void_UpdateTriggerBtns_0082DAC8
 * Function entry: 0082dac8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_UpdateTriggerBtns_0082DAC8(void)

{
  int iVar1;
  int *piVar2;
  
  while (iVar1 = func_0x0216deb4(), iVar1 != 0) {
    piVar2 = (int *)func_0x0216df8c();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar2 + 0x110))(piVar2,*(undefined4 *)(*piVar2 + 0x114));
  }
  func_0x0216dd40();
  return;
}


