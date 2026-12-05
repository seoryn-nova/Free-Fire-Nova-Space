/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88FAA4
 * Type: Player
 * IL2CPP signature: public void TeleportBotAroundPlayerAtTutorialBR() { }
 * Ghidra function: FF1622_Player_public_void_TeleportBotAroundPlayerAtTutorialBR_0088FAA4
 * Function entry: 0088faa4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_TeleportBotAroundPlayerAtTutorialBR_0088FAA4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined1 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uStack_4 = in_stack_00000004;
  uStack_8 = in_stack_00000000;
  if (*(char *)(_UNK_00c6e70c + 0xc6e558) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c6e710 + 0xc6e56c));
    *(undefined1 *)(_UNK_00c6e714 + 0xc6e580) = 1;
  }
  if ((*(char *)(unaff_r5 + 0x6d) != '\0') != unaff_r4) {
    iVar5 = *(int *)(unaff_r5 + 8);
    *(char *)(unaff_r5 + 0x6d) = (char)unaff_r4;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00809b00(iVar5,0);
    if (iVar5 == 1) {
      iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_00c6e718 + 0xc6e5c8));
      func_0x0241de78(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = _UNK_00c6e71c;
      *(char *)(iVar5 + 9) = (char)unaff_r4;
      if (((*(byte *)(**(int **)(iVar2 + 0xc6e5f8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar2 + 0xc6e5f8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011df0ac(0x1b1,iVar5,2,0,0);
      iVar5 = func_0x011c1d94(0);
      uVar6 = 1;
      piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c6e720 + 0xc6e650),1);
      if (*(char *)(unaff_r5 + 0x6d) == '\0') {
        uVar6 = *(undefined1 *)(unaff_r5 + 0x6c);
      }
      uStack_9 = uVar6;
      iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c6e724 + 0xc6e678),&uStack_9);
      if (piVar1 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((iVar2 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar1[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar1[4] = iVar2;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar5,0x220,piVar1,0);
    }
  }
  return;
}


