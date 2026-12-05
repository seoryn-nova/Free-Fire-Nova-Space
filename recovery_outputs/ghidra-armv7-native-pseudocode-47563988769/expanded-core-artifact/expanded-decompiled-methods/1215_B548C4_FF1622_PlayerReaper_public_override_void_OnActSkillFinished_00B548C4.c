/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB548C4
 * Type: PlayerReaper
 * IL2CPP signature: public override void OnActSkillFinished([JfMv} GbfKIG) { }
 * Ghidra function: FF1622_PlayerReaper_public_override_void_OnActSkillFinished_00B548C4
 * Function entry: 00b548c4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_override_void_OnActSkillFinished_00B548C4(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r11;
  
  *(undefined1 *)(iRam00b54d24 + 0xb548d4) = 1;
  iVar1 = **(int **)(iRam00b54d28 + 0xb548dc);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00b54d2c + 0xb54904);
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x5c) + 4);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0252ad64(iVar1,0);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x18);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uVar8,uVar6,uVar7);
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uVar8,uVar6,uVar7);
  iVar1 = *(int *)(unaff_r4 + 0x20);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x38);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar1,uVar8,uVar6,uVar7);
  iVar1 = **(int **)(iRam00b54d30 + 0xb549fc);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00b54d34 + 0xb54a24);
  }
  uVar6 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
  if (((*(byte *)(**(int **)(_FF1622_PlayerReaper_private_void_ahA_c_b_00B54D38 + 0xb54a38) + 0xbf)
       & 2) != 0) &&
     (*(int *)(**(int **)(_FF1622_PlayerReaper_private_void_ahA_c_b_00B54D38 + 0xb54a38) + 0x70) ==
      0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar7,uVar6,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252ad7c(iVar1,0,0);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252ad7c(iVar1,0,0);
    iVar1 = *(int *)(unaff_r4 + 0x1c);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x24);
    uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0252da64(iVar1,uVar6,uVar7,uVar8);
    if (((*(byte *)(**(int **)(iRam00b54d50 + 0xb54b00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b54d50 + 0xb54b00) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = 1;
  }
  else {
    iVar1 = **(int **)(FF1622_PlayerReaper_private_void_ahA_c_b_00B54D38 + 0xb54b38);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(iRam00b54d40 + 0xb54b60);
    }
    uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
    uVar7 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
    if (((*(byte *)(**(int **)(_FF1622_PlayerWereWolves_public_void_ctor_00B54D44 + 0xb54b74) + 0xbf
                   ) & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_PlayerWereWolves_public_void_ctor_00B54D44 + 0xb54b74) + 0x70)
        == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar7,uVar6,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252ad7c(iVar1,0,0);
      iVar1 = *(int *)(unaff_r4 + 0x14);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252ad7c(iVar1,0,0);
      iVar1 = *(int *)(unaff_r4 + 0x18);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x24);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
      uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252da64(iVar1,uVar6,uVar7,uVar8);
      if (((*(byte *)(**(int **)(iRam00b54d4c + 0xb54c3c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00b54d4c + 0xb54c3c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar6 = 2;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0xc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252ad7c(iVar1,0,0);
      iVar1 = *(int *)(unaff_r4 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252ad7c(iVar1,0,0);
      iVar1 = *(int *)(unaff_r4 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x24);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
      uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0252da64(iVar1,uVar6,uVar7,uVar8);
      if (((*(byte *)(**(int **)(FF1622_PlayerWereWolves_public_void_ctor_00B54D44 + 0xb54cec) +
                     0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(FF1622_PlayerWereWolves_public_void_ctor_00B54D44 + 0xb54cec) + 0x70)
          == 0)) {
        func_0x00785150();
      }
      uVar6 = 0;
    }
  }
  uVar7 = unaff_r11[-5];
  uVar8 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-6];
  unaff_r11[-2] = unaff_r11[-7];
  if (*(char *)(_UNK_011dffac + 0x11dff00) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011dffb0 + 0x11dff14),0);
    *(undefined1 *)(_UNK_011dffb4 + 0x11dff28) = 1;
  }
  iVar1 = **(int **)(_UNK_011dffb8 + 0x11dff30);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(&LAB_011dff58 + _UNK_011dffbc);
  }
  piVar2 = *(int **)(_UNK_011dffc0 + 0x11dff68);
  *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x18) = uVar6;
  uVar6 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 4);
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x18);
  if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = unaff_r11[-2];
  uVar5 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar8;
  unaff_r11[-2] = uVar7;
  unaff_r11[-3] = uVar5;
  unaff_r11[-4] = uVar3;
  if (*(char *)(_UNK_01ef9eec + 0x1ef9d34) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01ef9ef0 + 0x1ef9d48),uVar4,0,0);
    *(undefined1 *)(_UNK_01ef9ef4 + 0x1ef9d5c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01ef9ef8 + 0x1ef9d64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01ef9ef8 + 0x1ef9d64) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = func_0x01ef951c(uVar6,0);
  func_0x02937ce0(uVar6,uVar4,0);
  return;
}


