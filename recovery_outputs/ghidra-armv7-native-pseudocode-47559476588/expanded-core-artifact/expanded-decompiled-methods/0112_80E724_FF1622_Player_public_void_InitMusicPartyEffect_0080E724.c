/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80E724
 * Type: Player
 * IL2CPP signature: public void InitMusicPartyEffect() { }
 * Ghidra function: FF1622_Player_public_void_InitMusicPartyEffect_0080E724
 * Function entry: 0080e724
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_void_InitMusicPartyEffect_0080E724
              (int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined8 in_d16;
  undefined8 in_d17;
  
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(uint *)(param_1 + 0x28) = param_4 & 0xffff | 0x42200000;
  *(undefined4 *)(param_1 + 0x40) = 0x41f00000;
  *(uint *)(param_1 + 0x44) = param_3 & 0xffff | 0x43160000;
  *(undefined4 *)(param_1 + 0x4c) = 0x41700000;
  *(undefined4 *)(param_1 + 0x54) = 0x41200000;
  *(undefined4 *)(param_1 + 0x58) = 0x420c0000;
  *(undefined4 *)(param_1 + 0x5c) = 0x41700000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3dcccccd;
  *(undefined8 *)(param_1 + 0x30) = in_d16;
  *(undefined8 *)(param_1 + 0x38) = in_d17;
  if (*(char *)(_UNK_00d50958 + 0xd50904) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d5095c + 0xd50918),0);
    *(undefined1 *)(_UNK_00d50960 + 0xd5092c) = 1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00d50964 + 0xd50934));
  func_0x00d26968(uVar1,0);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return param_1;
}


