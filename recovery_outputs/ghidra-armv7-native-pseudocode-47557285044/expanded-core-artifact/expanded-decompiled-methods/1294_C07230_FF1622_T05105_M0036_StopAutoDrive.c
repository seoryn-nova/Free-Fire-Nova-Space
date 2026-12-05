/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC07230
 * Type: Vehicle
 * IL2CPP signature: public void StopAutoDrive() { }
 * Ghidra function: FF1622_T05105_M0036_StopAutoDrive
 * Function entry: 00c07230
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_T05105_M0036_StopAutoDrive(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  float *unaff_r9;
  float unaff_s16;
  undefined4 uStack00000004;
  
  fVar1 = (float)func_0x02a00da4(0);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  *(float *)(unaff_r4 + 8) = unaff_s16 + fVar1;
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x20);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(iVar6 + 0x7c);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c07550 + 0xc07288),4);
  if (((*(byte *)(**(int **)(_UNK_00c07554 + 0xc0729c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c07554 + 0xc0729c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c07558 + 0xc072c4));
  uVar4 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c0755c + 0xc072dc),0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x019b9834(iVar3,**(undefined4 **)(_UNK_00c07560 + 0xc07308),uVar4,0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar2[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00c07564;
  piVar2[4] = iVar3;
  if ((**(int **)(iVar5 + 0xc07380) != 0) &&
     (iVar3 = func_0x007ae0cc(**(int **)(iVar5 + 0xc07380),*(undefined4 *)(*piVar2 + 0x20)),
     iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = **(int **)(_UNK_00c07568 + 0xc073bc);
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[5] = iVar3;
  uStack00000004 = (int)(15.0 - *unaff_r9);
  iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c0756c + 0xc073f0),&uStack00000004);
  if ((iVar3 != 0) && (iVar5 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar5 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00c07570;
  piVar2[6] = iVar3;
  if ((**(int **)(iVar5 + 0xc07460) != 0) &&
     (iVar3 = func_0x007ae0cc(**(int **)(iVar5 + 0xc07460),*(undefined4 *)(*piVar2 + 0x20)),
     iVar3 == 0)) {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = **(int **)(_UNK_00c07574 + 0xc0749c);
  if ((uint)piVar2[3] < 4) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar5 = _UNK_00c07578;
  piVar2[7] = iVar3;
  if (((*(byte *)(**(int **)(iVar5 + 0xc074c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar5 + 0xc074c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x027b2fe0(piVar2,0);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar6,uVar4,0);
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  if (*(char *)(unaff_r4 + 0x14) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x18) = 2;
  }
  return 1;
}


