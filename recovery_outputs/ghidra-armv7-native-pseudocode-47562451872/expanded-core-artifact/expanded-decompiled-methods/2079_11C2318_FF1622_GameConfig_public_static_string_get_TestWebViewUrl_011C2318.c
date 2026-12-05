/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2318
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestWebViewUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318
 * Function entry: 011c2318
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_24;
  
  if (in_ZR) {
    param_2 = 0xc800 - (in_r12 + (uint)!in_CY);
  }
  if (*(char *)(_UNK_011c264c + 0x11c234c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c2650 + 0x11c2360));
    *(undefined1 *)(_UNK_011c2654 + 0x11c2374) = 1;
  }
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c2658 + 0x11c237c));
  func_0x0242fbd4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    piVar6 = (int *)0x8;
    iRam00000008 = param_2;
    func_0x0079f71c(0);
    param_2 = iRam00000008;
  }
  else {
    piVar6 = (int *)(iVar1 + 8);
    *piVar6 = param_2;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar5 = *(int **)(param_2 + 0x10);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = *piVar5;
    uVar4 = (uint)*(byte *)(**(int **)(_UNK_011c265c + 0x11c2400) + 0xb8);
    if ((*(byte *)(iVar3 + 0xb8) < uVar4) ||
       (*(int *)(*(int *)(iVar3 + 100) + uVar4 * 4 + -4) != **(int **)(_UNK_011c265c + 0x11c2400)))
    {
      func_0x007d5514(&uStack_24,*(undefined4 *)(iVar3 + 0x20));
      uVar2 = func_0x007a0650(uStack_24);
      piVar5 = (int *)0x0;
      func_0x0079f670(uVar2,0,0);
      func_0x007dba24(&uStack_24);
    }
  }
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_011c2660 + 0x11c246c));
  func_0x027c3ed4(uVar2,iVar1,**(undefined4 **)(_UNK_011c2668 + 0x11c2484),
                  **(undefined4 **)(_UNK_011c2664 + 0x11c2488));
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x01399ce0(iVar3,uVar2,**(undefined4 **)(_UNK_011c266c + 0x11c24b8));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar6;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 == 0) && (0 < *(int *)(iVar1 + 0xc))) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399b54(iVar1,piVar5,**(undefined4 **)(_UNK_011c2670 + 0x11c2520));
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x0139a580(iVar1,**(undefined4 **)(_UNK_011c2674 + 0x11c2548));
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    func_0x011c1b50(param_1,piVar5);
  }
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_011c2678 + 0x11c2588));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0251ff60(iVar1,0);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = piVar5[3];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_011c267c + 0x11c25e4));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0251ff60(iVar3,0);
    if (iVar1 != iVar3) {
      func_0x011c1b50(param_1,piVar5);
    }
  }
  return;
}


