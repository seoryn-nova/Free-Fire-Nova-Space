/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3573C
 * Type: PlayerNetwork
 * IL2CPP signature: private Vector3 zqxcUxU(Vector3 rtuqf, Player.T[m q}ZMLXb, float {Tu~j|m = 0) { }
 * Ghidra function: FF1622_PlayerNetwork_private_Vector3_zqxcUxU_00C3573C
 * Function entry: 00c3573c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_Vector3_zqxcUxU_00C3573C(void)

{
  int iVar1;
  float fVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    iVar5 = iRam0000066c;
    unaff_r5 = *(int *)(unaff_r4 + 0xc);
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
      unaff_r5 = 0;
    }
  }
  else {
    iVar5 = *(int *)(unaff_r5 + 0x66c);
  }
  iVar1 = func_0x008268d4(unaff_r5,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar5 + 0x2c) = uVar3;
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x008268d4(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (*(float *)(iVar5 + 0x2c) != 0.0) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
      iVar1 = iRam0000066c;
      iVar5 = *(int *)(unaff_r4 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
        iVar5 = 0;
      }
    }
    else {
      iVar1 = *(int *)(iVar5 + 0x66c);
    }
    iVar5 = func_0x008268d4(iVar5,0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(iVar5 + 0x2c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
  }
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00809b00(iVar5,0);
  if (iVar5 == 0) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x0082ad38(iVar5,0);
    if (iVar5 != 1) {
      return;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c35a50 + 0xc358b8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c35a50 + 0xc358b8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x011df704(0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01f20194(iVar5,3,**(undefined4 **)(_UNK_00c35a54 + 0xc35900));
  piVar6 = *(int **)(unaff_r4 + 0xc);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = (**(code **)(*piVar6 + 0x3a8))(piVar6,*(undefined4 *)(*piVar6 + 0x3ac));
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  if (iVar1 == 1) {
    uVar3 = 6;
  }
  else {
    uVar3 = 3;
  }
  func_0x00d9cab8(iVar5,uVar3,0);
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x00809b00(iVar5,0);
  if (iVar5 == 1) {
    iVar5 = *(int *)(unaff_r4 + 0xc);
    uVar3 = func_0x02a00d20(0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar5 + 0x6dc) = uVar3;
    iVar5 = *(int *)(unaff_r4 + 0xc);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (0.0 < *(float *)(iVar5 + 0x6e0)) {
      iVar5 = *(int *)(unaff_r4 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      pfVar4 = (float *)(iVar5 + 0x6d0);
      fVar7 = *pfVar4;
      fVar2 = (float)func_0x02a00d20(0);
      iVar5 = *(int *)(unaff_r4 + 0xc);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      *pfVar4 = fVar7 + (fVar2 - *(float *)(iVar5 + 0x6e0));
    }
  }
  return;
}


