/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1D54
 * Type: GameConfig
 * IL2CPP signature: public static string get_PaymentShopFallbackStrategy() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_PaymentShopFallbackStrategy_011C1D54
 * Function entry: 011c1d54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_PaymentShopFallbackStrategy_011C1D54
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  func_0x0079f670(param_1,param_2,0);
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  func_0x02920908(&uStack00000010);
  uVar1 = in_stack_00000014;
  uVar2 = uStack00000010;
  iVar3 = *(int *)(unaff_r4 + 0x14);
  uVar4 = *(undefined4 *)(unaff_r5 + 8);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f097a4(iVar3,uVar4,uVar2,uVar1);
  return;
}


