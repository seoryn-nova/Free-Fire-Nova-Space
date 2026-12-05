/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2440
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestLiveTVUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestLiveTVUrl_011C2440
 * Function entry: 011c2440
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestLiveTVUrl_011C2440
               (undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  int iVar3;
  int unaff_r8;
  int *unaff_r9;
  undefined1 uStack00000004;
  
  func_0x0079f670(param_1,param_2,0);
  func_0x007dba24(&uStack00000004);
  iVar3 = *(int *)(unaff_r8 + 0x10);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c2660 + 0x11c246c));
  func_0x027c3ed4(uVar1);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x01399ce0(iVar3,uVar1,**(undefined4 **)(_UNK_011c266c + 0x11c24b8));
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *unaff_r9;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 == 0) && (0 < *(int *)(iVar2 + 0xc))) {
    iVar2 = *(int *)(unaff_r8 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399b54(iVar2,0,**(undefined4 **)(_UNK_011c2670 + 0x11c2520));
    iVar2 = *(int *)(unaff_r8 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x0139a580(iVar2,**(undefined4 **)(_UNK_011c2674 + 0x11c2548));
    *(undefined4 *)(unaff_r8 + 0xc) = uVar1;
    func_0x011c1b50();
  }
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_011c2678 + 0x11c2588));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0251ff60(iVar3,0);
    func_0x0079f71c(0);
    iVar3 = iRam0000000c;
    if (iRam0000000c == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02090a88(iVar3,**(undefined4 **)(_UNK_011c267c + 0x11c25e4));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0251ff60(iVar3,0);
    if (iVar2 != iVar3) {
      func_0x011c1b50();
    }
  }
  return;
}


