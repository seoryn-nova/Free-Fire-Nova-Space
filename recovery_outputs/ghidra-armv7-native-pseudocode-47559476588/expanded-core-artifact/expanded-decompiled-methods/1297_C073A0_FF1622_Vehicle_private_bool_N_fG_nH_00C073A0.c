/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC073A0
 * Type: Vehicle
 * IL2CPP signature: private bool N]fG|nH() { }
 * Ghidra function: FF1622_Vehicle_private_bool_N_fG_nH_00C073A0
 * Function entry: 00c073a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_private_bool_N_fG_nH_00C073A0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r6;
  int unaff_r8;
  float *unaff_r9;
  undefined4 uStack00000004;
  
  func_0x0079f670(param_1,0,0);
  iVar3 = **(int **)(_UNK_00c07568 + 0xc073bc);
  if ((uint)unaff_r6[3] < 2) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  unaff_r6[5] = iVar3;
  uStack00000004 = (int)(15.0 - *unaff_r9);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c0756c + 0xc073f0),&uStack00000004);
  if ((iVar3 != 0) && (iVar2 = func_0x007ae0cc(iVar3,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  if ((uint)unaff_r6[3] < 3) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00c07570;
  unaff_r6[6] = iVar3;
  if ((**(int **)(iVar2 + 0xc07460) != 0) &&
     (iVar3 = func_0x007ae0cc(**(int **)(iVar2 + 0xc07460),*(undefined4 *)(*unaff_r6 + 0x20)),
     iVar3 == 0)) {
    uVar1 = func_0x007a0dd8();
    func_0x0079f670(uVar1,0,0);
  }
  iVar3 = **(int **)(_UNK_00c07574 + 0xc0749c);
  if ((uint)unaff_r6[3] < 4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  iVar2 = _UNK_00c07578;
  unaff_r6[7] = iVar3;
  if (((*(byte *)(**(int **)(iVar2 + 0xc074c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0xc074c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027b2fe0();
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4();
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x18) = 2;
  }
  return 1;
}


