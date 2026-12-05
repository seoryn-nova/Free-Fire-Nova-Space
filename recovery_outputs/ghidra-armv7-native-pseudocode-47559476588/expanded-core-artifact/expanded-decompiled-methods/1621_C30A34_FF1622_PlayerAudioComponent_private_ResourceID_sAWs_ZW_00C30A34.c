/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC30A34
 * Type: PlayerAudioComponent
 * IL2CPP signature: private ResourceID sAWs^ZW(List<ResourceID> pJ|KLwp, int tgAKrr] = 0) { }
 * Ghidra function: FF1622_PlayerAudioComponent_private_ResourceID_sAWs_ZW_00C30A34
 * Function entry: 00c30a34
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAudioComponent_private_ResourceID_sAWs_ZW_00C30A34(void)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  iVar2 = *(int *)(unaff_r5 + 0x66c);
  if (((*(byte *)(**(int **)(_UNK_00c30c9c + 0xc30a44) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c30c9c + 0xc30a44) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack00000024,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x1c) = uStack00000024;
  *(undefined4 *)(iVar2 + 0x20) = in_stack_00000028;
  *(undefined4 *)(iVar2 + 0x24) = in_stack_0000002c;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x66c);
  func_0x029f82d0(&uStack00000018,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uStack00000018;
  *(undefined4 *)(iVar2 + 0x14) = in_stack_0000001c;
  *(undefined4 *)(iVar2 + 0x18) = in_stack_00000020;
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x008141f4(iVar2,0);
  iVar3 = *(int *)(unaff_r4 + 0xc);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00808b8c(iVar3,0);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = *(undefined4 *)(iVar3 + 0xc0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b72b8(iVar2,uVar4,0);
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00808b8c(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (1.0 < *(float *)(iVar2 + 0xc0)) {
    if (((*(byte *)(**(int **)(_UNK_00c30ca0 + 0xc30ba0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c30ca0 + 0xc30ba0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar1 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c30ca4 + 0xc30bd8),1);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((**(int **)(_UNK_00c30ca8 + 0xc30bfc) != 0) &&
       (iVar3 = func_0x007ae0cc(**(int **)(_UNK_00c30ca8 + 0xc30bfc),*(undefined4 *)(*piVar1 + 0x20)
                               ), iVar3 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = **(int **)(_UNK_00c30cac + 0xc30c34);
    if (piVar1[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[4] = iVar3;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x49e,piVar1,0);
  }
  return;
}


