/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C6550
 * Type: GameConfig
 * IL2CPP signature: public static int get_Subscription_GracePeriod_ProductId() { }
 * Ghidra function: FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550
 * Function entry: 011c6550
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  iVar1 = **(int **)(iRam011c6e6c + 0x11c6568);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c6e70 + 0x11c6590);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam011c6e74 + 0x11c65a0));
  func_0x01200454(uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e634e0(iVar1,uVar2,0,0);
  if (((*(byte *)(**(int **)(iRam011c6f1c + 0x11c6d18) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c6f1c + 0x11c6d18) + 0x70) == 0)) {
    func_0x00785150();
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  *(undefined8 *)(unaff_r11 + -2) = unaff_d8;
  if (*(char *)(_UNK_01e00070 + 0x1dffff8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e00074 + 0x1e0000c));
    *(undefined1 *)(_UNK_01e00078 + 0x1e00020) = 1;
  }
  uVar2 = func_0x02a00e2c(0);
  iVar1 = **(int **)(_UNK_01e0007c + 0x1e00038);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e00080 + 0x1e00060);
  }
  **(undefined4 **)(iVar1 + 0x5c) = uVar2;
  return;
}


