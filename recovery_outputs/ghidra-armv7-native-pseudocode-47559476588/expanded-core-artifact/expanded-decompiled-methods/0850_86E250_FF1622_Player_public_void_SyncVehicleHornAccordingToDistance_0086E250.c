/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86E250
 * Type: Player
 * IL2CPP signature: public void SyncVehicleHornAccordingToDistance(bool pJ`}xMy, Transform evHPhvv, Transform oFGCe~, ref GameObject mcHP[TF, ResourceID ^UyMODM) { }
 * Ghidra function: FF1622_Player_public_void_SyncVehicleHornAccordingToDistance_0086E250
 * Function entry: 0086e250
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_SyncVehicleHornAccordingToDistance_0086E250(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  undefined8 *unaff_r8;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_1 == 1) {
    iVar1 = func_0x0082099c();
    iVar2 = **(int **)(_UNK_0086e678 + 0x86e270);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0086e67c + 0x86e298);
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x24);
    iVar2 = **(int **)(_UNK_0086e680 + 0x86e2a8);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_0086e684 + 0x86e2d4);
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x18);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f13148(iVar1,uVar4,uVar5,0);
  }
  iVar1 = unaff_r4[0x105];
  if (((*(byte *)(**(int **)(_UNK_0086e688 + 0x86e310) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0086e688 + 0x86e310) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfd4(iVar1,0);
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0x105];
    uVar4 = func_0x00809b00();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d9e60c(iVar1,uVar4,0);
  }
  unaff_r4[0xb4] = 0;
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  iVar2 = unaff_r4[0xd0];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce544(iVar1,iVar2,0);
  func_0x0086e698();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0x19b];
    if (((*(byte *)(**(int **)(_UNK_0086e68c + 0x86e3f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086e68c + 0x86e3f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000018,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uStack00000018;
    *(undefined4 *)(iVar1 + 0x20) = in_stack_0000001c;
    *(undefined4 *)(iVar1 + 0x24) = in_stack_00000020;
    (**(code **)(*unaff_r4 + 0x778))();
  }
  iVar1 = unaff_r4[0x84];
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01002358(iVar1,0);
  func_0x01f6db78(&uStack00000018);
  *unaff_r8 = CONCAT44(in_stack_0000001c,uStack00000018);
  unaff_r8[1] = CONCAT44(in_stack_00000024,in_stack_00000020);
  func_0x00bce5e0(&uStack0000000c);
  uVar4 = in_stack_00000010;
  iVar1 = func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcebe0(iVar1,0,uVar4,0);
  func_0x008240e8();
  piVar3 = (int *)func_0x00825d84();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x270))(piVar3,0,*(undefined4 *)(*piVar3 + 0x274));
  }
  piVar3 = (int *)unaff_r4[0x82];
  iVar1 = **(int **)(_UNK_0086e690 + 0x86e528);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_0086e694 + 0x86e550);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x98);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*piVar3 + 0xe8))(piVar3,uVar4,0,0);
  return;
}


