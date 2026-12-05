/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4498
 * Type: GameConfig
 * IL2CPP signature: public static bool get_IAPLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_IAPLogVerbose_011C4498
 * Function entry: 011c4498
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_IAPLogVerbose_011C4498(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int unaff_r9;
  
  func_0x007b3b9c(**(undefined4 **)(iRam011c469c + 0x11c44a8),0);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x019b9834();
  puVar2 = *(undefined4 **)(iRam011c46a4 + 0x11c44ec);
  uVar1 = func_0x007ade20(*puVar2);
  func_0x01399c2c(uVar1);
  uVar1 = func_0x007ade20(*puVar2);
  func_0x01399c2c(uVar1);
  if (((*(byte *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c46b0 + 0x11c4544) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x009958d8();
  return;
}


