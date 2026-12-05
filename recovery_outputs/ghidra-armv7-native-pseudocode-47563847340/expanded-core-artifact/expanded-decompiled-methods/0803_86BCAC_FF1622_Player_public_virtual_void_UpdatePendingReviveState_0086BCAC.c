/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86BCAC
 * Type: Player
 * IL2CPP signature: public virtual void UpdatePendingReviveState(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdatePendingReviveState_0086BCAC
 * Function entry: 0086bcac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_UpdatePendingReviveState_0086BCAC(int param_1,float param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if (*(char *)(iRam0086bd54 + 0x86bcc4) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0086bd58 + 0x86bcd8));
    *(undefined1 *)(iRam0086bd5c + 0x86bcec) = 1;
  }
  uVar10 = *(undefined4 *)(param_1 + 0x23c);
  if (((*(byte *)(**(int **)(iRam0086bd60 + 0x86bcf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0086bd60 + 0x86bcf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bcdf38(uVar10,0,0);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x23c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_012b3660 + 0x12b3590) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b3664 + 0x12b35a4),param_2,0);
    *(undefined1 *)(_UNK_012b3668 + 0x12b35b8) = 1;
  }
  if (*(char *)(iVar5 + 0xfc) == '\0') {
    return;
  }
  iVar13 = *(int *)(iVar5 + 0x28);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar13 + 0x44) != 5) {
    return;
  }
  uVar10 = *(undefined4 *)(iVar5 + 0xa0);
  if (((*(byte *)(**(int **)(_UNK_012b366c + 0x12b35f0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b366c + 0x12b35f0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x029326a4(uVar10,0,0);
  if (iVar13 != 1) {
    return;
  }
  iVar13 = *(int *)(iVar5 + 0xa0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x00809b00(iVar13,0);
  if (iVar13 != 1) {
    return;
  }
  if (*(char *)(_UNK_012b2bc8 + 0x12b2528) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012b2bcc + 0x12b253c));
    *(undefined1 *)(_UNK_012b2bd0 + 0x12b2550) = 1;
  }
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  uVar10 = *(undefined4 *)(iVar5 + 0xa0);
  if (((*(byte *)(**(int **)(_UNK_012b2bd4 + 0x12b2564) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b2bd4 + 0x12b2564) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar13 = func_0x02920b48(uVar10,0,0);
  if (iVar13 != 0) {
    return;
  }
  if (*(char *)(iVar5 + 0xcd) == '\0') {
    func_0x012b3c34(iVar5);
    return;
  }
  iVar13 = *(int *)(iVar5 + 0xa0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  iVar13 = func_0x0280a17c(iVar13,0);
  uVar11 = *(undefined4 *)(iVar5 + 0x44);
  uVar14 = *(undefined4 *)(iVar5 + 0x48);
  uVar10 = *(undefined4 *)(iVar5 + 0x4c);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a04514(&uStack_88,iVar13,uVar11,uVar14,uVar10,0);
  uVar2 = uStack_80;
  uVar9 = uStack_84;
  uVar1 = uStack_88;
  func_0x01f6d938(&uStack_98,iVar5,0);
  uVar14 = uStack_90;
  uVar11 = uStack_94;
  uVar10 = uStack_98;
  if (((*(byte *)(**(int **)(_UNK_012b2bd8 + 0x12b2654) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b2bd8 + 0x12b2654) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03fc0(&uStack_a8,uVar1,uVar9,uVar2,uVar10,uVar11,uVar14,0);
  uStack_30._0_4_ = uStack_a8;
  uStack_30._4_4_ = uStack_a4;
  uStack_28 = uStack_a0;
  iVar13 = *(int *)(iVar5 + 0xa0);
  if (iVar13 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082b28c(&uStack_5c,iVar13,0);
  func_0x02a074d0(&uStack_68,(undefined4)uStack_30,uStack_30._4_4_,uStack_28,
                  *(undefined4 *)(iVar5 + 0x84),0);
  func_0x02a03844(&uStack_78,uStack_68,uStack_64,uStack_60,uStack_5c,uStack_58,uStack_54,0);
  uStack_38 = uStack_70;
  uStack_40 = uStack_78 & 0xffffffff;
  fVar6 = (float)func_0x02a080dc(&uStack_40,0);
  if (*(float *)(iVar5 + 0x68) <= fVar6) {
    if (fVar6 <= *(float *)(iVar5 + 0x6c)) goto LAB_012b2804;
    func_0x02a07bc0(&uStack_88,&uStack_40,0);
    uVar20 = *(undefined4 *)(iVar5 + 100);
    piVar7 = *(int **)(_UNK_012b2bdc + 0x12b27bc);
  }
  else {
    func_0x02a07bc0(&uStack_88,&uStack_40,0);
    uVar20 = *(undefined4 *)(iVar5 + 0x60);
    piVar7 = *(int **)(&LAB_012b277c + _UNK_012b2be0);
  }
  if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a074fc(&uStack_98,uStack_88,uStack_84,uStack_80,uVar20,0);
  uStack_40 = CONCAT44(uStack_94,uStack_98);
  uStack_38 = uStack_90;
LAB_012b2804:
  uVar4 = uStack_38;
  fVar6 = *(float *)(iVar5 + 0x80);
  uVar20 = (undefined4)uStack_40;
  uVar3 = uStack_40._4_4_;
  uVar12 = *(undefined4 *)(iVar5 + 0x74);
  uVar15 = *(undefined4 *)(iVar5 + 0x78);
  uVar8 = *(undefined4 *)(iVar5 + 0x7c);
  if (((*(byte *)(**(int **)(_UNK_012b2be4 + 0x12b2818) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b2be4 + 0x12b2818) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a07294(&uStack_88,uVar12,uVar15,uVar8,uVar20,uVar3,uVar4,fVar6 * param_2,0);
  *(undefined4 *)(iVar5 + 0x74) = uStack_88;
  *(undefined4 *)(iVar5 + 0x78) = uStack_84;
  *(undefined4 *)(iVar5 + 0x7c) = uStack_80;
  uVar20 = 0;
  func_0x02a074fc(&uStack_98);
  uStack_48 = uStack_90;
  uStack_50._0_4_ = uStack_98;
  uStack_50._4_4_ = uStack_94;
  fVar6 = (float)func_0x02a080dc(&uStack_50,0);
  if (_UNK_012b2be8 <= fVar6) {
    func_0x01f6db78(&uStack_88,iVar5,0);
    uVar8 = uStack_48;
    uVar4 = uStack_50._4_4_;
    uVar3 = (undefined4)uStack_50;
    if (((*(byte *)(**(int **)(_UNK_012b2bec + 0x12b2988) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012b2bec + 0x12b2988) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x019c9670(&uStack_98,uVar3,uVar4,uVar8,0,uVar20);
    if (((*(byte *)(**(int **)(_UNK_012b2bf0 + 0x12b29cc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012b2bf0 + 0x12b29cc) + 0x70) == 0)) {
      func_0x00785150();
    }
  }
  else {
    func_0x01f6db78(&uStack_88,iVar5,0);
    iVar13 = *(int *)(iVar5 + 0xa0);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6db78(&uStack_98,iVar13,0);
    if (((*(byte *)(**(int **)(_UNK_012b2bf8 + 0x12b2910) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012b2bf8 + 0x12b2910) + 0x70) == 0)) {
      func_0x00785150();
    }
  }
  func_0x0293ae54(&uStack_a8,uStack_88,uStack_84,uStack_80,uStack_7c,uStack_98,uStack_94,uStack_90,
                  uStack_8c,param_2 * _UNK_012b2bf4,0);
  func_0x01f6dbb4(iVar5,uStack_a8,uStack_a4,uStack_a0,uStack_9c,0);
  uVar20 = uStack_48;
  if (((*(byte *)(**(int **)(_UNK_012b2bfc + 0x12b2a60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012b2bfc + 0x12b2a60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a03844(&uStack_88,uVar10,uVar11,uVar14,(undefined4)uStack_50,uStack_50._4_4_,uVar20,0);
  uVar11 = uStack_80;
  uVar10 = uStack_88;
  func_0x02a03fc0(&uStack_98,uVar1,uVar9,uVar2,uStack_88,uVar9,uStack_80,0);
  uStack_28 = uStack_90;
  fVar6 = (float)func_0x02a07410(&uStack_30,0);
  fVar19 = *(float *)(iVar5 + 0x88);
  bVar16 = fVar19 < 0.0;
  bVar17 = fVar19 == 0.0;
  bVar18 = NAN(fVar19);
  if (!bVar17 && !bVar16) {
    bVar16 = fVar6 < fVar19;
    bVar17 = fVar6 == fVar19;
    bVar18 = NAN(fVar6) || NAN(fVar19);
  }
  if (!bVar17 && bVar16 == bVar18) {
    func_0x02a07bc0(&uStack_88,&uStack_30,0);
    if (((*(byte *)(**(int **)(_UNK_012b2c00 + 0x12b2b28) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012b2c00 + 0x12b2b28) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a074fc(&uStack_98,uStack_88,uStack_84,uStack_80,fVar19,0);
    uStack_28 = uStack_90;
    func_0x02a03fc0(&uStack_a8,uVar1,uVar9,uVar2,uStack_98,uStack_94,uStack_90,0);
    uVar9 = uStack_a4;
    uVar10 = uStack_a8;
    uVar11 = uStack_a0;
  }
  func_0x01f6d974(iVar5,uVar10,uVar9,uVar11,0);
  return;
}


