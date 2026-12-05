/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC35CEC
 * Type: PlayerNetwork
 * IL2CPP signature: private void P]SRAYp(idPihWs DAmCqBA) { }
 * Ghidra function: FF1622_PlayerNetwork_private_void_P_SRAYp_00C35CEC
 * Function entry: 00c35cec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_private_void_P_SRAYp_00C35CEC(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar5;
  undefined8 uVar6;
  undefined1 uStack00000007;
  
  func_0x0079f71c(0);
  func_0x01f6eac0();
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c35f94 + 0xc35d24),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x217,uVar2,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00820aac(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01002358(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0089814c(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c35f98 + 0xc35de4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c35f98 + 0xc35de4) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar6 = func_0x011c46dc(0);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      func_0x0079f71c(0);
      uVar2 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar6,uVar2,0x800000,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c35f9c + 0xc35e40) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c35f9c + 0xc35e40) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c35fa0 + 0xc35e78),2);
  iVar5 = *(int *)(unaff_r4 + 0xc);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar5 != 0) && (iVar4 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (piVar3[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar4 = _UNK_00c35fa4;
  piVar3[4] = iVar5;
  uStack00000007 = 1;
  iVar5 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc35efc),&uStack00000007);
  if ((iVar5 != 0) && (iVar4 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar3 + 0x20)), iVar4 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  piVar3[5] = iVar5;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x213,piVar3,0);
  return;
}


