/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8192BC
 * Type: Player
 * IL2CPP signature: public virtual void UpdateShiledEffect() { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdateShiledEffect_008192BC
 * Function entry: 008192bc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_Player_public_virtual_void_UpdateShiledEffect_008192BC(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 uStack00000004;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  uVar2 = 0;
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 0) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000004 = func_0x00bce550();
    iVar1 = func_0x00bce55c(&uStack00000004,0);
    uVar2 = 1;
    if (iVar1 != 1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


