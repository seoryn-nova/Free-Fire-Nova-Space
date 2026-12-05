/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2054
 * Type: GameConfig
 * IL2CPP signature: public static bool get_ScreenshotForIAPBundles() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_ScreenshotForIAPBundles_011C2054
 * Function entry: 011c2054
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_ScreenshotForIAPBundles_011C2054(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  func_0x00785150();
  iVar1 = func_0x011c1d94();
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_011c215c + 0x11c206c));
  func_0x01f6f9c0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x2a2,uVar2,0);
  iVar1 = func_0x011c1d94();
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_011c2164 + 0x11c20c8));
  func_0x01f6f9c0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x2a3,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_011c216c + 0x11c211c));
  func_0x023ce4f8(uVar2);
  in_stack_0000000c = uStack00000004;
  in_stack_00000008 = in_stack_00000000;
  if (*(char *)(_UNK_011c2308 + 0x11c2190) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c230c + 0x11c21a4));
    *(undefined1 *)(_UNK_011c2310 + 0x11c21b8) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_011c2314 + 0x11c21c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c2314 + 0x11c21c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x022cfe7c(0);
  if (((*(byte *)(**(int **)(_FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                            0x11c21f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                         0x11c21f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar3,0,0);
  if (iVar1 == 1) {
    iVar1 = **(int **)(FF1622_GameConfig_public_static_string_get_TestWebViewUrl_011C2318 +
                      0x11c2234);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(iRam011c2320 + 0x11c225c);
    }
    piVar4 = (int *)func_0x0298d228(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x28),uVar2,0);
    iVar1 = *(int *)(**(int **)(iRam011c2324 + 0x11c2284) + 0x5c);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 == **(int **)(iRam011c2328 + 0x11c2298)) {
        piVar5 = piVar4;
      }
      else {
        func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar4 + 0x20));
        uVar2 = func_0x007a0650(uStack00000004);
        func_0x0079f670(uVar2,0,0);
        func_0x007dba24(&uStack00000004);
        piVar5 = (int *)0x0;
      }
    }
    *(int **)(iVar1 + 0x28) = piVar5;
  }
  return;
}


