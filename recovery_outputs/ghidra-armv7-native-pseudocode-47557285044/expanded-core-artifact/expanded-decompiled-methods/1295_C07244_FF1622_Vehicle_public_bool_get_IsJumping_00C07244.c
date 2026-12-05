/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC07244
 * Type: Vehicle
 * IL2CPP signature: public bool get_IsJumping() { }
 * Ghidra function: FF1622_Vehicle_public_bool_get_IsJumping_00C07244
 * Function entry: 00c07244
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_public_bool_get_IsJumping_00C07244(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  float *unaff_r9;
  float unaff_s16;
  undefined4 uStack00000004;
  
  iVar5 = *(int *)(unaff_r4 + 0xc);
  *(float *)(unaff_r4 + 8) = unaff_s16 + param_1;
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x20);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = *(int *)(iVar5 + 0x7c);
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c07550 + 0xc07288),4);
  if (((*(byte *)(**(int **)(_UNK_00c07554 + 0xc0729c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c07554 + 0xc0729c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c07558 + 0xc072c4));
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c0755c + 0xc072dc),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00c07560 + 0xc07308),uVar3,0);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c07564;
  piVar1[4] = iVar2;
  if ((**(int **)(iVar4 + 0xc07380) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0xc07380),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00c07568 + 0xc073bc);
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[5] = iVar2;
  uStack00000004 = (int)(15.0 - *unaff_r9);
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c0756c + 0xc073f0),&uStack00000004);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c07570;
  piVar1[6] = iVar2;
  if ((**(int **)(iVar4 + 0xc07460) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0xc07460),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00c07574 + 0xc0749c);
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c07578;
  piVar1[7] = iVar2;
  if (((*(byte *)(**(int **)(iVar4 + 0xc074c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0xc074c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2fe0(piVar1,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar5,uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x18) = 2;
  }
  return 1;
}


