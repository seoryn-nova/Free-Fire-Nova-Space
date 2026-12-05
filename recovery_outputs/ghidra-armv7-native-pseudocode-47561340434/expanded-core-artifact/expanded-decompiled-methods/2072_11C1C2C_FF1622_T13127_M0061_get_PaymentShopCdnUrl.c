/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1C2C
 * Type: GameConfig
 * IL2CPP signature: public static string get_PaymentShopCdnUrl() { }
 * Ghidra function: FF1622_T13127_M0061_get_PaymentShopCdnUrl
 * Function entry: 011c1c2c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T13127_M0061_get_PaymentShopCdnUrl(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r6;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (param_1 < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
    uVar3 = *(uint *)(unaff_r6 + 0xc);
    if (uVar3 == 0) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
      uVar3 = *(uint *)(unaff_r6 + 0xc);
    }
    if (uVar3 < 3) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
      if (*(int *)(unaff_r6 + 0xc) == 0) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
    }
  }
  func_0x02920908(&uStack00000010);
  uVar1 = in_stack_00000014;
  uVar2 = uStack00000010;
  iVar4 = *(int *)(unaff_r4 + 0x14);
  uVar5 = *(undefined4 *)(unaff_r5 + 8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f097a4(iVar4,uVar5,uVar2,uVar1);
  return;
}


