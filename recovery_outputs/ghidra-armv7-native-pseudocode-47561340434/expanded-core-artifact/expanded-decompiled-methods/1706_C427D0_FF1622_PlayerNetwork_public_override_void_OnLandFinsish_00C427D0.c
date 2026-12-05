/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC427D0
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnLandFinsish() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnLandFinsish_00C427D0
 * Function entry: 00c427d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnLandFinsish_00C427D0(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar9;
  float unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  if (*(int *)(unaff_r5 + 0xc) == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r7 < 0xb) {
    if (unaff_r4 == 0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = 0x23a4;
      piVar4 = *(int **)(_UNK_00c42e14 + 0xc428e4);
    }
    else {
      iVar7 = 0x23bc;
      piVar4 = *(int **)(&LAB_00c42824 + _UNK_00c42e18);
    }
    *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
    iVar7 = *(int *)(unaff_r10 + 0xc);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x008240d0(iVar7,0);
    if (*(uint *)(unaff_r5 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    if (iVar7 == 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      puVar5 = (undefined4 *)(*(int *)(**(int **)(_UNK_00c42e1c + 0xc42a18) + 0x5c) + 0x23a8);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(**(int **)(_UNK_00c42e20 + 0xc42948) + 0x5c) + 0x23c0);
    }
    *(undefined4 *)(unaff_r5 + 0x14) = *puVar5;
    iVar7 = *(int *)(unaff_r10 + 0xc);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x008240d0(iVar7,0);
    if (*(uint *)(unaff_r5 + 0xc) < 3) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    if (iVar7 == 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 3) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = 0x23ac;
      piVar4 = *(int **)(_UNK_00c42e24 + 0xc42adc);
    }
    else {
      iVar7 = 0x23c4;
      piVar4 = *(int **)(_UNK_00c42e28 + 0xc42a84);
    }
  }
  else {
    if (unaff_r4 == 0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = 0x23b0;
      piVar4 = *(int **)(_UNK_00c42e2c + 0xc42850);
    }
    else {
      iVar7 = 0x23c8;
      piVar4 = *(int **)(&LAB_00c4280c + _UNK_00c42e30);
    }
    *(undefined4 *)(unaff_r5 + 0x10) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
    iVar7 = *(int *)(unaff_r10 + 0xc);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x008240d0(iVar7,0);
    if (*(uint *)(unaff_r5 + 0xc) < 2) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    if (iVar7 == 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 2) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = 0x23b4;
      piVar4 = *(int **)(_UNK_00c42e34 + 0xc42980);
    }
    else {
      iVar7 = 0x23cc;
      piVar4 = *(int **)(&LAB_00c428b8 + _UNK_00c42e38);
    }
    *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
    iVar7 = *(int *)(unaff_r10 + 0xc);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = func_0x008240d0(iVar7,0);
    if (*(uint *)(unaff_r5 + 0xc) < 3) {
      uVar3 = func_0x007a068c();
      func_0x0079f670(uVar3,0,0);
    }
    if (iVar7 == 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 3) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      iVar7 = 0x23b8;
      piVar4 = *(int **)(&LAB_00c42ab0 + _UNK_00c42e3c);
    }
    else {
      iVar7 = 0x23d0;
      piVar4 = *(int **)(&LAB_00c429ec + _UNK_00c42e40);
    }
  }
  piVar8 = *(int **)(_UNK_00c42e44 + 0xc42af4);
  *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(*(int *)(*piVar4 + 0x5c) + iVar7);
  if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = _UNK_00c42e10;
  iVar7 = func_0x01d154c8(**(undefined4 **)(_UNK_00c42e48 + 0xc42b28));
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00d461d8(iVar7);
  if ((unaff_r8 == 0) && (iVar7 != 0)) {
    uVar3 = *(undefined4 *)(iVar7 + 0x58);
    if (((*(byte *)(**(int **)(_UNK_00c42e4c + 0xc42b78) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c42e4c + 0xc42b78) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar6 = func_0x015fe88c(uVar3,0);
    if (iVar6 == 1) {
      iVar6 = *(int *)(unaff_r10 + 0xc);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0280a17c(iVar6,0);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0269c(&uStack00000014,iVar6,0);
      uVar2 = in_stack_0000001c;
      uVar9 = in_stack_00000018;
      uVar3 = uStack00000014;
      if (((*(byte *)(**(int **)(_UNK_00c42e50 + 0xc42c10) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c42e50 + 0xc42c10) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a074fc(&uStack00000014,uVar3,uVar9,uVar2);
      func_0x00c42e74();
    }
  }
  func_0x0293b668(0);
  uVar3 = 0x3f800000;
  iVar6 = func_0x00c42404();
  if (iVar6 == 1) {
    func_0x0058f0d0((int)(unaff_r6 * fVar1),*(undefined4 *)(unaff_r5 + 0xc));
    iVar6 = **(int **)(_UNK_00c42e60 + 0xc42cc0);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(_UNK_00c42e64 + 0xc42ce8);
    }
    piVar4 = (int *)**(undefined4 **)(iVar6 + 0x5c);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar6 = (**(code **)(*piVar4 + 400))(piVar4,*(undefined4 *)(*piVar4 + 0x194));
    if (iVar6 == 1) {
      iVar6 = **(int **)(_UNK_00c42e68 + 0xc42d28);
      if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
        func_0x00785150();
        iVar6 = **(int **)(_UNK_00c42e6c + 0xc42d50);
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar6 + 0x5c) + 0x610);
    }
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x58) != 0x15)) {
      iVar7 = *(int *)(unaff_r10 + 0xc);
      if (*(uint *)(unaff_r5 + 0xc) <= extraout_r1) {
        uVar9 = func_0x007a068c();
        func_0x0079f670(uVar9,0,0);
      }
      uVar9 = *(undefined4 *)(unaff_r5 + extraout_r1 * 4 + 0x10);
    }
    else {
      iVar7 = *(int *)(unaff_r10 + 0xc);
      uVar9 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c42e70 + 0xc42d84) + 0x5c) + 0x2398);
    }
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085e0f0(iVar7,uVar9,1,uVar3);
  }
  return;
}


