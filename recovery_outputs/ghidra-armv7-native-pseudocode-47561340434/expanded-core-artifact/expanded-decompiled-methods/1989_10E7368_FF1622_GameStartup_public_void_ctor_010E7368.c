/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E7368
 * Type: GameStartup
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_GameStartup_public_void_ctor_010E7368
 * Function entry: 010e7368
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined8 FF1622_GameStartup_public_void_ctor_010E7368(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char in_NG;
  char in_OV;
  bool bVar4;
  
  if (in_NG != in_OV) {
    return CONCAT44(param_2,param_1);
  }
  uVar2 = *(uint *)(param_3 + 0x24);
  uVar1 = 1;
  uVar3 = *(uint *)(param_2 + 0x24);
  bVar4 = *(uint *)(param_3 + 0x20) <= *(uint *)(param_2 + 0x20);
  if (uVar3 <= uVar2 && (uint)bVar4 <= uVar3 - uVar2) {
    uVar1 = 0xffffffff;
  }
  return CONCAT44(uVar3 - (uVar2 + !bVar4),uVar1);
}


