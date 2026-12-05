/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC41F28
 * Type: PlayerNetwork
 * IL2CPP signature: public override void StartWarmUp(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_StartWarmUp_00C41F28
 * Function entry: 00c41f28
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_StartWarmUp_00C41F28(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined1 uStack00000010;
  
  if (param_1 != 0) {
    return;
  }
  if (unaff_r5 != 0) {
    func_0x00fc0c6c(&uStack00000010);
    fVar1 = (float)func_0x00fc0c78(&uStack00000010,0);
    if (fVar1 <= 0.5) {
      return;
    }
  }
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c42098 + 0xc41f80) + 0x5c) + 0x21d8);
  if (((*(byte *)(**(int **)(_UNK_00c4209c + 0xc41f84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c4209c + 0xc41f84) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x010f1fd4(0);
  if (iVar2 != 0) {
    fVar1 = (float)func_0x0293b668(0);
    iVar2 = (int)(fVar1 * _UNK_00c420a0) % 3;
    if (iVar2 == 2) {
      iVar2 = 0x21e0;
      piVar3 = *(int **)(_UNK_00c420a4 + 0xc42028);
    }
    else if (iVar2 == 1) {
      iVar2 = 0x21dc;
      piVar3 = *(int **)(_UNK_00c420a8 + 0xc42038);
    }
    else {
      if (iVar2 != 0) goto LAB_00c42040;
      iVar2 = 0x21d8;
      piVar3 = *(int **)(_UNK_00c420ac + 0xc42018);
    }
    uVar4 = *(undefined4 *)(*(int *)(*piVar3 + 0x5c) + iVar2);
  }
LAB_00c42040:
  iVar2 = *(int *)(unaff_r4 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0085e0f0(iVar2,uVar4,1,0x3f800000);
  func_0x00c418a4();
  return;
}


