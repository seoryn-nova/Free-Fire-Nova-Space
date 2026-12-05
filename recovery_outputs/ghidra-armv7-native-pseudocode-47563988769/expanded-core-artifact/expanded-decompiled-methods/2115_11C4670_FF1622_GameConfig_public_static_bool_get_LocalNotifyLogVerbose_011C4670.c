/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4670
 * Type: GameConfig
 * IL2CPP signature: public static bool get_LocalNotifyLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670
 * Function entry: 011c4670
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int * FF1622_GameConfig_public_static_bool_get_LocalNotifyLogVerbose_011C4670(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(iRam011c47fc + 0x11c46f0) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam011c4800 + 0x11c4704));
    *(undefined1 *)(iRam011c4804 + 0x11c4718) = 1;
  }
  iVar1 = **(int **)(iRam011c4808 + 0x11c4720);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c480c + 0x11c4748);
  }
  iVar4 = **(int **)(iVar1 + 0x5c);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(**(int **)(iRam011c4810 + 0x11c4780) + 0x5c);
      if (iVar4 == 0) {
        iVar4 = 0;
        func_0x0079f71c(0);
      }
    }
    piVar2 = (int *)func_0x01f57d60(iVar4,0);
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (uint)*(byte *)(**(int **)(iRam011c4814 + 0x11c47c4) + 0xb8);
      if (uVar3 <= *(byte *)(*piVar2 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar2 + 100) + uVar3 * 4 + -4) !=
            **(int **)(iRam011c4814 + 0x11c47c4)) {
          piVar2 = (int *)0x0;
        }
        piVar5 = piVar2;
      }
    }
  }
  return piVar5;
}


