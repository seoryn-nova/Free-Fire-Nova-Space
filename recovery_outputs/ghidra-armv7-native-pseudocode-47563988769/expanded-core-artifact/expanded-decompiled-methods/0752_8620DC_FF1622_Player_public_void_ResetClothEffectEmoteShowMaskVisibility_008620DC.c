/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8620DC
 * Type: Player
 * IL2CPP signature: public void ResetClothEffectEmoteShowMaskVisibility() { }
 * Ghidra function: FF1622_Player_public_void_ResetClothEffectEmoteShowMaskVisibility_008620DC
 * Function entry: 008620dc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_ResetClothEffectEmoteShowMaskVisibility_008620DC(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar8;
  
  iVar4 = *(int *)(unaff_r4 + 0x66c);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xa8);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar4 + 0x28) = uVar5;
  iVar4 = func_0x00809b00();
  iVar1 = **(int **)(iRam0086256c + 0x862118);
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94(0);
    uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam00862578 + 0x862158),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x34,uVar5,0);
    uVar8 = func_0x011c46dc(0);
    uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      func_0x0079f71c(0);
      uVar5 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar8,uVar5,0x10,0);
    iVar4 = func_0x011df704(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d510a8(iVar4,3,1);
    iVar4 = func_0x011df704(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01f20194(iVar4,3,**(undefined4 **)(iRam0086257c + 0x862220));
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d9cab8(iVar4,7,0);
    iVar4 = func_0x011c1d94(0);
    uVar5 = func_0x007b3b9c(**(undefined4 **)(iRam00862580 + 0x862268),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x36,uVar5,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x3e4);
    if (((*(byte *)(**(int **)(iRam00862584 + 0x8622a4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00862584 + 0x8622a4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x00bcdf38(uVar5,0,0);
    if (iVar4 == 1) {
      iVar4 = *(int *)(unaff_r4 + 0x3e4);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f0ec5c(iVar4,0,0);
      if (*(int *)(unaff_r4 + 0x3d8) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(unaff_r4 + 0x3d8) + 0x1c);
        iVar4 = **(int **)(iRam00862588 + 0x862318);
        if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
          func_0x00785150();
          iVar4 = **(int **)(iRam0086258c + 0x862340);
        }
        iVar4 = func_0x01f91f84(uVar5,**(undefined4 **)(iVar4 + 0x5c),0);
        if (iVar4 == 1) {
          if (((*(byte *)(**(int **)(iRam00862590 + 0x862368) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00862590 + 0x862368) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x01731450(0);
          iVar1 = *(int *)(unaff_r4 + 0x3d8);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0174501c(iVar4,uVar5,0x3f800000,0);
        }
      }
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011e2510(0);
    if ((iVar4 == 1) && (iVar4 = func_0x0082ad38(), iVar4 == 1)) {
      if (((*(byte *)(**(int **)(iRam00862570 + 0x862420) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00862570 + 0x862420) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x011c1d94(0);
      iVar1 = func_0x007b3b9c(**(undefined4 **)
                                (
                                FF1622_Player_public_virtual_bool_RequestPlayEmotionAnimation_00862458
                                + iRam00862574),1);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x007ae0cc();
      if (iVar2 == 0) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if (*(int *)(iVar1 + 0xc) == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      *(int *)(iVar1 + 0x10) = unaff_r4;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar4,0x4d,iVar1,0);
    }
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x3e4);
  if (((*(byte *)(**(int **)(iRam00862594 + 0x8624ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00862594 + 0x8624ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x00bcdf38(uVar5,0,0);
  if (iVar4 == 1) {
    iVar4 = *(int *)(unaff_r4 + 0x3e4);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0ec5c(iVar4,0,0);
  }
  uVar5 = unaff_r11[-3];
  uVar6 = unaff_r11[-2];
  uVar7 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  if (*(int *)(unaff_r4 + 0x728) != 0) {
    unaff_r11[-4] = 0;
    unaff_r11[-3] = 0;
    func_0x00c36894();
  }
  iVar4 = func_0x00809b00();
  if (iVar4 == 1) {
    func_0x008614f8();
  }
  uVar3 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar7;
  unaff_r11[-2] = uVar6;
  unaff_r11[-3] = uVar5;
  unaff_r11[-4] = uVar3;
  if (*(char *)(iRam00823b64 + 0x82397c) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam00823b68 + 0x823990));
    *(undefined1 *)(iRam00823b6c + 0x8239a4) = 1;
  }
  iVar4 = func_0x00809b00();
  if ((iVar4 == 1) && (*(char *)(unaff_r4 + 0x52c) != '\0')) {
    iVar4 = **(int **)(iRam00823b70 + 0x8239c8);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(iRam00823b74 + 0x8239f0);
    }
    if (*(char *)(*(int *)(iVar4 + 0x5c) + 0x70d) != '\0') {
      if (((*(byte *)(**(int **)(iRam00823b78 + 0x823a0c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00823b78 + 0x823a0c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x01731450(0);
      uVar5 = *(undefined4 *)(*(int *)(**(int **)(iRam00823b7c + 0x823a48) + 0x5c) + 0x2734);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x01745acc(iVar4,uVar5,0,0);
      if (iVar4 == 0) {
        if (((*(byte *)(**(int **)(iRam00823b80 + 0x823a88) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00823b80 + 0x823a88) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x01731450(0);
        uVar5 = *(undefined4 *)(*(int *)(**(int **)(iRam00823b84 + 0x823ac4) + 0x5c) + 0x2330);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x01745acc(iVar4,uVar5,0,0);
        if (iVar4 != 1) {
          return;
        }
      }
      iVar4 = iRam00823b88;
      *(undefined1 *)(unaff_r4 + 0x52c) = 0;
      if (((*(byte *)(**(int **)(iVar4 + 0x823b04) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar4 + 0x823b04) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x01731450(0);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-6] = 0;
      func_0x01745bac(iVar4,1,0,0x3e4ccccd);
    }
  }
  return;
}


