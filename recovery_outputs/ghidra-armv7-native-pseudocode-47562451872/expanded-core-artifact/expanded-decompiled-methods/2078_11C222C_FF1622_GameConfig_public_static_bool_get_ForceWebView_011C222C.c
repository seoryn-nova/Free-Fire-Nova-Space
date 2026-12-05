/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C222C
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ForceWebView() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ForceWebView_011C222C
 * Function entry: 011c222c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_ForceWebView_011C222C(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack00000004;
  
  iVar1 = **(int **)(param_1 + 0x11c2234);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c2320 + 0x11c225c);
  }
  piVar2 = (int *)func_0x0298d228(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x28));
  iVar1 = *(int *)(**(int **)(iRam011c2324 + 0x11c2284) + 0x5c);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(iRam011c2328 + 0x11c2298)) {
      piVar4 = piVar2;
    }
    else {
      func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar2 + 0x20));
      uVar3 = func_0x007a0650(uStack00000004);
      func_0x0079f670(uVar3,0,0);
      func_0x007dba24(&uStack00000004);
      piVar4 = (int *)0x0;
    }
  }
  *(int **)(iVar1 + 0x28) = piVar4;
  return;
}


