/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A6944
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlayEndCreep(VCDxuoO |Dcarn) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlayEndCreep_012A6944
 * Function entry: 012a6944
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x012a6960) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlayEndCreep_012A6944
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r10;
  Elf32_Rel *unaff_r11;
  uint unaff_lr;
  bool in_ZR;
  bool bVar7;
  bool in_CY;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  ulonglong uStack_50;
  undefined4 uStack_48;
  
  bVar8 = false;
  bVar10 = in_CY;
  if (in_ZR) {
    bVar10 = 0x2700 < unaff_lr || unaff_lr - 0x2700 < (uint)in_CY;
    param_2 = unaff_lr - (!in_CY + 0x2700);
    bVar8 = param_2 == 0;
  }
  bVar11 = bVar10;
  if (bVar8) {
    param_2 = (int)&UNK_00690000 - (unaff_r10 + (uint)!bVar10);
    bVar11 = __DT_REL + 0x167f < unaff_r11 || unaff_r11 + -0x4c00 < (Elf32_Rel *)(uint)bVar10;
  }
  bVar9 = unaff_r11 == (Elf32_Rel *)(!bVar10 + 0x26000);
  bVar7 = bVar8 && bVar9;
  bVar10 = bVar11;
  if (bVar7) {
    bVar10 = (Elf32_Rel *)0x17000 < unaff_r11 || unaff_r11 + -0x2e00 < (Elf32_Rel *)(uint)bVar11;
  }
  bVar12 = bVar10;
  if (bVar7 && unaff_r11 == (Elf32_Rel *)("nq2huu_itrfns_ljy_fxxjrgqnjx" + !bVar11 + 2)) {
    bVar12 = (Elf32_Rel *)0xd000 < unaff_r11 || unaff_r11 + -0x1a00 < (Elf32_Rel *)(uint)bVar10;
  }
                    /* WARNING: Could not recover jumptable at 0x012a695c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (((bVar8 && bVar9) && unaff_r11 == (Elf32_Rel *)("nq2huu_itrfns_ljy_fxxjrgqnjx" + !bVar11 + 2))
      && unaff_r11 == (Elf32_Rel *)(!bVar10 + 0xd000)) {
    (*(code *)((int)unaff_r11 - (!bVar12 + 0xe8)))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x012a6960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (*(char *)(_UNK_012a6dac + 0x12a6990) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a6db0 + 0x12a69ac));
    *(undefined1 *)(_UNK_012a6db4 + 0x12a69c0) = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(char *)(param_2 + 0x13c) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_012a6db8 + 0x12a69e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6db8 + 0x12a69e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dced4(0);
    if (((*(byte *)(**(int **)(_UNK_012a6dbc + 0x12a6a18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6dbc + 0x12a6a18) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(iVar2,0,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6d938(&uStack_60,iVar2,0);
      uVar5 = uStack_5c;
      uVar6 = uStack_60;
      uStack_88 = uStack_58;
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x008223a4(iVar2,0);
      fVar1 = _UNK_012a6dc4;
      fVar13 = *(float *)(param_2 + 0x140);
      if (((*(byte *)(**(int **)(_UNK_012a6dc0 + 0x12a6abc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a6dc0 + 0x12a6abc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x029326a4(iVar3,0,0);
      if (iVar4 == 1) {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6d938(&uStack_60,iVar3,0);
        uStack_88 = uStack_58;
        uVar6 = uStack_60;
        uVar5 = uStack_5c;
        fVar14 = _UNK_012a6dc8;
      }
      else {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x0081caa4(iVar2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        fVar14 = (float)func_0x0139abc8(iVar2,0);
      }
      fVar14 = fVar13 + fVar1 + fVar14;
      if (((*(byte *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a6dcc + 0x12a6b94) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a03fc0(&uStack_60,param_3,param_4,param_5,uVar6,uVar5,uStack_88,0);
      uStack_48 = uStack_58;
      uStack_50 = (ulonglong)uStack_60;
      fVar13 = (float)func_0x02a080dc(&uStack_50,0);
      if (fVar13 < fVar14 * fVar14) {
        iVar2 = **(int **)(_UNK_012a6dd0 + 0x12a6c18);
        if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
          func_0x00785150();
          iVar2 = **(int **)(_UNK_012a6dd4 + 0x12a6c40);
        }
        if (fVar13 < **(float **)(iVar2 + 0x5c)) {
          if (((*(byte *)(**(int **)(_UNK_012a6dd8 + 0x12a6c60) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_012a6dd8 + 0x12a6c60) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x02a02d64(&uStack_60,0);
          uStack_50 = CONCAT44(uStack_5c,uStack_60);
          uStack_48 = uStack_58;
        }
        func_0x02a07bc0(&uStack_60,&uStack_50,0);
        if (((*(byte *)(**(int **)(_UNK_012a6ddc + 0x12a6cb8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a6ddc + 0x12a6cb8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02a074fc(&uStack_6c,uStack_60,uStack_5c,uStack_58,fVar14,0);
        func_0x02a03844(auStack_78,uVar6,uVar5,uStack_88,uStack_6c,uStack_68,uStack_64,0);
        func_0x02a07bc0(&uStack_84,&uStack_50,0);
        if (((*(byte *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a6de0 + 0x12a6d30) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar5 = func_0x00da8b08(0);
        iVar2 = func_0x0139abd4(param_3,param_4,param_5,uStack_84,uStack_80,uStack_7c,fVar14 + fVar1
                                ,uVar5,0);
        if (iVar2 == 0) {
          param_5 = uStack_70;
          param_3 = auStack_78[0];
        }
      }
    }
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  return;
}


