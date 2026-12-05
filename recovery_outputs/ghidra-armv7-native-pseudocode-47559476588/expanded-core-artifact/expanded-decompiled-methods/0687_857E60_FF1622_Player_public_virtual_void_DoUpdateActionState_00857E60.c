/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x857E60
 * Type: Player
 * IL2CPP signature: public virtual void DoUpdateActionState(EAcationState VwJDcS, EPreparationTimerType lLRNer, float LR{cUe) { }
 * Ghidra function: FF1622_Player_public_virtual_void_DoUpdateActionState_00857E60
 * Function entry: 00857e60
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_DoUpdateActionState_00857E60(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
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
  
  iVar8 = *(int *)(unaff_r5 + 0x20c);
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  fVar1 = (float)func_0x00c3fd18(iVar8);
  if (((*(byte *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008583e4 + 0x857e9c) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar1 = fVar1 * unaff_s16;
  iVar8 = func_0x00bcdf38(param_1,0,0);
  if (iVar8 == 1) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    iVar8 = *(int *)(param_1 + 0x20c);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    fVar2 = (float)func_0x00c3f548(iVar8,0);
    fVar1 = fVar1 * fVar2;
  }
  if (((*(byte *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008583e8 + 0x857f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_008583ec + 0x857f58),9);
  iVar8 = _UNK_008583f0;
  *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + 0xc);
  puVar5 = *(undefined4 **)(iVar8 + 0x857f74);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + 8);
  *(undefined4 *)(unaff_r11 + -0x44) = in_stack_0000002c;
  *(undefined4 *)(unaff_r11 + -0x48) = in_stack_00000030;
  *(undefined4 *)(unaff_r11 + -0x34) = *(undefined4 *)(unaff_r11 + 0x14);
  uVar6 = *puVar5;
  *(undefined4 *)(unaff_r11 + -0x38) = *(undefined4 *)(unaff_r11 + 0x10);
  iVar8 = func_0x007add8c(uVar6,unaff_r11 + -0x48);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if (piVar4[3] == 0) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_008583f4;
  piVar4[4] = iVar8;
  in_stack_00000050 = *(undefined8 *)(unaff_r7 + 0x70);
  in_stack_00000058 = *(undefined8 *)(unaff_r7 + 0x78);
  in_stack_00000060 = *(undefined8 *)(unaff_r7 + 0x80);
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858018));
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_008583f8;
  piVar4[5] = iVar8;
  uStack0000004c = (int)fVar1;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858094),&uStack0000004c);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 3) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_008583fc;
  piVar4[6] = iVar8;
  uStack00000048 = 0;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858108),&uStack00000048);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 4) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_00858400;
  piVar4[7] = iVar8;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858174),&uStack00000044);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 5) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_00858404;
  piVar4[8] = iVar8;
  uStack00000043 = 1;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x8581e4),&uStack00000043);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 6) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_00858408;
  piVar4[9] = iVar8;
  uStack0000003c = 0;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858254),&uStack0000003c);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 7) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_0085840c;
  piVar4[10] = iVar8;
  uStack0000003b = 0;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x8582c4),&uStack0000003b);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 8) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  iVar7 = _UNK_00858410;
  piVar4[0xb] = iVar8;
  uStack00000034 = 0;
  iVar8 = func_0x007add8c(**(undefined4 **)(iVar7 + 0x858334),&uStack00000034);
  if ((iVar8 != 0) && (iVar7 = func_0x007ae0cc(iVar8,*(undefined4 *)(*piVar4 + 0x20)), iVar7 == 0))
  {
    uVar6 = func_0x007a0dd8();
    func_0x0079f670(uVar6,0,0);
  }
  if ((uint)piVar4[3] < 9) {
    uVar6 = func_0x007a068c();
    func_0x0079f670(uVar6,0,0);
  }
  piVar4[0xc] = iVar8;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar3,0x10b,piVar4,0);
  return;
}


