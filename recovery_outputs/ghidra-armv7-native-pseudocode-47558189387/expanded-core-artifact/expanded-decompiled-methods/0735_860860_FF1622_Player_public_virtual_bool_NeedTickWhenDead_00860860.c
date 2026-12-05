/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860860
 * Type: Player
 * IL2CPP signature: public virtual bool NeedTickWhenDead() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_NeedTickWhenDead_00860860
 * Function entry: 00860860
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_bool_NeedTickWhenDead_00860860(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x0280a20c();
  *(undefined4 *)(unaff_r4 + 0x3fc) = uVar1;
  return;
}


