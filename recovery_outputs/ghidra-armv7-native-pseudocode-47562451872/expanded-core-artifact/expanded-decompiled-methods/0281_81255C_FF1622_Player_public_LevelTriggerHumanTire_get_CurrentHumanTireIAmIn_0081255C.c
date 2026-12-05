/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81255C
 * Type: Player
 * IL2CPP signature: public LevelTriggerHumanTire get_CurrentHumanTireIAmIn() { }
 * Ghidra function: FF1622_Player_public_LevelTriggerHumanTire_get_CurrentHumanTireIAmIn_0081255C
 * Function entry: 0081255c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_LevelTriggerHumanTire_get_CurrentHumanTireIAmIn_0081255C(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(_UNK_008125e8 + 0x81256c));
    *(undefined1 *)(_UNK_008125ec + 0x812580) = 1;
  }
  iVar2 = *(int *)(unaff_r4 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x020903f4(iVar2,**(undefined4 **)(_UNK_008125f0 + 0x81259c));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  iVar2 = func_0x0280a20c();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_008125f4 + 0x8125d4));
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar1;
  return;
}


