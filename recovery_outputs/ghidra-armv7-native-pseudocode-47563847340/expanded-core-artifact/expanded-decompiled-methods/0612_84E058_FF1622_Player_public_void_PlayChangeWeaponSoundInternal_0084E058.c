/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84E058
 * Type: Player
 * IL2CPP signature: public void PlayChangeWeaponSoundInternal() { }
 * Ghidra function: FF1622_Player_public_void_PlayChangeWeaponSoundInternal_0084E058
 * Function entry: 0084e058
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_PlayChangeWeaponSoundInternal_0084E058
               (undefined4 param_1,undefined4 param_2,float param_3)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  int unaff_r6;
  undefined4 in_fpscr;
  float unaff_s16;
  float fVar6;
  float unaff_s20;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) || (fRam0084e284 < param_3)) {
    fVar6 = *(float *)(unaff_r6 + 0x470);
    fVar2 = param_3;
    if (param_3 < fRam0084e288) {
      fVar2 = fRam0084e288;
    }
    unaff_s20 = param_3;
    if (fRam0084e284 < param_3) {
      unaff_s20 = fVar2;
    }
    if ((fRam0084e280 < fVar6) || (unaff_s20 < fRam0084e288)) goto LAB_0084e07c;
    fVar2 = (float)func_0x00bce190(0);
    if (((*(byte *)(**(int **)(iRam0084e28c + 0x84dff0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0084e28c + 0x84dff0) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar2 = (float)func_0x00bce184(fVar6,0,fVar2 * unaff_s16,0);
    *(float *)(unaff_r6 + 0x470) = fVar2;
    if (6.0 <= fVar2) goto LAB_0084e1c0;
    uVar3 = 0x43b40000;
  }
  else {
    fVar6 = *(float *)(unaff_r6 + 0x470);
LAB_0084e07c:
    pfVar5 = (float *)(unaff_r6 + 0x470);
    if ((fRam0084e288 <= fVar6) && (unaff_s20 <= fRam0084e280)) {
      fVar2 = (float)func_0x00bce190(0);
      if (((*(byte *)(**(int **)(iRam0084e290 + 0x84e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0084e290 + 0x84e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar6 = (float)func_0x00bce184(fVar6,0x43b40000,fVar2 * unaff_s16,0);
      fVar2 = fRam0084e294;
      *pfVar5 = fVar6;
      if (fVar2 - fVar6 < 6.0) {
        *pfVar5 = 0.0;
      }
      goto LAB_0084e1c0;
    }
    fVar2 = (float)func_0x00bce190(0);
    iVar4 = **(int **)(iRam0084e298 + 0x84e13c);
    if (unaff_s20 < fVar6) {
      if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar2 = (float)func_0x00bce184(0,fVar6 - unaff_s20,fVar2 * unaff_s16,0);
      *pfVar5 = fVar6 - fVar2;
      goto LAB_0084e1c0;
    }
    if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x00bce184(fVar6,unaff_s20,fVar2 * unaff_s16,0);
  }
  *(undefined4 *)(unaff_r6 + 0x470) = uVar3;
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


