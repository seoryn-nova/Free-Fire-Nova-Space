/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC38D60
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void SyncStartFire(byte yfq{tix) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_SyncStartFire_00C38D60
 * Function entry: 00c38d60
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_virtual_void_SyncStartFire_00C38D60(void)

{
  int unaff_r4;
  int iVar1;
  undefined4 unaff_r5;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(iRam00c38dc0 + 0xc38d70));
    *(undefined1 *)(iRam00c38dc4 + 0xc38d84) = 1;
  }
  func_0x00ff0e30();
  func_0x00c38dcc();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r5;
  unaff_r11[-2] = unaff_r11[-2];
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008524cc(iVar1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x20);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082b374(iVar1,0);
  return;
}


