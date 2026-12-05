/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84DF18
 * Type: Player
 * IL2CPP signature: public virtual void OnWeaponReloadStarted(float ~BoGDTv, bool Wh}bbe} = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnWeaponReloadStarted_0084DF18
 * Function entry: 0084df18
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_OnWeaponReloadStarted_0084DF18(void)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 *unaff_r4;
  int iVar4;
  float *pfVar5;
  int unaff_r6;
  int unaff_r11;
  float fVar6;
  undefined8 uVar7;
  undefined4 uStack00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  
  func_0x00bce5d4();
  uVar7 = unaff_r4[1];
  *(undefined8 *)(unaff_r11 + -0x50) = *unaff_r4;
  *(undefined8 *)(unaff_r11 + -0x48) = uVar7;
  func_0x00bce5e0(&uStack00000060,unaff_r11 + -0x50,0);
  fVar1 = fRam0084e270;
  if ((((in_stack_00000064 <= 5.0) || (fRam0084e274 <= in_stack_00000064)) ||
      ((fRam0084e278 <= in_stack_00000064 && (in_stack_00000064 <= fRam0084e27c)))) ||
     ((fVar1 = in_stack_00000064, in_stack_00000064 <= fRam0084e280 ||
      (fRam0084e284 < in_stack_00000064)))) {
    fVar6 = *(float *)(unaff_r6 + 0x470);
    fVar3 = fVar1;
    if (fVar1 < fRam0084e288) {
      fVar3 = fRam0084e288;
    }
    if (fRam0084e284 < fVar1) {
      fVar1 = fVar3;
    }
    if ((fRam0084e280 < fVar6) || (fVar1 < fRam0084e288)) {
      goto LAB_0084e07c;
    }
    fVar1 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(iRam0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar1 = (float)func_0x00bce184(fVar6,0,fVar1 * 5.0,0);
    *(float *)(unaff_r6 + 0x470) = fVar1;
    if (6.0 <= fVar1) goto LAB_0084e1c0;
    uVar2 = 0x43b40000;
  }
  else {
    fVar6 = *(float *)(unaff_r6 + 0x470);
    fVar1 = fRam0084e280;
LAB_0084e07c:
    pfVar5 = (float *)(unaff_r6 + 0x470);
    if ((fRam0084e288 <= fVar6) && (fVar1 <= fRam0084e280)) {
      fVar1 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(iRam0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar3 = (float)func_0x00bce184(fVar6,0x43b40000,fVar1 * 5.0,0);
      fVar1 = fRam0084e294;
      *pfVar5 = fVar3;
      if (fVar1 - fVar3 < 6.0) {
        *pfVar5 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar3 = (float)func_0x00bce190(0);
    iVar4 = **(int **)(iRam0084e298 + 0x84e13c);
    if (fVar1 < fVar6) {
      if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar1 = (float)func_0x00bce184(0,fVar6 - fVar1,fVar3 * 5.0,0);
      *pfVar5 = fVar6 - fVar1;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = func_0x00bce184(fVar6,fVar1,fVar3 * 5.0,0);
  }
  *(undefined4 *)(unaff_r6 + 0x470) = uVar2;
LAB_0084e1c0:
  iVar4 = *(int *)(unaff_r6 + 0x1d0);
  if (((*(byte *)(**(int **)(iRam0084e29c + 0x84e1d0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0084e29c + 0x84e1d0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce058(&uStack00000060,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce394(iVar4,uStack00000060,in_stack_00000064,in_stack_00000068);
  return;
}


