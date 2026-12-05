/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC12E14
 * Type: Vehicle
 * IL2CPP signature: public void EnableGearVFX() { }
 * Ghidra function: FF1622_Vehicle_public_void_EnableGearVFX_00C12E14
 * Function entry: 00c12e14
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Vehicle_public_void_EnableGearVFX_00C12E14(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar9;
  undefined4 in_r12;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  puVar1 = *(undefined4 **)(**(int **)(param_1 + 0xc12e1c) + 0x5c);
  uStack00000008 = *puVar1;
  uStack0000000c = puVar1[1];
  uStack00000010 = puVar1[2];
  uStack00000014 = puVar1[3];
  uStack00000018 = puVar1[4];
  uStack0000001c = puVar1[5];
  uStack00000020 = 0;
  uVar5 = *(undefined4 *)(unaff_r11 + 8);
  uVar7 = *(undefined4 *)(unaff_r11 + 0xc);
  uStack00000000 = in_r12;
  iVar2 = func_0x008a5d58(in_stack_00000034);
  if (iVar2 == 1) {
    iVar2 = *(int *)(unaff_r8 + 0xcc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r10) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    iVar2 = iVar2 + unaff_r10 * 0x18;
    uVar9 = *(undefined4 *)(iVar2 + 0x10);
    iVar3 = **(int **)(iRam00c12e34 + 0xc12828);
    uVar5 = *(undefined4 *)(iVar2 + 0x14);
    uVar7 = *(undefined4 *)(iVar2 + 0x18);
    uVar6 = *(undefined4 *)(iVar2 + 0x1c);
    uVar8 = *(undefined4 *)(iVar2 + 0x20);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150(iVar3,uVar5,uVar7);
      iVar3 = **(int **)(iRam00c12e38 + 0xc12880);
    }
    puVar1 = *(undefined4 **)(iVar3 + 0x5c);
    uStack00000008 = *puVar1;
    uStack0000000c = puVar1[1];
    uStack00000010 = puVar1[2];
    uStack00000014 = puVar1[3];
    uStack00000018 = puVar1[4];
    uStack0000001c = puVar1[5];
    uStack00000020 = 0;
    uStack00000000 = uVar8;
    iVar2 = func_0x008a5d58(uVar9,uVar5,uVar7,uVar6);
    uVar7 = *(undefined4 *)(unaff_r11 + 0xc);
    uVar5 = *(undefined4 *)(unaff_r11 + 8);
    if (iVar2 == 1) {
      piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00c12e3c + 0xc128f8),6);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      if ((**(int **)(iRam00c12e40 + 0xc1291c) != 0) &&
         (iVar2 = func_0x007ae0cc(**(int **)(iRam00c12e40 + 0xc1291c),
                                  *(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar2 = **(int **)(iRam00c12e44 + 0xc12958);
      if (piVar4[3] == 0) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = iRam00c12e48;
      piVar4[4] = iVar2;
      *(uint *)(unaff_r11 + -0x20) = unaff_r10;
      iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xc12988),unaff_r11 + -0x20);
      if ((iVar2 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar4[3] < 2) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = iRam00c12e4c;
      piVar4[5] = iVar2;
      if ((**(int **)(iVar3 + 0xc129ec) != 0) &&
         (iVar2 = func_0x007ae0cc(**(int **)(iVar3 + 0xc129ec),*(undefined4 *)(*piVar4 + 0x20)),
         iVar2 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      iVar2 = **(int **)(iRam00c12e50 + 0xc12a28);
      if ((uint)piVar4[3] < 3) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      piVar4[6] = iVar2;
      iVar2 = *(int *)(unaff_r8 + 0xcc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar2 + 0xc) <= unaff_r10) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar2 = iVar2 + unaff_r10 * 0x18;
      uVar10 = *(undefined8 *)(iVar2 + 0x18);
      uVar11 = *(undefined8 *)(iVar2 + 0x20);
      uVar5 = **(undefined4 **)(iRam00c12e54 + 0xc12a8c);
      *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(iVar2 + 0x10);
      *(undefined8 *)(unaff_r11 + -0x30) = uVar10;
      *(undefined8 *)(unaff_r11 + -0x28) = uVar11;
      iVar2 = func_0x007add8c(uVar5);
      if ((iVar2 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar4[3] < 4) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = iRam00c12e58;
      piVar4[7] = iVar2;
      if ((**(int **)(iVar3 + 0xc12b08) != 0) &&
         (iVar2 = func_0x007ae0cc(**(int **)(iVar3 + 0xc12b08),*(undefined4 *)(*piVar4 + 0x20)),
         iVar2 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      uVar5 = *(undefined4 *)(unaff_r11 + 8);
      iVar2 = **(int **)(iRam00c12e5c + 0xc12b48);
      if ((uint)piVar4[3] < 5) {
        uVar6 = func_0x007a068c();
        func_0x0079f670(uVar6,0,0);
      }
      iVar3 = iRam00c12e60;
      piVar4[8] = iVar2;
      uStack00000038 = in_stack_00000034;
      in_stack_0000004c = *(undefined4 *)(unaff_r11 + 0x14);
      in_stack_00000048 = *(undefined4 *)(unaff_r11 + 0x10);
      in_stack_0000003c = unaff_r9;
      in_stack_00000040 = uVar5;
      in_stack_00000044 = uVar7;
      iVar2 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xc12b74),&uStack00000038);
      if ((iVar2 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar3 == 0)) {
        uVar5 = func_0x007a0dd8();
        func_0x0079f670(uVar5,0,0);
      }
      if ((uint)piVar4[3] < 6) {
        uVar5 = func_0x007a068c();
        func_0x0079f670(uVar5,0,0);
      }
      iVar3 = iRam00c12e64;
      piVar4[9] = iVar2;
      if (((*(byte *)(**(int **)(iVar3 + 0xc12bfc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar3 + 0xc12bfc) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar6 = func_0x027b2fe0(piVar4,0);
      uVar5 = *(undefined4 *)(unaff_r11 + 8);
      if (((*(byte *)(**(int **)(iRam00c12e68 + 0xc12c38) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c12e68 + 0xc12c38) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013621f8(uVar6,0);
    }
  }
  iVar2 = *(int *)(unaff_r8 + 0xcc);
  uVar6 = *(undefined4 *)(unaff_r11 + 0x14);
  uVar8 = *(undefined4 *)(unaff_r11 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar6 = *(undefined4 *)(unaff_r11 + 0x14);
  }
  if (*(uint *)(iVar2 + 0xc) <= unaff_r10) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
    uVar8 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar6 = *(undefined4 *)(unaff_r11 + 0x14);
  }
  iVar2 = iVar2 + unaff_r10 * 0x18;
  *(undefined4 *)(iVar2 + 0x10) = in_stack_00000034;
  *(undefined4 *)(iVar2 + 0x14) = unaff_r9;
  *(undefined4 *)(iVar2 + 0x18) = uVar5;
  *(undefined4 *)(iVar2 + 0x1c) = uVar7;
  *(undefined4 *)(iVar2 + 0x20) = uVar8;
  *(undefined4 *)(iVar2 + 0x24) = uVar6;
  iVar2 = iRam00c12e6c;
  if ((unaff_r10 == 0) && (*(char *)(unaff_r8 + 0x6e) != '\0')) {
    *(undefined4 *)(unaff_r8 + 0x70) = 0;
    iVar2 = **(int **)(iVar2 + 0xc12cfc);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      uVar8 = *(undefined4 *)(unaff_r11 + 0x10);
      iVar2 = **(int **)(iRam00c12e70 + 0xc12d2c);
    }
    puVar1 = *(undefined4 **)(iVar2 + 0x5c);
    uStack00000008 = *puVar1;
    uStack0000000c = puVar1[1];
    uStack00000010 = puVar1[2];
    uStack00000014 = puVar1[3];
    uStack00000018 = puVar1[4];
    uStack0000001c = puVar1[5];
    uStack00000020 = 0;
    uStack00000000 = uVar8;
    iVar2 = func_0x008a5d58(in_stack_00000034,unaff_r9,*(undefined4 *)(unaff_r11 + 8),
                            *(undefined4 *)(unaff_r11 + 0xc));
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam00c12e74 + 0xc12d8c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c12e74 + 0xc12d8c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar10 = func_0x011dcbb0(0);
      uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        func_0x0079f71c(0);
        uVar5 = extraout_r1;
      }
      uStack00000000 = *(undefined4 *)(unaff_r11 + 8);
      uStack00000008 = *(undefined4 *)(unaff_r11 + 0x10);
      uStack0000000c = *(undefined4 *)(unaff_r11 + 0x14);
      uStack00000010 = 0;
      uStack00000014 = 0;
      uVar5 = func_0x009fab20((int)uVar10,uVar5,in_stack_00000034,unaff_r9);
      *(undefined4 *)(unaff_r8 + 0x70) = uVar5;
    }
  }
  return 1;
}


