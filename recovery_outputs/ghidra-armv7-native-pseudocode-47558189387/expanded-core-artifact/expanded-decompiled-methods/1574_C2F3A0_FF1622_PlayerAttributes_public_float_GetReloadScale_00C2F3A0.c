/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F3A0
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetReloadScale(int uAmVYpE) { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0
 * Function entry: 00c2f3a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_float_GetReloadScale_00C2F3A0(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int iVar2;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  bool in_ZR;
  undefined8 unaff_d8;
  undefined1 uStack00000000;
  
  if (in_ZR) {
    register0x00000054 = (BADSPACEBASE *)((uint)&uStack00000000 & 0xffff | 0x20380000);
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = func_0x02a00d20(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x244) = uVar1;
  return;
}


