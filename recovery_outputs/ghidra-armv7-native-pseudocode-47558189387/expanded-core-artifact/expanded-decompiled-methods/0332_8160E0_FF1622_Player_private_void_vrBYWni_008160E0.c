/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8160E0
 * Type: Player
 * IL2CPP signature: private void vrBYWni(Transform oNsXm[, Transform VT`lIxO) { }
 * Ghidra function: FF1622_Player_private_void_vrBYWni_008160E0
 * Function entry: 008160e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x011b47a8) */
/* WARNING: Removing unreachable block (ram,0x011b4820) */
/* WARNING: Removing unreachable block (ram,0x011b4830) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_vrBYWni_008160E0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r9;
  undefined4 *puVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 *unaff_r11;
  undefined4 uVar14;
  undefined4 uVar15;
  
  *(undefined1 *)(param_1 + 0x8160ec) = 1;
  *(int *)(unaff_r5 + 0x1c) = unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x14) = 0;
  iVar1 = func_0x008161ec();
  *(int *)(unaff_r5 + 0x34) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00816340(iVar1);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x011b44ec();
  uVar5 = *(undefined4 *)(unaff_r5 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_008161e4 + 0x816158) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008161e4 + 0x816158) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8(uVar5,0,0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r5 + 0xc);
  }
  else {
    iVar1 = func_0x020903f4();
    *(int *)(unaff_r5 + 0xc) = iVar1;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = unaff_r11[-6];
  uVar4 = unaff_r11[-5];
  uVar6 = unaff_r11[-4];
  uVar8 = unaff_r11[-3];
  uVar9 = unaff_r11[-2];
  uVar12 = unaff_r11[-1];
  uVar14 = *unaff_r11;
  uVar15 = unaff_r11[1];
  *(int *)(unaff_r4 + 0x14) = iVar1;
  unaff_r11[1] = uVar15;
  *unaff_r11 = uVar14;
  unaff_r11[-1] = uVar12;
  unaff_r11[-2] = unaff_r9;
  unaff_r11[-3] = uVar9;
  unaff_r11[-4] = uVar8;
  unaff_r11[-5] = uVar6;
  unaff_r11[-6] = uVar4;
  unaff_r11[-7] = uVar5;
  if (*(char *)(_UNK_011b485c + 0x11b451c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011b4860 + 0x11b4530),iVar1,0);
    *(undefined1 *)(_UNK_011b4864 + 0x11b4544) = 1;
  }
  puVar7 = unaff_r11 + -0x12;
  unaff_r11[-0xe] = 0;
  unaff_r11[-0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r11[-0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r11[-0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  unaff_r11[-10] = 0;
  *puVar7 = 0;
  unaff_r11[-0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  unaff_r11[-0x10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  unaff_r11[-0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  unaff_r11[-0x1d] = unaff_r11 + -0x24;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a934(iVar1,0,0);
  iVar3 = _UNK_011b4868;
  iVar2 = *(int *)(unaff_r4 + 0x18);
  if (iVar2 != 0) {
    unaff_r11[-0x19] = iVar1;
    iVar1 = func_0x0139a940(iVar2,**(undefined4 **)(iVar3 + 0x11b45a4));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02400880(unaff_r11 + -0x18,iVar1,**(undefined4 **)(_UNK_011b486c + 0x11b45d0));
    unaff_r11[-0xe] = unaff_r11[-0x18];
    unaff_r11[-0xd] = unaff_r11[-0x17];
    unaff_r11[-0xc] = unaff_r11[-0x16];
    unaff_r11[-0xb] = unaff_r11[-0x15];
    unaff_r11[-10] = unaff_r11[-0x14];
    unaff_r11[-0x1a] = 0xffffffff;
    unaff_r11[-0x1b] = *(undefined4 *)(_UNK_011b4870 + 0x11b4604);
    unaff_r11[-0x1c] = *(undefined4 *)(_UNK_011b4874 + 0x11b4610);
    unaff_r11[-0x1e] = *(undefined4 *)(_UNK_011b4878 + 0x11b461c);
    puVar11 = *(undefined4 **)(_UNK_011b487c + 0x11b4628);
    puVar10 = *(undefined4 **)(_UNK_011b4880 + 0x11b4630);
    piVar13 = *(int **)(_UNK_011b4884 + 0x11b4638);
    unaff_r11[-0x1f] = *(undefined4 *)(_UNK_011b4888 + 0x11b4640);
    while (iVar1 = func_0x01f3a0c8(unaff_r11 + -0xe,*(undefined4 *)unaff_r11[-0x1b]), iVar1 != 0) {
      iVar1 = func_0x01f3a100(unaff_r11 + -0xe,*(undefined4 *)unaff_r11[-0x1c]);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399bd8(unaff_r11 + -0x18,iVar1,*(undefined4 *)unaff_r11[-0x1e]);
      *puVar7 = unaff_r11[-0x18];
      unaff_r11[-0x11] = unaff_r11[-0x17];
      unaff_r11[-0x10] = unaff_r11[-0x16];
      unaff_r11[-0xf] = unaff_r11[-0x15];
      while (iVar1 = func_0x0216deb4(puVar7,*puVar11), iVar1 != 0) {
        iVar1 = func_0x0216df8c(puVar7,*puVar10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar5 = *(undefined4 *)(iVar1 + 0xc);
        if (((*(byte *)(*piVar13 + 0xbf) & 2) != 0) && (*(int *)(*piVar13 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x02920b48(uVar5,0,0);
        if (iVar3 == 0) {
          func_0x011b48c0(0,unaff_r11[-0x19],*(undefined4 *)(iVar1 + 0xc));
        }
      }
      iVar1 = unaff_r11[-0x1a];
      unaff_r11[-0x1a] = iVar1 + 1;
      *(undefined4 *)(unaff_r11[-0x1d] + (iVar1 + 1) * 4) = 0x86;
      func_0x0216dd40(puVar7,*(undefined4 *)unaff_r11[-0x1f]);
      iVar1 = unaff_r11[-0x1a];
      if ((iVar1 != -1) && (*(int *)(unaff_r11[-0x1d] + iVar1 * 4) == 0x86)) {
        unaff_r11[-0x1a] = iVar1 + ~(iVar1 >> 0x1f);
      }
    }
    iVar1 = unaff_r11[-0x1a];
    unaff_r11[-0x1a] = iVar1 + 1;
    *(undefined4 *)(unaff_r11[-0x1d] + (iVar1 + 1) * 4) = 0xa5;
    func_0x01f3a090(unaff_r11 + -0xe,**(undefined4 **)(_UNK_011b488c + 0x11b4804));
  }
  return;
}


