/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C09F8
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestOpenedByUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestOpenedByUrl_011C09F8
 * Function entry: 011c09f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_TestOpenedByUrl_011C09F8(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  bool in_ZR;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  
  if (in_ZR) {
    func_0x00785150();
  }
  uVar2 = func_0x01f5b6ec(**(undefined4 **)(iRam011c0b28 + 0x11c0a20));
  iVar3 = iRam011c0b2c;
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  uVar1 = func_0x01f5c3b4(**(undefined4 **)(iVar3 + 0x11c0a40));
  iVar3 = iRam011c0b30;
  *(undefined1 *)(unaff_r4 + 0xc) = uVar1;
  uVar2 = func_0x01f5b6ec(**(undefined4 **)(iVar3 + 0x11c0a64));
  iVar3 = iRam011c0b34;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  uVar2 = func_0x01f5bbfc(**(undefined4 **)(iVar3 + 0x11c0a88));
  iVar3 = func_0x02809fbc(uVar2,(undefined8 *)(unaff_r4 + 0x14),0);
  if (iVar3 == 0) {
    func_0x02809950(&uStack00000010,0);
    *(undefined8 *)(unaff_r4 + 0x14) = uStack00000010;
    *(undefined8 *)(unaff_r4 + 0x1c) = in_stack_00000018;
  }
  if (((*(byte *)(**(int **)(iRam011c0b38 + 0x11c0acc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c0b38 + 0x11c0acc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x01f5bbfc(**(undefined4 **)(iRam011c0b3c + 0x11c0b08));
  *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  return;
}


