/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128B290
 * Type: MultiControllerVehicle
 * IL2CPP signature: public void OnStopJump() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_void_OnStopJump_0128B290
 * Function entry: 0128b290
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_void_OnStopJump_0128B290(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined8 uVar11;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(unaff_r5 + 0x14);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02812ee8(iVar5,0);
  puVar1 = (undefined4 *)
           func_0x00784e5c(*(undefined4 *)
                            (*unaff_r4 +
                             (uint)*(ushort *)(**(int **)(iRam0128b434 + 0x128b2d4) + 0x28) * 8 +
                            0xc4));
  iVar5 = (*(code *)*puVar1)();
  unaff_r4[9] = iVar5;
  if (((*(byte *)(**(int **)(iRam0128b438 + 0x128b31c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0128b438 + 0x128b31c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x01d154c8(**(undefined4 **)(iRam0128b43c + 0x128b344));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01f27538(iVar5,**(undefined4 **)(iRam0128b440 + 0x128b368));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00b1adb0(iVar5,1,0);
  if ((iVar5 == 0) ||
     (iVar2 = func_0x01399aa0(iVar5,**(undefined4 **)(iRam0128b444 + 0x128b3ac)), iVar2 < 1)) {
    iVar2 = unaff_r4[9];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = 0;
  }
  else {
    iVar2 = unaff_r4[9];
    iVar5 = func_0x01399aac(iVar5,0,**(undefined4 **)(iRam0128b448 + 0x128b3d0));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
  }
  uVar4 = unaff_r11[-4];
  uVar6 = unaff_r11[-3];
  uVar7 = unaff_r11[-2];
  uVar10 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r8;
  unaff_r11[-3] = uVar10;
  unaff_r11[-4] = uVar7;
  unaff_r11[-5] = uVar6;
  unaff_r11[-6] = uVar4;
  if (*(char *)(_UNK_01878dc8 + 0x18787d4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01878dcc + 0x18787e8),iVar5,0);
    *(undefined1 *)(_UNK_01878dd0 + 0x18787fc) = 1;
  }
  unaff_r11[-7] = 0;
  iVar8 = *(int *)(iVar2 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x58);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar8,0,0);
  if (((*(byte *)(**(int **)(_UNK_01878dd4 + 0x1878844) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01878dd4 + 0x1878844) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = func_0x01d154c8(**(undefined4 **)(_UNK_01878dd8 + 0x187886c));
  unaff_r11[-7] = 1;
  uVar4 = func_0x035908b4(unaff_r11 + -7,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01f2387c(iVar8,uVar4,**(undefined4 **)(_UNK_01878ddc + 0x18788ac));
  iVar8 = *(int *)(iVar2 + 0x20);
  *(undefined4 *)(iVar2 + 0x30) = uVar4;
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x1c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar8,0,0);
  iVar8 = *(int *)(iVar2 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x88);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar8,0,0);
  iVar8 = *(int *)(iVar2 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x94);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24(iVar8,1,0);
  iVar8 = *(int *)(iVar2 + 0x20);
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(int *)(iVar2 + 0x2c) = iVar5;
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = *(int *)(iVar8 + 0x90);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar8 = func_0x0280a20c(iVar8,0);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar8,0,0);
  iVar8 = *(int *)(iVar2 + 0x20);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar9 = *(int *)(iVar8 + 0x98);
  iVar8 = **(int **)(_UNK_01878de0 + 0x18789e8);
  if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
    func_0x00785150();
    iVar8 = **(int **)(&LAB_01878a10 + _UNK_01878de4);
  }
  uVar4 = **(undefined4 **)(iVar8 + 0x5c);
  if (iVar9 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar9,uVar4,0);
  if (iVar5 == 0) {
LAB_01878a74:
    iVar5 = *(int *)(iVar2 + 0x20);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = *(int *)(iVar5 + 0x88);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar5,1,0);
    func_0x01878e00(iVar2);
  }
  else {
    uVar4 = func_0x00cbbb80(iVar5,0);
    switch(uVar4) {
    case 0:
      goto LAB_01878a74;
    case 1:
      iVar5 = *(int *)(iVar2 + 0x2c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x00cbbbe4(iVar5,0);
      iVar5 = *(int *)(iVar2 + 0x20);
      *(undefined4 *)(iVar2 + 0x28) = uVar4;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = *(int *)(iVar5 + 0x88);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar5,1,0);
      func_0x018793ec(iVar2);
      break;
    case 2:
      iVar8 = *(int *)(iVar2 + 0x20);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      iVar8 = *(int *)(iVar8 + 0x1c);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar8,1,0);
      iVar8 = func_0x00cbbbe4(iVar5,0);
      if (iVar8 != 0) {
        iVar8 = *(int *)(iVar2 + 0x24);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00b1ccb0(iVar8,1,0);
        uVar11 = func_0x00cbbbe4(iVar5,0);
        uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar9 = (int)uVar11;
        if (iVar9 == 0) {
          func_0x0079f71c(0);
          uVar4 = extraout_r1;
        }
        uVar7 = *(undefined4 *)(iVar9 + 8);
        uVar6 = *(undefined4 *)(iVar9 + 0xc);
        if (iVar8 == 0) {
          func_0x0079f71c(0);
          uVar4 = extraout_r1_00;
        }
        unaff_r11[-8] = **(undefined4 **)(&UNK_01878be0 + _UNK_01878de8);
        iVar8 = func_0x03525bf4(iVar8,uVar4,uVar7,uVar6);
        if (iVar8 == 0) {
          iVar8 = func_0x00cbbb94(iVar5,0);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          if (*(uint *)(iVar8 + 0x20) < 2) {
            if (((*(byte *)(**(int **)(&UNK_01878c2c + _UNK_01878dec) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(&UNK_01878c2c + _UNK_01878dec) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar8 = func_0x01d154c8(**(undefined4 **)(&UNK_01878c54 + _UNK_01878df0));
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x01f27538(iVar8,**(undefined4 **)(&UNK_01878c78 + _UNK_01878df4));
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = func_0x01dbc2e8(iVar8,0);
            if (((*(byte *)(**(int **)(&UNK_01878cb0 + _UNK_01878df8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(&UNK_01878cb0 + _UNK_01878df8) + 0x70) == 0)) {
              func_0x00785150();
            }
            piVar3 = (int *)func_0x011c46dc(0);
            if (piVar3 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            puVar1 = (undefined4 *)
                     func_0x00784e5c(*(undefined4 *)
                                      (*piVar3 + (uint)*(ushort *)
                                                        (**(int **)(&UNK_01878cf8 + _UNK_01878dfc) +
                                                        0x28) * 8 + 0xc4));
            iVar8 = (*(code *)*puVar1)(piVar3);
            uVar6 = func_0x00cbbbe4(iVar5,0);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
            }
            func_0x012908a0(iVar8,uVar4,uVar6,0);
          }
        }
        iVar5 = *(int *)(iVar2 + 0x24);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00b1cf6c(iVar5,1,0);
      }
      func_0x01879adc(iVar2);
      break;
    case 3:
      iVar5 = *(int *)(iVar2 + 0x20);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = *(int *)(iVar5 + 0x1c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar5,1,0);
      func_0x0187a540(iVar2);
    }
  }
  return;
}


