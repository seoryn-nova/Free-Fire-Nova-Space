/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x840FD8
 * Type: Player
 * IL2CPP signature: private void RVdNawT(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_RVdNawT_00840FD8
 * Function entry: 00840fd8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_RVdNawT_00840FD8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int unaff_r11;
  float fVar5;
  float fVar6;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5a4(unaff_r11 + -0x58,*(undefined4 *)(unaff_r11 + -0x4c),
                  *(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44));
  fVar5 = *(float *)(unaff_r11 + -0x58);
  fVar6 = *(float *)(unaff_r11 + -0x50);
  if (((*(byte *)(**(int **)(_UNK_00841218 + 0x84102c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00841218 + 0x84102c) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (0.5 < ABS(fVar5) + ABS(fVar6)) {
    func_0x01f6d938(unaff_r11 + -0x4c);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x44);
    *(undefined4 *)(unaff_r4 + 0x280) = *(undefined4 *)(unaff_r11 + -0x4c);
    *(undefined4 *)(unaff_r4 + 0x284) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x288) = uVar2;
    func_0x01f6d938(unaff_r11 + -0x58);
    iVar3 = *(int *)(unaff_r4 + 0xe8);
    uVar1 = *(undefined4 *)(unaff_r11 + -0x50);
    uVar2 = *(undefined4 *)(unaff_r11 + -0x58);
    fVar5 = *(float *)(unaff_r11 + -0x54);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    fVar6 = (float)func_0x00bce1c0(iVar3,0);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x28c);
    if (((*(byte *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0084121c + 0x8410d8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00cf29f8(uVar2,fVar5 + fVar6 * 0.5,uVar1,uVar4);
    if (iVar3 == 0) {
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
      iVar3 = func_0x011c1d94(0);
      uVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_00841228 + 0x8403e4),0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar3,0x34,uVar1,0);
      func_0x0083d96c();
    }
  }
  return;
}


