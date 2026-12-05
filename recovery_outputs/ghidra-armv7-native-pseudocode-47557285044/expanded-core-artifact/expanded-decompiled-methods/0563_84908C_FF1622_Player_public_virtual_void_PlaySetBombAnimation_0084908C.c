/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84908C
 * Type: Player
 * IL2CPP signature: public virtual void PlaySetBombAnimation(bool VpPFSrR) { }
 * Ghidra function: FF1622_Player_public_virtual_void_PlaySetBombAnimation_0084908C
 * Function entry: 0084908c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_PlaySetBombAnimation_0084908C
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iStack0000000c = unaff_r11 + -0x3c;
  uStack00000008 = *(uint *)(unaff_r7 + 0x20) | *(uint *)(unaff_r7 + 8);
  uStack00000000 = in_stack_0000001c;
  uStack00000004 = in_stack_00000020;
  iVar1 = func_0x00cf29f8(*param_3,param_3[1],param_3[2],in_stack_00000018);
  if (iVar1 == 1) {
    func_0x0086fdf4();
  }
  *(undefined4 *)(unaff_r11 + -0x3c) = unaff_r8;
  return;
}


