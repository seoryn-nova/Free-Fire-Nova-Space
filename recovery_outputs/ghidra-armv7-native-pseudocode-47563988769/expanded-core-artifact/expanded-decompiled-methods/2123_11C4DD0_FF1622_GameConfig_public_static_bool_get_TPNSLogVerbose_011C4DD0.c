/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C4DD0
 * Type: GameConfig
 * IL2CPP signature: public static bool get_TPNSLogVerbose() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_TPNSLogVerbose_011C4DD0
 * Function entry: 011c4dd0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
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
    if (((*(byte *)(**(int **)(iRam011c5d78 + 0x11c4e04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c5d78 + 0x11c4e04) + 0x70) == 0)) {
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
      func_0x02813134(iVar2,0,0);
    }
  }
  if (((*(byte *)(**(int **)(iRam011c5e34 + 0x11c4e84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam011c5e34 + 0x11c4e84) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01d154c8(**(undefined4 **)(iRam011c5e38 + 0x11c4eac));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(iRam011c5e3c + 0x11c4ed0));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01d012f0(iVar2,1,0);
  iVar2 = **(int **)(iRam011c5ef8 + 0x11c4f0c);
  if (unaff_r4 == 1) {
    if (((*(ushort *)(iVar2 + 0xbe) & 0x200) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam011c5efc + 0x11c4f3c);
    }
    iVar3 = *(int *)(*(int *)(iVar2 + 0x5c) + 100);
    switch(iVar3) {
    case 2:
      iVar3 = **(int **)(iRam011c5fb8 + 0x11c5010);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c5fbc + 0x11c5040);
        iVar3 = **(int **)(iRam011c5fc0 + 0x11c5044);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c5fc4 + 0x11c5078);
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
      iVar3 = **(int **)(iRam011c63cc + 0x11c541c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c63d0 + 0x11c544c);
        iVar3 = **(int **)(iRam011c63d4 + 0x11c5450);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c644c + 0x11c5484);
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
      iVar3 = **(int **)(iRam011c64c8 + 0x11c54d4);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c64cc + 0x11c5504);
        iVar3 = **(int **)(iRam011c64d0 + 0x11c5508);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c64d4 + 0x11c553c);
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
      iVar3 = **(int **)(
                        _FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550
                        + 0x11c558c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(
                          FF1622_GameConfig_public_static_int_get_Subscription_GracePeriod_ProductId_011C6550
                          + 0x11c55bc);
        iVar3 = **(int **)(iRam011c6558 + 0x11c55c0);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c65d0 + 0x11c55f4);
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
      iVar3 = **(int **)(iRam011c65d8 + 0x11c5644);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6650 + 0x11c5674);
        iVar3 = **(int **)(iRam011c6654 + 0x11c5678);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6658 + 0x11c56ac);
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
      iVar3 = **(int **)(iRam011c66d4 + 0x11c56fc);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c66d8 + 0x11c572c);
        iVar3 = **(int **)(iRam011c66dc + 0x11c5730);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6754 + 0x11c5764);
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
      iVar3 = **(int **)(iRam011c675c + 0x11c57b4);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c67d4 + 0x11c57e4);
        iVar3 = **(int **)(iRam011c67d8 + 0x11c57e8);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c67dc + 0x11c581c);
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
      iVar3 = **(int **)(iRam011c6858 + 0x11c586c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c685c + 0x11c589c);
        iVar3 = **(int **)(iRam011c6860 + 0x11c58a0);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6864 + 0x11c58d4);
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
      iVar3 = **(int **)(iRam011c68e0 + 0x11c5924);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c68e4 + 0x11c5954);
        iVar3 = **(int **)(iRam011c68e8 + 0x11c5958);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6960 + 0x11c598c);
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
      iVar3 = **(int **)(iRam011c6968 + 0x11c59dc);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c69e0 + 0x11c5a0c);
        iVar3 = **(int **)(iRam011c69e4 + 0x11c5a10);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c69e8 + 0x11c5a44);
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
      iVar3 = **(int **)(iRam011c6a64 + 0x11c5a94);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6a68 + 0x11c5ac4);
        iVar3 = **(int **)(iRam011c6a6c + 0x11c5ac8);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6ae4 + 0x11c5afc);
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
      iVar3 = **(int **)(iRam011c6aec + 0x11c5b4c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6b64 + 0x11c5b7c);
        iVar3 = **(int **)(iRam011c6b68 + 0x11c5b80);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6b6c + 0x11c5bb4);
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
      iVar3 = **(int **)(iRam011c6be8 + 0x11c5c04);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6bec + 0x11c5c34);
        iVar3 = **(int **)(iRam011c6bf0 + 0x11c5c38);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6bf4 + 0x11c5c6c);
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
      iVar3 = **(int **)(iRam011c6c70 + 0x11c5cc0);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6c74 + 0x11c5cf0);
        iVar3 = **(int **)(iRam011c6c78 + 0x11c5cf4);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6c7c + 0x11c5d28);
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
      iVar3 = **(int **)(iRam011c6d48 + 0x11c5d88);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6d4c + 0x11c5db8);
        iVar3 = **(int **)(iRam011c6d50 + 0x11c5dbc);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(FF1622_GameConfig_public_static_string_get_GER_EP_011C5DEC +
                          iRam011c6d54 + 4);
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
      iVar3 = **(int **)(iRam011c6d5c + 0x11c5e4c);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6d60 + 0x11c5e7c);
        iVar3 = **(int **)(iRam011c6d64 + 0x11c5e80);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6d68 + 0x11c5eb4);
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
      iVar3 = **(int **)(iRam011c6ee0 + 0x11c5f0c);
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
      iVar3 = **(int **)(iRam011c6ef4 + 0x11c5fd4);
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
      iVar3 = **(int **)(iRam011c6f08 + 0x11c6094);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c6f0c + 0x11c60c4);
        iVar3 = **(int **)(iRam011c6f10 + 0x11c60c8);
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
        iVar3 = **(int **)(iRam011c61c4 + 0x11c5230);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150(iVar3);
          iVar2 = **(int **)(iRam011c623c + 0x11c5260);
          iVar3 = **(int **)(iRam011c6240 + 0x11c5264);
        }
        iVar3 = **(int **)(iVar3 + 0x5c);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(iRam011c6244 + 0x11c5298);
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
      iVar3 = **(int **)(iRam011c62c0 + 0x11c52e8);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150(iVar3);
        iVar2 = **(int **)(iRam011c62c4 + 0x11c5318);
        iVar3 = **(int **)(iRam011c62c8 + 0x11c531c);
      }
      iVar3 = **(int **)(iVar3 + 0x5c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6340 + 0x11c5350);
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
      iVar2 = **(int **)(iRam011c6084 + 0x11c50e0);
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x5c) + 100);
    switch(iVar2) {
    case 2:
      iVar2 = **(int **)(iRam011c6d6c + 0x11c61d4);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6d70 + 0x11c61fc);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6d74 + 0x11c620c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0xf:
      iVar2 = **(int **)(iRam011c6d8c + 0x11c6254);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6d90 + 0x11c627c);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6d94 + 0x11c628c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x10:
      iVar2 = **(int **)(iRam011c6d7c + 0x11c62d8);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(
                          FF1622_GameConfig_public_static_string_get_Subscription_ProductIdentifier_MonthCard_011C6300
                          + iRam011c6d80);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6d84 + 0x11c6310));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x15:
      iVar2 = **(int **)(iRam011c6ebc + 0x11c6358);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6ec0 + 0x11c6380);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6ec4 + 0x11c6390));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x16:
      iVar2 = **(int **)(iRam011c6eac + 0x11c63e4);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6eb0 + 0x11c640c);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6eb4 + 0x11c641c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x17:
      iVar2 = **(int **)(iRam011c6e9c + 0x11c6460);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6ea0 + 0x11c6488);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6ea4 + 0x11c6498));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x18:
      iVar2 = **(int **)(_FF1622_GameConfig_public_static_bool_get_TPNS_011C6E8C + 0x11c64e4);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(FF1622_GameConfig_public_static_bool_get_TPNS_011C6E8C + 0x11c650c);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e94 + 0x11c651c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1a:
    case 0x22:
      iVar2 = **(int **)(iRam011c6140 + 0x11c51b4);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c61b8 + 0x11c51dc);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c61bc + 0x11c51ec));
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
      iVar2 = **(int **)(iRam011c6e5c + 0x11c65e8);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e60 + 0x11c6610);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e64 + 0x11c6620));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1d:
      iVar2 = **(int **)(iRam011c6e4c + 0x11c6668);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e50 + 0x11c6690);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e54 + 0x11c66a0));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x1e:
      iVar2 = **(int **)(iRam011c6e3c + 0x11c66ec);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e40 + 0x11c6714);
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
      iVar2 = **(int **)(iRam011c6e2c + 0x11c676c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e30 + 0x11c6794);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e34 + 0x11c67a4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x20:
      iVar2 = **(int **)(iRam011c6e1c + 0x11c67ec);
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
      iVar2 = **(int **)(iRam011c6e0c + 0x11c6874);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6e10 + 0x11c689c);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6e14 + 0x11c68ac));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x23:
      iVar2 = **(int **)(iRam011c6dfc + 0x11c68f8);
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
      iVar2 = **(int **)(iRam011c6dec + 0x11c6978);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6df0 + 0x11c69a0);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6df4 + 0x11c69b0));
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
      iVar2 = **(int **)(iRam011c6dcc + 0x11c6a7c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6dd0 + 0x11c6aa4);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6dd4 + 0x11c6ab4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x27:
      iVar2 = **(int **)(iRam011c6dbc + 0x11c6afc);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6dc0 + 0x11c6b24);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6dc4 + 0x11c6b34));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x28:
      iVar2 = **(int **)(iRam011c6dac + 0x11c6b7c);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam011c6db0 + 0x11c6ba4);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c6db4 + 0x11c6bb4));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x29:
      iVar2 = **(int **)(iRam011c6d9c + 0x11c6c04);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(_FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0 +
                          0x11c6c2c);
      }
      iVar3 = **(int **)(iVar2 + 0x5c);
      uVar1 = func_0x007ade20(**(undefined4 **)
                                (FF1622_GameConfig_public_static_bool_get_TPNS_Override_011C6DA0 +
                                0x11c6c3c));
      func_0x01200454(uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      break;
    case 0x2a:
      iVar2 = **(int **)(iRam011c6e7c + 0x11c6c8c);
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
        iVar2 = **(int **)(iRam011c6348 + 0x11c53a8);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(iRam011c63c0 + 0x11c53d0);
        }
        iVar3 = **(int **)(iVar2 + 0x5c);
        uVar1 = func_0x007ade20(**(undefined4 **)(iRam011c63c4 + 0x11c53e0));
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
        iVar2 = **(int **)(iRam011c6ed0 + 0x11c6178);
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
    iVar2 = **(int **)(&LAB_01e00060 + _UNK_01e00080);
  }
  **(undefined4 **)(iVar2 + 0x5c) = uVar1;
  return;
}


