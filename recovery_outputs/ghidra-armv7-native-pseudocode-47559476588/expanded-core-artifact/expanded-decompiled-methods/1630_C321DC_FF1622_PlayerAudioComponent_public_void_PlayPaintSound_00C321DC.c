/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC321DC
 * Type: PlayerAudioComponent
 * IL2CPP signature: public void PlayPaintSound() { }
 * Ghidra function: FF1622_PlayerAudioComponent_public_void_PlayPaintSound_00C321DC
 * Function entry: 00c321dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_public_void_PlayPaintSound_00C321DC(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int iVar6;
  undefined1 uStack00000007;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 uStack00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  func_0x01e96e2c();
  iVar1 = **(int **)(_UNK_00c327e4 + 0xc321ec);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c327e8 + 0xc32214);
  }
  if (*(char *)(*(int *)(iVar1 + 0x5c) + 0xa22) != '\0') {
    iVar1 = *(int *)(unaff_r4 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x008420c8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01c918e0(iVar1,1,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c327ec + 0xc3249c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c327ec + 0xc3249c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c327f0 + 0xc324d4),2);
  iVar6 = *(int *)(unaff_r4 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0081e288(&uStack00000020,iVar6,0);
  in_stack_00000008 = uStack00000020;
  in_stack_00000010 = in_stack_00000028;
  in_stack_00000018 = in_stack_00000030;
  iVar6 = func_0x007add8c(**(undefined4 **)(_UNK_00c327f4 + 0xc3251c));
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar6 != 0) && (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if (piVar2[3] == 0) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  iVar3 = _UNK_00c327f8;
  piVar2[4] = iVar6;
  uStack00000007 = 0;
  iVar6 = func_0x007add8c(**(undefined4 **)(iVar3 + 0xc325a8),&uStack00000007);
  if ((iVar6 != 0) && (iVar3 = func_0x007ae0cc(iVar6,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0))
  {
    uVar4 = func_0x007a0dd8();
    func_0x0079f670(uVar4,0,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
  }
  piVar2[5] = iVar6;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x2e4,piVar2,0);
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
  piVar2 = (int *)func_0x00c6811c(iVar1,0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar5 = (uint)*(byte *)(**(int **)(_UNK_00c327fc + 0xc326ac) + 0xb8);
    if ((uVar5 <= *(byte *)(iVar1 + 0xb8)) &&
       (*(int *)(*(int *)(iVar1 + 100) + uVar5 * 4 + -4) == **(int **)(_UNK_00c327fc + 0xc326ac))) {
      (**(code **)(iVar1 + 0x248))(piVar2,0,*(undefined4 *)(iVar1 + 0x24c));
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


