/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x841090
 * Type: Player
 * IL2CPP signature: public void UpdatePetSkillMarkCuringEnemy(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_void_UpdatePetSkillMarkCuringEnemy_00841090
 * Function entry: 00841090
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_UpdatePetSkillMarkCuringEnemy_00841090(void)

{
  float fVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r11;
  float unaff_s16;
  float fVar6;
  
  func_0x01f6d938();
  iVar2 = *(int *)(unaff_r4 + 0xe8);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x50);
  uVar5 = *(undefined4 *)(unaff_r11 + -0x58);
  fVar6 = *(float *)(unaff_r11 + -0x54);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00bce1c0(iVar2,0);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x28c);
  if (((*(byte *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00cf29f8(uVar5,fVar6 + fVar1 * unaff_s16,uVar4,uVar3);
  if (iVar2 == 0) {
    if (*(char *)(unaff_r4 + 0x298) == '\0') {
      func_0x0083e1f4();
      *(undefined1 *)(unaff_r4 + 0x298) = 1;
    }
  }
  else if (*(char *)(unaff_r4 + 0x298) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x298) = 0;
    func_0x0083cf00();
    if (((*(byte *)(**(int **)(_UNK_00841224 + 0x8403ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00841224 + 0x8403ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00841228 + 0x8403e4),0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x34,uVar4,0);
    func_0x0083d96c();
  }
  return;
}


