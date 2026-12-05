/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0680
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestPayAdClickUrl_Android() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestPayAdClickUrl_Android_011C0680
 * Function entry: 011c0680
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestPayAdClickUrl_Android_011C0680(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(_UNK_011c07f4 + 0x11c06a8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c07f8 + 0x11c06bc));
    *(undefined1 *)(_UNK_011c07fc + 0x11c06d0) = 1;
  }
  func_0x01615918(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_011c0800 + 0x11c06e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c0800 + 0x11c06e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c0804 + 0x11c070c));
  uVar2 = *(undefined4 *)(param_1 + 0x184);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00d47350(iVar1,uVar2,0);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0x2b0);
    iVar1 = func_0x009ec470(iVar1,0);
    *(int *)(param_1 + 0x2b0) = iVar1;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0058f118(param_1 + 0x2b4,iVar1 + 0x10,0x48);
    iVar1 = func_0x00fe6050(param_1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00829b74(iVar1,0);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x2b0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x60);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar1 + 0x60) = uVar2;
    iVar1 = *(int *)(param_1 + 0x2b0);
    uVar2 = *(undefined4 *)(iVar3 + 100);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar1 + 100) = uVar2;
  }
  return;
}


