/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2568
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestBooyahTVUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestBooyahTVUrl_011C2568
 * Function entry: 011c2568
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestBooyahTVUrl_011C2568(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_011c2678 + 0x11c2588));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0251ff60(iVar1,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(unaff_r5 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_011c267c + 0x11c25e4));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0251ff60(iVar2,0);
  if (iVar1 != iVar2) {
    func_0x011c1b50();
  }
  return;
}


