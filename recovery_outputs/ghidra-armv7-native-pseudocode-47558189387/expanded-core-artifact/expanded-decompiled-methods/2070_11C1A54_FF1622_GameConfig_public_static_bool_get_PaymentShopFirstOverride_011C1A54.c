/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1A54
 * Type: GameConfig
 * IL2CPP signature: public static bool get_PaymentShopFirstOverride() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_PaymentShopFirstOverride_011C1A54
 * Function entry: 011c1a54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_PaymentShopFirstOverride_011C1A54(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0079f71c();
  func_0x01f6f388();
  iVar1 = func_0x011c1d94();
  uVar2 = func_0x007ade20(**(undefined4 **)
                            (_FF1622_GameConfig_public_static_bool_get_PaymentShopFirst_011C1B40 +
                            0x11c1a80));
  func_0x01f6f9c0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f388(iVar1,0x2a3,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam011c1b48 + 0x11c1ad4));
  uVar3 = func_0x023ce4f8(uVar2);
  func_0x011c1e3c(uVar3,uVar2);
  return;
}


