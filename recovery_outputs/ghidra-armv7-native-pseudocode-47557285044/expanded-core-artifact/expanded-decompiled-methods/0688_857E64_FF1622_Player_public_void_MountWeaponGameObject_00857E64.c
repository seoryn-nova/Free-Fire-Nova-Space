/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x857E64
 * Type: Player
 * IL2CPP signature: public void MountWeaponGameObject(ytMNhlw ~~gGPa, string EIerWJ], float wXN]Cdx = 0) { }
 * Ghidra function: FF1622_Player_public_void_MountWeaponGameObject_00857E64
 * Function entry: 00857e64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_MountWeaponGameObject_00857E64(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r5;
  int unaff_r7;
  int unaff_r11;
  float unaff_s16;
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
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00c3fd18();
  if (((*(byte *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = fVar1 * unaff_s16;
  iVar2 = func_0x00bcdf38(param_1,0,0);
  if (iVar2 == 1) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(param_1 + 0x20c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = (float)func_0x00c3f548(iVar2,0);
    fVar1 = fVar1 * fVar3;
  }
  if (((*(byte *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011c1d94(0);
  piVar5 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008583ec + 0x857f58),9);
  iVar2 = _UNK_008583f0;
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
  puVar6 = *(undefined4 **)(iVar2 + 0x857f74);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r11 + -0x44) = in_stack_0000002c;
  *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000030;
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
  uVar7 = *puVar6;
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
  iVar2 = func_0x007add8c(uVar7,unaff_r11 + -0x48);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if (piVar5[3] == 0) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_008583f4;
  piVar5[4] = iVar2;
  in_stack_00000050 = *(undefined8 *)(unaff_r7 + 0x70);
  in_stack_00000058 = *(undefined8 *)(unaff_r7 + 0x78);
  in_stack_00000060 = *(undefined8 *)(unaff_r7 + 0x80);
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858018));
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 2) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_008583f8;
  piVar5[5] = iVar2;
  uStack0000004c = (int)fVar1;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858094),&uStack0000004c);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 3) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_008583fc;
  piVar5[6] = iVar2;
  uStack00000048 = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858108),&uStack00000048);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 4) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_00858400;
  piVar5[7] = iVar2;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858174),&uStack00000044);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 5) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_00858404;
  piVar5[8] = iVar2;
  uStack00000043 = 1;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x8581e4),&uStack00000043);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 6) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_00858408;
  piVar5[9] = iVar2;
  uStack0000003c = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858254),&uStack0000003c);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 7) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_0085840c;
  piVar5[10] = iVar2;
  uStack0000003b = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x8582c4),&uStack0000003b);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 8) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  iVar8 = _UNK_00858410;
  piVar5[0xb] = iVar2;
  uStack00000034 = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar8 + 0x858334),&uStack00000034);
  if ((iVar2 != 0) && (iVar8 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar5 + 0x20)), iVar8 == 0))
  {
    uVar7 = func_0x007a0dd8();
    func_0x0079f670(uVar7,0,0);
  }
  if ((uint)piVar5[3] < 9) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
  }
  piVar5[0xc] = iVar2;
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar4,0x10b,piVar5,0);
  return;
}


