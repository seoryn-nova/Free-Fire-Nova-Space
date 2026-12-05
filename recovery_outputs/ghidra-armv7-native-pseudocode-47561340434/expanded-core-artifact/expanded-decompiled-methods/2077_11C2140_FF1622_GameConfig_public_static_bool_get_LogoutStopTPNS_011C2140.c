/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2140
 * Type: GameConfig
 * IL2CPP signature: public static bool get_LogoutStopTPNS() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_LogoutStopTPNS_011C2140
 * Function entry: 011c2140
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_LogoutStopTPNS_011C2140(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  uStack0000000c = uStack00000004;
  uStack00000008 = in_stack_00000000;
  if (*(char *)(_UNK_011c2308 + 0x11c2190) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c230c + 0x11c21a4));
    *(undefined1 *)(_UNK_011c2310 + 0x11c21b8) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_011c2314 + 0x11c21c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c2314 + 0x11c21c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x022cfe7c(0);
  if (((*(byte *)(**(int **)(_FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                            0x11c21f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                         0x11c21f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = **(int **)(FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                      0x11c2234);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam011c2320 + 0x11c225c);
    }
    piVar3 = (int *)func_0x0298d228(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x28));
    iVar2 = *(int *)(**(int **)(iRam011c2324 + 0x11c2284) + 0x5c);
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == **(int **)(iRam011c2328 + 0x11c2298)) {
        piVar4 = piVar3;
      }
      else {
        func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar3 + 0x20));
        uVar1 = func_0x007a0650(uStack00000004);
        func_0x0079f670(uVar1,0,0);
        func_0x007dba24(&uStack00000004);
        piVar4 = (int *)0x0;
      }
    }
    *(int **)(iVar2 + 0x28) = piVar4;
  }
  return;
}


