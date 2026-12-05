/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84AEFC
 * Type: Player
 * IL2CPP signature: public virtual void PlayPreparationAnimation(bool VpPFSrR, EPreparationTimerType PyEIVka) { }
 * Ghidra function: FF1622_Player_public_virtual_void_PlayPreparationAnimation_0084AEFC
 * Function entry: 0084aefc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_PlayPreparationAnimation_0084AEFC
               (undefined4 param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 uStack00000038;
  float in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000044);
  uVar3 = in_stack_0000004c;
  fVar8 = in_stack_00000048;
  uVar2 = uStack00000044;
  func_0x01f6d938(&uStack00000038);
  fVar1 = in_stack_0000003c;
  iVar4 = unaff_r4[0x3a];
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x00bce9d0(iVar4,0);
  if (iVar4 == 1) {
    iVar4 = unaff_r4[0x3a];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce9dc(iVar4,uVar2,fVar8,uVar3);
  }
  iVar5 = unaff_r4[0x18d];
  iVar6 = unaff_r4[0x18e];
  iVar4 = unaff_r4[399];
  iVar7 = unaff_r4[0x82];
  func_0x01f6d9c8(&uStack00000044);
  if (((*(byte *)(**(int **)(_UNK_0084b104 + 0x84afd0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0084b104 + 0x84afd0) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x00bce5f8(iVar5,iVar6,iVar4,uStack00000044);
  iVar4 = unaff_r4[0x18d];
  iVar6 = unaff_r4[0x18e];
  iVar5 = unaff_r4[399];
  func_0x01f6da58(&uStack00000038);
  uVar3 = func_0x00bce5f8(iVar4,iVar6,iVar5,uStack00000038);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012ba6c8(iVar7,uVar2,uVar3,0);
  iVar4 = func_0x0088322c();
  if (iVar4 == 0) {
    fVar8 = (float)unaff_r4[0x18c];
    func_0x01f6d938(&uStack00000044);
    fVar8 = fVar8 - (in_stack_00000048 - fVar1);
    unaff_r4[0x18c] = (int)fVar8;
    if (fVar8 <= 0.0) {
      (**(code **)(*unaff_r4 + 0x780))();
    }
  }
  return;
}


