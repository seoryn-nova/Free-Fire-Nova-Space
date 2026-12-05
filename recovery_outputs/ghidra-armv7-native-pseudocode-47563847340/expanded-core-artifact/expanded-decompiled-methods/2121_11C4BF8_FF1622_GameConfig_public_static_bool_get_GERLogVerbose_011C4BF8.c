/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4BF8
 * Type: GameConfig
 * IL2CPP signature: public static bool get_GERLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_GERLogVerbose_011C4BF8
 * Function entry: 011c4bf8
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_GameConfig_public_static_bool_get_GERLogVerbose_011C4BF8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(iRam011c4d2c + 0x11c4c10) = 1;
  if (((*(byte *)(**(int **)(iRam011c4d30 + 0x11c4c18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c4d30 + 0x11c4c18) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(iRam011c4d34 + 0x11c4c40));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam011c4d38 + 0x11c4c64));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d012f0(iVar1,1,0);
  iVar1 = **(int **)(iRam011c4d3c + 0x11c4c9c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c4d40 + 0x11c4cc4);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam011c4d44 + 0x11c4cd4));
  func_0x01200454(uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e634e0(iVar1,uVar2,0,0);
  return;
}


