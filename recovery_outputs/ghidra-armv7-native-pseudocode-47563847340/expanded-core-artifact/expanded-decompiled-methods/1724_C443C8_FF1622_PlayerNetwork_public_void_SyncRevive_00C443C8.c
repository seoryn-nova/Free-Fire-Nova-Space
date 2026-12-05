/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC443C8
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncRevive(Player.WJAXxv DsKsi^) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncRevive_00C443C8
 * Function entry: 00c443c8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetwork_public_void_SyncRevive_00C443C8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uVar5;
  undefined4 uStack0000002c;
  undefined4 uStack00000034;
  
  uStack0000002c = param_4;
  uStack00000034 = param_2;
  func_0x00775e50(**(undefined4 **)(iRam00c44508 + 0xc443e0));
  *(undefined1 *)(iRam00c4450c + 0xc4441c) = 1;
  func_0x00fc0c9c(unaff_r10);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x020903f4();
  iVar3 = iRam00c44514;
  *(undefined4 *)(unaff_r10 + 0x14) = uVar2;
  if (((*(byte *)(**(int **)(iVar3 + 0xc44480) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xc44480) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(uVar2,0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(unaff_r10 + 0x14);
  uVar2 = *(undefined4 *)(unaff_r10 + 0xc);
  uVar5 = *(undefined4 *)(unaff_r10 + 0x10);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-4];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  if (*(char *)(iRam00881b20 + 0x881a88) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00881b24 + 0x881a9c),uVar2,uVar5,0);
    *(undefined1 *)(iRam00881b28 + 0x881ab0) = 1;
  }
  iVar1 = func_0x00809b00(iVar3);
  if (iVar1 == 1) {
    uVar4 = *(undefined4 *)(iVar3 + 0x5c4);
    if (((*(byte *)(**(int **)(iRam00881b2c + 0x881acc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00881b2c + 0x881acc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar4,0,0);
    if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x580) = uVar5;
    *(undefined4 *)(iVar3 + 0x57c) = uVar2;
  }
  return;
}


