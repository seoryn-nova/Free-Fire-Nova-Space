/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C7064
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TPNS_NoCache() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TPNS_NoCache_011C7064
 * Function entry: 011c7064
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_TPNS_NoCache_011C7064(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)
                            (FF1622_GameConfig_public_static_bool_get_WebViewOverride_011C723C +
                            0x11c7088));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam011c7244 + 0x11c70ac));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e3a230(iVar1,0);
  iVar1 = **(int **)(FF1622_GameConfig_public_static_bool_get_TPNS_Preview_011C7150 +
                    iRam011c7248 + 4);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c724c + 0x11c717c);
  }
  iVar1 = *(int *)(iVar1 + 0x5c);
  uVar3 = *(undefined4 *)(iVar1 + 0x50);
  uVar5 = *(undefined4 *)(iVar1 + 0x54);
  uVar4 = *(undefined4 *)(iVar1 + 0x98);
  uVar2 = func_0x02a00d20(0);
  if (((*(byte *)(**(int **)(iRam011c7254 + 0x11c71b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7254 + 0x11c71b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0058f0f4(uVar2);
  func_0x015089fc(uVar3,uVar5,uVar4);
  return;
}


