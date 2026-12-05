/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x827DDC
 * Type: Player
 * IL2CPP signature: private void OnTriggerStay(Collider mvYAplG) { }
 * Ghidra function: FF1622_Player_private_void_OnTriggerStay_00827DDC
 * Function entry: 00827ddc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_OnTriggerStay_00827DDC(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  
  func_0x00828ae0();
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_008289e0 + 0x827e0c));
  iVar1 = _UNK_008289e4;
  *(undefined4 *)(unaff_r4 + 0x20c) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x827e28) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x827e28) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar2,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r4 + 0x20c);
  }
  else {
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020908fc(iVar1,**(undefined4 **)(_UNK_008289e8 + 0x827e88));
    *(int *)(unaff_r4 + 0x20c) = iVar1;
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c3e348(iVar1);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x158);
  if (((*(byte *)(**(int **)(_UNK_008289ec + 0x827eec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008289ec + 0x827eec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020908fc(iVar1,**(undefined4 **)(_UNK_008289f0 + 0x827f4c));
    *(int *)(unaff_r4 + 0x158) = iVar1;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00ac7208(iVar1);
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = **(int **)(_UNK_008289f4 + 0x827f98);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_008289f8 + 0x827fc0);
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x28);
    if (((*(byte *)(**(int **)(_UNK_008289fc + 0x827fd0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008289fc + 0x827fd0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x008b3cfc(uVar2,0);
    iVar1 = _UNK_00828a00;
    *(undefined4 *)(unaff_r4 + 0xd8) = uVar2;
    func_0x00bce814(**(undefined4 **)(iVar1 + 0x828010),0,0);
    func_0x00828c10();
    func_0x00828cfc();
    iVar1 = func_0x011e2d30(0);
    if (iVar1 == 0) {
      iVar1 = **(int **)(_UNK_00828a04 + 0x828044);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00828a08 + 0x82806c);
      }
      if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x80) == '\0') goto LAB_00828084;
    }
    func_0x00828e00();
  }
LAB_00828084:
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x02090a88(iVar1,**(undefined4 **)(_UNK_00828a0c + 0x8280b0));
  *(undefined4 *)(unaff_r4 + 0x238) = uVar2;
  func_0x00828ee8();
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00828a10 + 0x8280d0));
  func_0x00c67df4(iVar1,0);
  *(int *)(unaff_r4 + 0x204) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00c681a0(iVar1);
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1c4) = uVar2;
  func_0x00ff1558();
  *(undefined1 *)(unaff_r4 + 0xff) = 1;
  uVar2 = func_0x01f6e130();
  iVar1 = _UNK_00828a1c;
  *(undefined4 *)(unaff_r4 + 0x1c8) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x828164) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x828164) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x1c8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x020903f4(iVar1,**(undefined4 **)(_UNK_00828a20 + 0x8281b8));
    *(undefined4 *)(unaff_r4 + 0x200) = uVar2;
  }
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1cc) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d0) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d4) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e0) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e4) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1e8) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1ec) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1f0) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 500) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1f8) = uVar2;
  uVar2 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x1fc) = uVar2;
  uVar2 = func_0x01f6e130();
  if (((*(byte *)(**(int **)(_UNK_00828a58 + 0x828350) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00828a58 + 0x828350) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar2,0,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00828a5c + 0x828390) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00828a5c + 0x828390) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcbb0(0);
    if (iVar1 != 0) {
      if (((*(byte *)(**(int **)(_UNK_00828a60 + 0x8283c8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00828a60 + 0x8283c8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dcbb0(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x009f8538(iVar1,0);
      iVar1 = **(int **)(_UNK_00828a64 + 0x82841c);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00828a68 + 0x828444);
      }
      iVar1 = func_0x01f91f84(uVar3,**(undefined4 **)(iVar1 + 0x5c),0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00828a6c + 0x82846c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a6c + 0x82846c) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00828a70 + 0x828494));
        if (((*(byte *)(**(int **)(_UNK_00828a74 + 0x8284a8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a74 + 0x8284a8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x011dcbb0(0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x009f8538(iVar4,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01f946d8(iVar1,uVar3,0,0);
        if (((*(byte *)(**(int **)(_UNK_00828a78 + 0x828530) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00828a78 + 0x828530) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdf38(uVar3,0,0);
        if (iVar1 == 1) {
          if (((*(byte *)(**(int **)(_UNK_00828a7c + 0x828570) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00828a7c + 0x828570) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar2 = func_0x01f98c64(uVar3,uVar2,0,0);
          *(undefined4 *)(unaff_r4 + 0x430) = uVar2;
        }
      }
    }
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00828a80 + 0x8285d0));
  func_0x00c376b0();
  *(undefined4 *)(unaff_r4 + 0x66c) = uVar2;
  func_0x008290f8();
  iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00828a84 + 0x828604));
  func_0x00f0c6b8(iVar1,0);
  *(int *)(unaff_r4 + 600) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar1 + 0xc) = unaff_r4;
  iVar1 = *(int *)(unaff_r4 + 600);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xe4);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  iVar1 = *(int *)(unaff_r4 + 600);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  uVar2 = func_0x012998ec(0);
  iVar1 = _UNK_00828a88;
  *(undefined4 *)(unaff_r4 + 0x25c) = uVar2;
  iVar1 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x82867c));
  func_0x008a8aac(iVar1,0);
  *(int *)(unaff_r4 + 0x260) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(int *)(iVar1 + 0xc) = unaff_r4;
  iVar1 = *(int *)(unaff_r4 + 0x260);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x10) = 0;
  iVar1 = *(int *)(unaff_r4 + 0x260);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x66c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar1 = *(int *)(unaff_r4 + 0x260);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  iVar1 = *(int *)(unaff_r4 + 0x260);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x238);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  uVar2 = func_0x00d024f8(0);
  *(undefined4 *)(unaff_r4 + 0x264) = uVar2;
  iVar1 = func_0x01f6dfcc();
  iVar4 = func_0x0280a20c();
  iVar5 = **(int **)(_UNK_00828a8c + 0x828750);
  if (iVar1 == 1) {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x00da85f8(0);
  }
  else {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x00da8730(0);
  }
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813004(iVar4,uVar2,0);
  if (((*(byte *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00828a90 + 0x8287f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x010f1a70(1,0);
  iVar1 = _UNK_00828a94;
  *(undefined4 *)(unaff_r4 + 0x368) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x82882c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x82882c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d18530(**(undefined4 **)(_UNK_00828a98 + 0x828854));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = _UNK_00828a9c;
  *(undefined4 *)(unaff_r4 + 0x354) = *(undefined4 *)(iVar1 + 0xc);
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar4 + 0x828880));
  func_0x016a2688(uVar2,0);
  iVar1 = _UNK_00828aa0;
  *(undefined4 *)(unaff_r4 + 0x364) = uVar2;
  if (((*(byte *)(**(int **)(iVar1 + 0x8288a0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x8288a0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1a38(0);
  if (iVar1 == 1) {
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa4 + 0x8288dc));
    func_0x016a2688(uVar2,0);
    *(undefined4 *)(unaff_r4 + 0x36c) = uVar2;
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00828aa8 + 0x8288fc));
  func_0x00bce820(uVar2,**(undefined4 **)(_UNK_00828aac + 0x828910));
  iVar1 = _UNK_00828ab0;
  *(undefined4 *)(unaff_r4 + 0x3f8) = 0;
  *(undefined4 *)(unaff_r4 + 0x42c) = uVar2;
  piVar6 = *(int **)(iVar1 + 0x82892c);
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  *(undefined4 *)(unaff_r4 + 0x164) = 0;
  if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00828ab4 + 0x828960));
  uVar2 = *(undefined4 *)(unaff_r4 + 0x108);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x00a2eca8(iVar1,uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x168) = uVar2;
  return;
}


