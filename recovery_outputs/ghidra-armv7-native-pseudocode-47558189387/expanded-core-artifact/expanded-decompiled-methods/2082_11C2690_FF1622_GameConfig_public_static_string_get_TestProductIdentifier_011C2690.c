/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2690
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestProductIdentifier() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestProductIdentifier_011C2690
 * Function entry: 011c2690
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestProductIdentifier_011C2690
               (int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_4;
  
  if (*(char *)(_UNK_011c2848 + 0x11c26a8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c284c + 0x11c26bc));
    *(undefined1 *)(_UNK_011c2850 + 0x11c26d0) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c2854 + 0x11c26d8));
  func_0x0242fbd4(iVar1,0);
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar4 = *(int **)(param_2 + 0x10);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else if (*piVar4 != **(int **)(_UNK_011c2858 + 0x11c273c)) {
    func_0x007d5514(&uStack_4,*(undefined4 *)(*piVar4 + 0x20));
    uVar2 = func_0x007a0650(uStack_4);
    piVar4 = (int *)0x0;
    func_0x0079f670(uVar2,0,0);
    func_0x007dba24(&uStack_4);
  }
  iVar3 = _UNK_011c285c;
  *(int **)(iVar1 + 8) = piVar4;
  iVar5 = *(int *)(param_1 + 0x10);
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar3 + 0x11c2790));
  func_0x027c3ed4(uVar2,iVar1,**(undefined4 **)(_UNK_011c2864 + 0x11c27a8),
                  **(undefined4 **)(_UNK_011c2860 + 0x11c27ac));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01399ce0(iVar5,uVar2,**(undefined4 **)(_UNK_011c2868 + 0x11c27dc));
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399b90(iVar3,iVar1,**(undefined4 **)(_UNK_011c286c + 0x11c2814));
  }
  return;
}


