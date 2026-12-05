/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4DD0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TPNSLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TPNSLogVerbose_011C4DD0
 * Function entry: 011c4dd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_TPNSLogVerbose_011C4DD0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  if (param_1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x0280a20c();
    if (((*(byte *)(**(int **)(_UNK_011c5d78 + 0x11c4e04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c5d78 + 0x11c4e04) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar1,0,0);
    if (iVar2 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0280a20c();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar2,0,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_011c5e34 + 0x11c4e84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c5e34 + 0x11c4e84) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_011c5e38 + 0x11c4eac));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_011c5e3c + 0x11c4ed0));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d012f0(iVar2,1,0);
  iVar2 = **(int **)(_UNK_011c5ef8 + 0x11c4f0c);
  if (unaff_r4 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_011c5efc + 0x11c4f3c);
    }
    iVar3 = *(int *)(*(int *)(iVar2 + 0x5c) + 100);
    switch(iVar3) {
    case 2:
      iVar3 = **(int **)(&UNK_011c5010 + _UNK_011c5fb8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5040 + _UNK_011c5fbc);
        iVar3 = **(int **)(&UNK_011c5044 + _UNK_011c5fc0);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c5078 + _UNK_011c5fc4);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0xf:
      iVar3 = **(int **)(&UNK_011c541c + _UNK_011c63cc);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(_UNK_011c63d0 + 0x11c544c);
        iVar3 = **(int **)(_UNK_011c63d4 + 0x11c5450);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c644c + 0x11c5484);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x10:
      iVar3 = **(int **)(&UNK_011c54d4 + _UNK_011c64c8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5504 + _UNK_011c64cc);
        iVar3 = **(int **)(&UNK_011c5508 + _UNK_011c64d0);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c64d4 + 0x11c553c);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x15:
      iVar3 = **(int **)(&UNK_011c558c +
                        _FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550
                        );
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c55bc +
                          FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550
                          );
        iVar3 = **(int **)(&UNK_011c55c0 + iRam011c6558);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c55f4 + _UNK_011c65d0);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x16:
      iVar3 = **(int **)(&UNK_011c5644 + _UNK_011c65d8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5674 + _UNK_011c6650);
        iVar3 = **(int **)(&UNK_011c5678 + _UNK_011c6654);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c56ac + _UNK_011c6658);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x17:
      iVar3 = **(int **)(&UNK_011c56fc + _UNK_011c66d4);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(_UNK_011c66d8 + 0x11c572c);
        iVar3 = **(int **)(_UNK_011c66dc + 0x11c5730);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c6754 + 0x11c5764);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x18:
      iVar3 = **(int **)(&UNK_011c57b4 + _UNK_011c675c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c57e4 + _UNK_011c67d4);
        iVar3 = **(int **)(&UNK_011c57e8 + _UNK_011c67d8);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c67dc + 0x11c581c);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1c:
      iVar3 = **(int **)(&UNK_011c586c + _UNK_011c6858);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c589c + _UNK_011c685c);
        iVar3 = **(int **)(&UNK_011c58a0 + _UNK_011c6860);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c58d4 + _UNK_011c6864);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1d:
      iVar3 = **(int **)(&UNK_011c5924 + _UNK_011c68e0);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5954 + _UNK_011c68e4);
        iVar3 = **(int **)(&UNK_011c5958 + _UNK_011c68e8);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c598c + _UNK_011c6960);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1e:
      iVar3 = **(int **)(&UNK_011c59dc + _UNK_011c6968);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5a0c + _UNK_011c69e0);
        iVar3 = **(int **)(&UNK_011c5a10 + _UNK_011c69e4);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c5a44 + _UNK_011c69e8);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1f:
      iVar3 = **(int **)(&UNK_011c5a94 + _UNK_011c6a64);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(_UNK_011c6a68 + 0x11c5ac4);
        iVar3 = **(int **)(_UNK_011c6a6c + 0x11c5ac8);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c6ae4 + 0x11c5afc);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x20:
      iVar3 = **(int **)(&UNK_011c5b4c + _UNK_011c6aec);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5b7c + _UNK_011c6b64);
        iVar3 = **(int **)(&UNK_011c5b80 + _UNK_011c6b68);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c5bb4 + _UNK_011c6b6c);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x21:
      iVar3 = **(int **)(&UNK_011c5c04 + _UNK_011c6be8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5c34 + _UNK_011c6bec);
        iVar3 = **(int **)(&UNK_011c5c38 + _UNK_011c6bf0);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c5c6c + _UNK_011c6bf4);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x23:
      iVar3 = **(int **)(&UNK_011c5cc0 + _UNK_011c6c70);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(_UNK_011c6c74 + 0x11c5cf0);
        iVar3 = **(int **)(_UNK_011c6c78 + 0x11c5cf4);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c6c7c + 0x11c5d28);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x25:
      iVar3 = **(int **)(&UNK_011c5d88 + _UNK_011c6d48);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5db8 + _UNK_011c6d4c);
        iVar3 = **(int **)(&UNK_011c5dbc + _UNK_011c6d50);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(FF1622_GameConfig_public_static_string_get_GER_EP_011C5DEC +
                          _UNK_011c6d54 + 4);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x26:
      iVar3 = **(int **)(&UNK_011c5e4c + _UNK_011c6d5c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c5e7c + _UNK_011c6d60);
        iVar3 = **(int **)(&UNK_011c5e80 + _UNK_011c6d64);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c5eb4 + _UNK_011c6d68);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x28:
      iVar3 = **(int **)(&UNK_011c5f0c + iRam011c6ee0);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6ee4 + 0x11c5f3c);
        iVar3 = **(int **)(iRam011c6ee8 + 0x11c5f40);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6eec + 0x11c5f74);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x29:
      iVar3 = **(int **)(&UNK_011c5fd4 + iRam011c6ef4);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(
                          FF1622_GameConfig_public_static_bool_get_Subscription_RebateCard_Enabled_011C6000
                          + iRam011c6ef8 + 4);
        iVar3 = **(int **)(iRam011c6efc + 0x11c6008);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6f00 + 0x11c603c);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x2a:
      iVar3 = **(int **)(&UNK_011c6094 + iRam011c6f08);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(&UNK_011c60c4 + iRam011c6f0c);
        iVar3 = **(int **)(&UNK_011c60c8 + iRam011c6f10);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6f14 + 0x11c60fc);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    default:
      if (iVar3 == 0x65) {
        iVar3 = **(int **)(_UNK_011c61c4 + 0x11c5230);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150(iVar3);
          iVar2 = **(int **)(_UNK_011c623c + 0x11c5260);
          iVar3 = **(int **)(_UNK_011c6240 + 0x11c5264);
        }
        iVar3 = **(int **)(iVar3 + 0x5c);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(_UNK_011c6244 + 0x11c5298);
        }
        iVar2 = **(int **)(iVar2 + 0x5c);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x01f57d80(iVar2,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        break;
      }
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x22:
    case 0x24:
    case 0x27:
      iVar3 = **(int **)(_UNK_011c62c0 + 0x11c52e8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(_UNK_011c62c4 + 0x11c5318);
        iVar3 = **(int **)(_UNK_011c62c8 + 0x11c531c);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_011c5350 + _UNK_011c6340);
      }
      iVar2 = **(int **)(iVar2 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x01f57d80(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
    }
  }
  else {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(&LAB_011c50e0 + _UNK_011c6084);
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x5c) + 100);
    switch(iVar2) {
    case 2:
      iVar2 = **(int **)(&UNK_011c61d4 + _UNK_011c6d6c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_UNK_011c6d70 + 0x11c61fc);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c6d74 + 0x11c620c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0xf:
      iVar2 = **(int **)(&UNK_011c6254 + _UNK_011c6d8c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c627c + _UNK_011c6d90);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c628c + _UNK_011c6d94));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x10:
      iVar2 = **(int **)(&UNK_011c62d8 + _UNK_011c6d7c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(
                          FF1622_GameConfig_public_static_string_get_Subscription_ProductIdentifier_MonthCard_011C6300
                          + _UNK_011c6d80);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c6d84 + 0x11c6310));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x15:
      iVar2 = **(int **)(&UNK_011c6358 + iRam011c6ebc);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6380 + iRam011c6ec0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6390 + iRam011c6ec4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x16:
      iVar2 = **(int **)(&UNK_011c63e4 + iRam011c6eac);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c640c + iRam011c6eb0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c641c + iRam011c6eb4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x17:
      iVar2 = **(int **)(&UNK_011c6460 + iRam011c6e9c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6488 + iRam011c6ea0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6498 + iRam011c6ea4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x18:
      iVar2 = **(int **)(&UNK_011c64e4 + _FF1622_GameConfig_public_static_bool_get_TPNS_011C6E8C);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c650c + FF1622_GameConfig_public_static_bool_get_TPNS_011C6E8C);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c651c + iRam011c6e94));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1a:
    case 0x22:
      iVar2 = **(int **)(&UNK_011c51b4 + _UNK_011c6140);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c51dc + _UNK_011c61b8);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c51ec + _UNK_011c61bc));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1b:
      iVar2 = **(int **)(iRam011c6e6c + 0x11c6568);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e70 + 0x11c6590);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e74 + 0x11c65a0));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1c:
      iVar2 = **(int **)(&UNK_011c65e8 + iRam011c6e5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6610 + iRam011c6e60);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6620 + iRam011c6e64));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1d:
      iVar2 = **(int **)(&UNK_011c6668 + iRam011c6e4c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6690 + iRam011c6e50);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c66a0 + iRam011c6e54));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1e:
      iVar2 = **(int **)(&UNK_011c66ec + iRam011c6e3c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6714 + iRam011c6e40);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)
                                (
                                FF1622_GameConfig_public_static_bool_get_ShowPaymentFailureSignatureOverride_011C6724
                                + iRam011c6e44));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1f:
      iVar2 = **(int **)(&UNK_011c676c + iRam011c6e2c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6794 + iRam011c6e30);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c67a4 + iRam011c6e34));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x20:
      iVar2 = **(int **)(&UNK_011c67ec + iRam011c6e1c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(
                          FF1622_GameConfig_public_static_bool_get_ShowPaymentFailureSignature_011C6810
                          + iRam011c6e20 + 4);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e24 + 0x11c6824));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x21:
      iVar2 = **(int **)(&UNK_011c6874 + iRam011c6e0c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c689c + iRam011c6e10);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c68ac + iRam011c6e14));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x23:
      iVar2 = **(int **)(&UNK_011c68f8 + iRam011c6dfc);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e00 + 0x11c6920);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e04 + 0x11c6930));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x24:
      iVar2 = **(int **)(&UNK_011c6978 + iRam011c6dec);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c69a0 + iRam011c6df0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c69b0 + iRam011c6df4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x25:
      iVar2 = **(int **)(iRam011c6ddc + 0x11c69f8);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6de0 + 0x11c6a20);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6de4 + 0x11c6a30));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x26:
      iVar2 = **(int **)(&UNK_011c6a7c + iRam011c6dcc);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6aa4 + iRam011c6dd0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6ab4 + iRam011c6dd4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x27:
      iVar2 = **(int **)(&UNK_011c6afc + iRam011c6dbc);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6b24 + iRam011c6dc0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6b34 + iRam011c6dc4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x28:
      iVar2 = **(int **)(&UNK_011c6b7c + iRam011c6dac);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6ba4 + iRam011c6db0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(&UNK_011c6bb4 + iRam011c6db4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x29:
      iVar2 = **(int **)(&UNK_011c6c04 + _UNK_011c6d9c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&UNK_011c6c2c +
                          _FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)
                                (&UNK_011c6c3c +
                                FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x2a:
      iVar2 = **(int **)(&UNK_011c6c8c + iRam011c6e7c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(FF1622_GameConfig_public_static_bool_get_CopyOpenID_011C6CB4 +
                          iRam011c6e80);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e84 + 0x11c6cc4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    default:
      if (iVar2 == 0x65) {
        iVar2 = **(int **)(_UNK_011c6348 + 0x11c53a8);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(&LAB_011c53d0 + _UNK_011c63c0);
        }
        iVar3 = **(int **)(iVar2 + 0x5c);
        uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_011c63c4 + 0x11c53e0));
        func_0x01200454(uVar1,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        break;
      }
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x19:
      iVar2 = **(int **)(iRam011c6ecc + 0x11c6150);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(&LAB_011c6178 + iRam011c6ed0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6ed4 + 0x11c6188));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
    }
  }
  func_0x01e634e0(iVar3,uVar1,0,0);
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
  uVar1 = func_0x02a00e2c(0);
  iVar2 = **(int **)(_UNK_01e0007c + 0x1e00038);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_01e00080 + 0x1e00060);
  }
  **(undefined4 **)(iVar2 + 0x5c) = uVar1;
  return;
}


