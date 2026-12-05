/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC128F0
 * Type: Vehicle
 * IL2CPP signature: public void SyncHorn(bool K`OUvI) { }
 * Ghidra function: FF1622_Vehicle_public_void_SyncHorn_00C128F0
 * Function entry: 00c128f0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_public_void_SyncHorn_00C128F0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar7;
  undefined8 uVar8;
  int in_stack_00000024;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  
  piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(param_1 + 0xc128f8));
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((**(int **)(_UNK_00c12e40 + 0xc1291c) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(_UNK_00c12e40 + 0xc1291c),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00c12e44 + 0xc12958);
  if (piVar1[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c12e48;
  piVar1[4] = iVar2;
  *(uint *)(unaff_r11 + -0x20) = unaff_r10;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc12988),unaff_r11 + -0x20);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c12e4c;
  piVar1[5] = iVar2;
  if ((**(int **)(iVar4 + 0xc129ec) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0xc129ec),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00c12e50 + 0xc12a28);
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar1[6] = iVar2;
  iVar2 = *(int *)(unaff_r8 + 0xcc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r10) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = iVar2 + in_stack_00000024 * 8;
  uVar7 = *(undefined8 *)(iVar2 + 0x18);
  uVar8 = *(undefined8 *)(iVar2 + 0x20);
  uVar3 = **(undefined4 **)(_UNK_00c12e54 + 0xc12a8c);
  *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(iVar2 + 0x10);
  *(undefined8 *)(unaff_r11 + -0x30) = uVar7;
  *(undefined8 *)(unaff_r11 + -0x28) = uVar8;
  iVar2 = func_0x007add8c(uVar3);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c12e58;
  piVar1[7] = iVar2;
  if ((**(int **)(iVar4 + 0xc12b08) != 0) &&
     (iVar2 = func_0x007ae0cc(**(int **)(iVar4 + 0xc12b08),*(undefined4 *)(*piVar1 + 0x20)),
     iVar2 == 0)) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  iVar2 = **(int **)(_UNK_00c12e5c + 0xc12b48);
  if ((uint)piVar1[3] < 5) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c12e60;
  piVar1[8] = iVar2;
  uStack00000038 = in_stack_00000034;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc12b74),&uStack00000038);
  if ((iVar2 != 0) && (iVar4 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar4 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar1[3] < 6) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar4 = _UNK_00c12e64;
  piVar1[9] = iVar2;
  if (((*(byte *)(**(int **)(iVar4 + 0xc12bfc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar4 + 0xc12bfc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar3 = func_0x027b2fe0(piVar1,0);
  uVar6 = *(undefined4 *)(unaff_r11 + 8);
  if (((*(byte *)(**(int **)(_UNK_00c12e68 + 0xc12c38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c12e68 + 0xc12c38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013621f8(uVar3,0);
  iVar2 = *(int *)(unaff_r8 + 0xcc);
  uVar3 = *(undefined4 *)(unaff_r11 + 0x14);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar3 = *(undefined4 *)(unaff_r11 + 0x14);
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r10) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar3 = *(undefined4 *)(unaff_r11 + 0x14);
  }
  iVar2 = iVar2 + unaff_r10 * 0x18;
  *(undefined4 *)(iVar2 + 0x10) = in_stack_00000034;
  *(undefined4 *)(iVar2 + 0x14) = unaff_r9;
  *(undefined4 *)(iVar2 + 0x18) = uVar6;
  *(undefined4 *)(iVar2 + 0x1c) = unaff_r7;
  *(undefined4 *)(iVar2 + 0x20) = uVar5;
  *(undefined4 *)(iVar2 + 0x24) = uVar3;
  iVar2 = _UNK_00c12e6c;
  if ((unaff_r10 == 0) && (*(char *)(unaff_r8 + 0x6e) != '\0')) {
    *(undefined4 *)(unaff_r8 + 0x70) = 0;
    if (((*(byte *)(**(int **)(iVar2 + 0xc12cfc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0xc12cfc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x008a5d58(in_stack_00000034);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c12e74 + 0xc12d8c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c12e74 + 0xc12d8c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar7 = func_0x011dcbb0(0);
      uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        func_0x0079f71c(0);
        uVar3 = extraout_r1;
      }
      uVar3 = func_0x009fab20((int)uVar7,uVar3,in_stack_00000034);
      *(undefined4 *)(unaff_r8 + 0x70) = uVar3;
    }
  }
  return 1;
}


