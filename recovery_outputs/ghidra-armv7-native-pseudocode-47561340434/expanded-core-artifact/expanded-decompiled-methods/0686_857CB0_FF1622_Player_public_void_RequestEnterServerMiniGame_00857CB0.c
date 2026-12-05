/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x857CB0
 * Type: Player
 * IL2CPP signature: public void RequestEnterServerMiniGame(uint MPQ]Apr) { }
 * Ghidra function: FF1622_Player_public_void_RequestEnterServerMiniGame_00857CB0
 * Function entry: 00857cb0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestEnterServerMiniGame_00857CB0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  int unaff_r5;
  int iVar8;
  undefined4 uVar9;
  int unaff_r11;
  undefined4 uVar10;
  undefined4 uVar11;
  uint in_fpscr;
  float fVar12;
  undefined8 uVar13;
  undefined4 in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 uStack00000034;
  undefined1 uStack0000003b;
  undefined4 uStack0000003c;
  undefined1 uStack00000043;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  undefined4 uStack0000004c;
  undefined8 in_stack_00000050;
  undefined8 in_stack_00000058;
  undefined8 in_stack_00000060;
  
  iVar1 = **(int **)(param_1 + 0x857cbc);
  uVar10 = *(undefined4 *)(unaff_r5 + 0x70);
  uVar7 = *(undefined4 *)(unaff_r5 + 0x74);
  uVar11 = *(undefined4 *)(unaff_r5 + 0x78);
  uVar9 = *(undefined4 *)(unaff_r5 + 0x7c);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150(iVar1,uVar7);
  }
  iVar1 = func_0x008a5d40(uVar10,uVar7,uVar11,uVar9);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r11 + 0x18);
    fVar12 = (float)VectorSignedToFloat(in_stack_00000024,(byte)(in_fpscr >> 0x16) & 3);
    if (0 < iVar1) {
      if (((*(byte *)(**(int **)(_UNK_008583d8 + 0x857d8c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008583d8 + 0x857d8c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_008583dc + 0x857db4));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar7 = func_0x00d461d8(iVar2,iVar1,0);
      if (((*(byte *)(**(int **)(_UNK_008583e0 + 0x857dec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008583e0 + 0x857dec) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar13 = func_0x011dcbb0(0);
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        func_0x0079f71c(0);
        uVar9 = extraout_r1;
      }
      iVar2 = func_0x009fab20((int)uVar13,uVar9,in_stack_00000030,in_stack_0000002c);
      iVar8 = *(int *)(unaff_r5 + 0x20c);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      fVar3 = (float)func_0x00c3fd18(iVar8,uVar7,in_stack_00000028,0);
      if (((*(byte *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar12 = fVar3 * fVar12;
      iVar8 = func_0x00bcdf38(iVar2,0,0);
      if (iVar8 == 1) {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = *(int *)(iVar2 + 0x20c);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        fVar3 = (float)func_0x00c3f548(iVar2,0);
        fVar12 = fVar12 * fVar3;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar8 = func_0x011c1d94(0);
    piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008583ec + 0x857f58),9);
    iVar2 = _UNK_008583f0;
    *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
    puVar5 = *(undefined4 **)(iVar2 + 0x857f74);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
    *(undefined4 *)(unaff_r11 + -0x44) = in_stack_0000002c;
    *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000030;
    *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
    uVar7 = *puVar5;
    *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
    iVar2 = func_0x007add8c(uVar7,unaff_r11 + -0x48);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if (piVar4[3] == 0) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar6 = _UNK_008583f4;
    piVar4[4] = iVar2;
    in_stack_00000050 = *(undefined8 *)(in_stack_00000028 + 0x70);
    in_stack_00000058 = *(undefined8 *)(in_stack_00000028 + 0x78);
    in_stack_00000060 = *(undefined8 *)(in_stack_00000028 + 0x80);
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x858018));
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar6 = _UNK_008583f8;
    piVar4[5] = iVar2;
    uStack0000004c = (int)fVar12;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x858094),&uStack0000004c);
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 3) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar6 = _UNK_008583fc;
    piVar4[6] = iVar2;
    uStack00000048 = 0;
    iVar2 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x858108),&uStack00000048);
    if ((iVar2 != 0) && (iVar6 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar6 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar6 = _UNK_00858400;
    piVar4[7] = iVar2;
    uStack00000044 = iVar1;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar6 + 0x858174),&uStack00000044);
    if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 5) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar2 = _UNK_00858404;
    piVar4[8] = iVar1;
    uStack00000043 = 1;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x8581e4),&uStack00000043);
    if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 6) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar2 = _UNK_00858408;
    piVar4[9] = iVar1;
    uStack0000003c = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x858254),&uStack0000003c);
    if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 7) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar2 = _UNK_0085840c;
    piVar4[10] = iVar1;
    uStack0000003b = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x8582c4),&uStack0000003b);
    if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 8) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    iVar2 = _UNK_00858410;
    piVar4[0xb] = iVar1;
    uStack00000034 = 0;
    iVar1 = func_0x007add8c(**(undefined4 **)(iVar2 + 0x858334),&uStack00000034);
    if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*piVar4 + 0x20)), iVar2 == 0)
       ) {
      uVar7 = func_0x007a0dd8();
      func_0x0079f670(uVar7,0,0);
    }
    if ((uint)piVar4[3] < 9) {
      uVar7 = func_0x007a068c();
      func_0x0079f670(uVar7,0,0);
    }
    piVar4[0xc] = iVar1;
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar8,0x10b,piVar4,0);
  }
  return;
}


