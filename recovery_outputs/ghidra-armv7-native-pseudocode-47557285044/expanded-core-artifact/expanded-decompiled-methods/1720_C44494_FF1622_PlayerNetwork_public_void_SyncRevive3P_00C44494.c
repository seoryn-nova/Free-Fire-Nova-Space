/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC44494
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncRevive3P() { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncRevive3P_00C44494
 * Function entry: 00c44494
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncRevive3P_00C44494(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4();
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(unaff_r10 + 0x14);
  uVar4 = *(undefined4 *)(unaff_r10 + 0xc);
  uVar5 = *(undefined4 *)(unaff_r10 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-4];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  if (*(char *)(_UNK_00881b20 + 0x881a88) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00881b24 + 0x881a9c),uVar4,uVar5,0);
    *(undefined1 *)(_UNK_00881b28 + 0x881ab0) = 1;
  }
  iVar1 = func_0x00809b00(iVar2);
  if (iVar1 == 1) {
    uVar3 = *(undefined4 *)(iVar2 + 0x5c4);
    if (((*(byte *)(**(int **)(_UNK_00881b2c + 0x881acc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00881b2c + 0x881acc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar3,0,0);
    if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x580) = uVar5;
    *(undefined4 *)(iVar2 + 0x57c) = uVar4;
  }
  return;
}


