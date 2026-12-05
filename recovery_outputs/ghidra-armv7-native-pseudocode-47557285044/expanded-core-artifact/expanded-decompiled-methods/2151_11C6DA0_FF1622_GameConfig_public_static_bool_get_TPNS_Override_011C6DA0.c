/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C6DA0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TPNS_Override() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0
 * Function entry: 011c6da0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r9;
  undefined4 uVar5;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x011c6f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(-0x1ffffffe - (unaff_r9 + (uint)!in_CY)))();
    return;
  }
  if (*(char *)(_UNK_011c720c + 0x11c6f38) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c7210 + 0x11c6f4c));
    *(undefined1 *)(_UNK_011c7214 + 0x11c6f60) = 1;
  }
  iVar1 = **(int **)(_UNK_011c7218 + 0x11c6f68);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_011c721c + 0x11c6f90);
  }
  uStack_30 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x48);
  uStack_2c = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x4c);
  uVar2 = func_0x007add8c(**(undefined4 **)(_UNK_011c7220 + 0x11c6fa0),&uStack_30);
  if (((*(byte *)(**(int **)(_UNK_011c7224 + 0x11c6fc4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c7224 + 0x11c6fc4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2a90(**(undefined4 **)(_UNK_011c7228 + 0x11c6ff4),uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_011c722c + 0x11c7008) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c722c + 0x11c7008) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x01368150(uVar2,1,0);
  iVar1 = **(int **)(_UNK_011c7234 + 0x11c7048);
  if (*(int *)(*(int *)(**(int **)(_UNK_011c7230 + 0x11c7044) + 0x5c) + 0x68) == 3) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)
                              (FF1622_GameConfig_public_static_bool_get_WebViewOverride_011C723C +
                              0x11c7088));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(iRam011c7244 + 0x11c70ac));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01e3a230(iVar1,0);
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_011c7238 + 0x11c70fc));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01f27538(iVar1,**(undefined4 **)
                                    (
                                    _FF1622_GameConfig_public_static_bool_get_WebViewOverride_011C723C
                                    + 0x11c7120));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01ced1c4(iVar1,0);
  }
  iVar1 = **(int **)(FF1622_GameConfig_public_static_bool_get_TPNS_Preview_011C7150 +
                    iRam011c7248 + 4);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam011c724c + 0x11c717c);
  }
  iVar1 = *(int *)(iVar1 + 0x5c);
  uVar3 = *(undefined4 *)(iVar1 + 0x50);
  uVar5 = *(undefined4 *)(iVar1 + 0x54);
  uVar4 = *(undefined4 *)(iVar1 + 0x98);
  uVar2 = func_0x02a00d20(0);
  if (((*(byte *)(**(int **)(iRam011c7254 + 0x11c71b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c7254 + 0x11c71b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0058f0f4(uVar2);
  func_0x015089fc(uVar3,uVar5,uVar4);
  return;
}


