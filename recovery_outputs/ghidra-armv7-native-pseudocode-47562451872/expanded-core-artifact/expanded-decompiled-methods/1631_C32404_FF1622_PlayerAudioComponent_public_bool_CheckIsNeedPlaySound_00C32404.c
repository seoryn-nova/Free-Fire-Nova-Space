/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC32404
 * Type: PlayerAudioComponent
 * IL2CPP signature: public bool CheckIsNeedPlaySound(string {Ly~ae, float cx~zOg) { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_bool_CheckIsNeedPlaySound_00C32404
 * Function entry: 00c32404
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_bool_CheckIsNeedPlaySound_00C32404(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r8;
  undefined1 uStack00000007;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  iVar1 = func_0x007add8c();
  if (unaff_r6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r6[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r6[4] = iVar1;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_00c327ec + 0xc3249c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c327ec + 0xc3249c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar4 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c327f0 + 0xc324d4),2);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0081e288(&uStack00000020,iVar2,0);
  in_stack_00000008 = uStack00000020;
  in_stack_00000010 = in_stack_00000028;
  in_stack_00000018 = in_stack_00000030;
  iVar2 = func_0x007add8c(**(undefined4 **)(_UNK_00c327f4 + 0xc3251c));
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (piVar4[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  iVar5 = _UNK_00c327f8;
  piVar4[4] = iVar2;
  uStack00000007 = 0;
  iVar2 = func_0x007add8c(**(undefined4 **)(iVar5 + 0xc325a8),&uStack00000007);
  if ((iVar2 != 0) && (iVar5 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar4 + 0x20)), iVar5 == 0))
  {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  piVar4[5] = iVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2e4,piVar4,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined1 *)(iVar1 + 0x555) = 0;
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0087f618(iVar1,0,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x204);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x00c6811c(iVar1,0);
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    uVar6 = (uint)*(byte *)(**(int **)(_UNK_00c327fc + 0xc326ac) + 0xb8);
    if ((uVar6 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar6 * 4 + -4) == **(int **)(_UNK_00c327fc + 0xc326ac))) {
      (**(code **)(iVar1 + 0x248))(piVar4,0,*(undefined4 *)(iVar1 + 0x24c));
    }
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x1bc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(iVar1 + 9) != '\0') {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x1bc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d556bc(iVar1,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00822bec(iVar1,0);
  if (iVar1 == 2) {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0085aa94(iVar1,0);
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0082e110(iVar1,0);
  return;
}


