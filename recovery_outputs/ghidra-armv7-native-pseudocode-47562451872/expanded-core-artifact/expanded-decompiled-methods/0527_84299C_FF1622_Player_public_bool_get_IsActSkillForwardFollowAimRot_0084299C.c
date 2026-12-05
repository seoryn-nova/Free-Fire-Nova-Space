/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84299C
 * Type: Player
 * IL2CPP signature: public bool get_IsActSkillForwardFollowAimRot() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsActSkillForwardFollowAimRot_0084299C
 * Function entry: 0084299c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsActSkillForwardFollowAimRot_0084299C(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  bool in_ZR;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (in_ZR) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000014,0);
  iVar1 = func_0x00bce9f4();
  if ((iVar1 == 1) && (iVar1 = func_0x00842ccc(), iVar1 == 1)) {
    iVar2 = *(int *)(unaff_r4 + 0x208);
    iVar1 = **(int **)(_UNK_00842be0 + 0x842b64);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00842be4 + 0x842b8c);
    }
    uVar3 = **(undefined4 **)(iVar1 + 0x5c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0173cce8(iVar2,uVar3,0);
  }
  return;
}


