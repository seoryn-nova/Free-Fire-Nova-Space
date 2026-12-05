/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87A7C0
 * Type: Player
 * IL2CPP signature: public uint get_AndrewSkillEffectCount() { }
 * Ghidra function: FF1622_Player_public_uint_get_AndrewSkillEffectCount_0087A7C0
 * Function entry: 0087a7c0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_uint_get_AndrewSkillEffectCount_0087A7C0(undefined4 param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int *unaff_r4;
  undefined8 uVar2;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  uVar2 = func_0x011c46dc(0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
    func_0x0079f71c(0);
    uVar1 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar2,uVar1,0x100000,0);
  (**(code **)(*unaff_r4 + 0x778))();
  return;
}


