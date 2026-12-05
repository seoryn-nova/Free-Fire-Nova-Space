/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C7150
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TPNS_Preview() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TPNS_Preview_011C7150
 * Function entry: 011c7150
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_TPNS_Preview_011C7150(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *param_1;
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


