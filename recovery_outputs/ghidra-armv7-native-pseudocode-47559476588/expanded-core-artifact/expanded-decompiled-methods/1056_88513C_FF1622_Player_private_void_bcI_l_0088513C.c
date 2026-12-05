/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88513C
 * Type: Player
 * IL2CPP signature: private void bcI}l{(ulong l]jgxbG, ulong TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_bcI_l_0088513C
 * Function entry: 0088513c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_bcI_l_0088513C(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r5;
  undefined4 uVar6;
  float *unaff_r7;
  int *piVar7;
  bool bVar8;
  float unaff_s16;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  if (((*(byte *)(**(int **)(_UNK_008854f4 + 0x885168) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008854f4 + 0x885168) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar2 = (float)func_0x00bce3c4();
  iVar3 = _UNK_008854f8;
  *unaff_r7 = fVar2;
  uVar6 = *(undefined4 *)(unaff_r5 + 0x610);
  if (((*(byte *)(**(int **)(iVar3 + 0x8851ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x8851ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(uVar6,0,0);
  if (iVar3 == 1) {
    fVar2 = *unaff_r7;
    iVar3 = **(int **)(_UNK_008854fc + 0x8851f0);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_00885500 + 0x885218);
    }
    if (**(float **)(iVar3 + 0x5c) < ABS(fVar2 - unaff_s16)) {
      iVar3 = *(int *)(unaff_r5 + 0x610);
      fVar2 = *unaff_r7;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00f13c88(iVar3,fVar2,0);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00885504 + 0x885268) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00885504 + 0x885268) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011e1eb8(0);
  if (iVar3 == 1) {
    uVar4 = func_0x00809b00();
    bVar8 = uVar4 == 1;
    if (bVar8) {
      uVar4 = (uint)*(byte *)(unaff_r5 + 0x618);
    }
    if (bVar8 && uVar4 == 0) {
      fVar2 = *unaff_r7;
      iVar3 = **(int **)(_UNK_00885508 + 0x885334);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(_UNK_0088550c + 0x88535c);
      }
      iVar1 = _UNK_00885510;
      if (*(float *)(*(int *)(iVar3 + 0x5c) + 0x3a8) * 0.5 <= fVar2) {
        *(undefined1 *)(unaff_r5 + 0x618) = 1;
        if (((*(byte *)(**(int **)(iVar1 + 0x88538c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar1 + 0x88538c) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar5 = (int *)func_0x011c46dc(0);
        if (((*(byte *)(**(int **)(_UNK_00885514 + 0x8853c0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00885514 + 0x8853c0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00885518 + 0x8853e8));
        uVar6 = func_0x007b3b9c(**(undefined4 **)(_UNK_0088551c + 0x885400),0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        piVar7 = (int *)0x0;
        uVar6 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_00885520 + 0x885430),uVar6,0);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        else {
          iVar3 = **(int **)(_UNK_00885524 + 0x885454);
          if (((uint)*(byte *)(*piVar5 + 0xb8) < (uint)*(byte *)(iVar3 + 0xb8)) ||
             (*(int *)(*(int *)(*piVar5 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3))
          {
            func_0x0079f71c(0);
            iVar3 = **(int **)(_UNK_00885528 + 0x88548c);
          }
          piVar7 = (int *)0x0;
          if (((uint)*(byte *)(iVar3 + 0xb8) <= (uint)*(byte *)(*piVar5 + 0xb8)) &&
             (piVar7 = piVar5,
             *(int *)(*(int *)(*piVar5 + 100) + (uint)*(byte *)(iVar3 + 0xb8) * 4 + -4) != iVar3)) {
            piVar7 = (int *)0x0;
          }
        }
        func_0x00933d08(piVar7,uVar6,0x40000000,0);
      }
    }
  }
  uVar6 = *(undefined4 *)(unaff_r5 + 0x60c);
  if (((*(byte *)(**(int **)(_UNK_0088552c + 0x8852bc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0088552c + 0x8852bc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(uVar6,0,0);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(unaff_r5 + 0x60c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00bcede8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00bcedf0 + _UNK_00bcedec))(iVar3);
  return;
}


