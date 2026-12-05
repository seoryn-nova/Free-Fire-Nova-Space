/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x815250
 * Type: Player
 * IL2CPP signature: public bool IsTransformSkillTakingEffect() { }
 * Ghidra function: FF1622_Player_public_bool_IsTransformSkillTakingEffect_00815250
 * Function entry: 00815250
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_IsTransformSkillTakingEffect_00815250(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r8;
  int *piVar4;
  
  if (*(int *)(unaff_r8 + 0x10) != 0) {
    func_0x00bce0d0();
    piVar3 = *(int **)(_UNK_008153d4 + 0x815290);
    piVar4 = *(int **)(_UNK_008153d8 + 0x815298);
    while (iVar1 = func_0x0216deb4(), iVar1 != 0) {
      uVar2 = func_0x0216df8c();
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(uVar2,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce424(uVar2,0);
      }
    }
    func_0x0216dd40();
    iVar1 = *(int *)(unaff_r8 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce1fc(iVar1,**(undefined4 **)(_UNK_008153e0 + 0x8153a0));
  }
  return;
}


