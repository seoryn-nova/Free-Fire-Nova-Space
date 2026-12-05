/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C10A4
 * Type: GameConfig
 * IL2CPP signature: public static string get_PrepareForNavigateParam() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_PrepareForNavigateParam_011C10A4
 * Function entry: 011c10a4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_string_get_PrepareForNavigateParam_011C10A4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_4;
  
  func_0x023ce4f8();
  if (*(char *)(iRam011c1200 + 0x11c10fc) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c1204 + 0x11c1110));
    *(undefined1 *)(iRam011c1208 + 0x11c1124) = 1;
  }
  iVar1 = **(int **)(iRam011c120c + 0x11c112c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c1210 + 0x11c1154);
  }
  piVar2 = (int *)func_0x0298d228(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x28));
  iVar1 = *(int *)(**(int **)(iRam011c1214 + 0x11c117c) + 0x5c);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(iRam011c1218 + 0x11c1190)) {
      piVar4 = piVar2;
    }
    else {
      func_0x007d5514(&uStack_4,*(undefined4 *)(*piVar2 + 0x20));
      uVar3 = func_0x007a0650(uStack_4);
      func_0x0079f670(uVar3,0,0);
      func_0x007dba24(&uStack_4);
      piVar4 = (int *)0x0;
    }
  }
  *(int **)(iVar1 + 0x28) = piVar4;
  return;
}


