/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x860628
 * Type: Player
 * IL2CPP signature: public Vector3 GetCameraTrackableEntityPosition() { }
 * Ghidra function: FF1622_Player_public_Vector3_GetCameraTrackableEntityPosition_00860628
 * Function entry: 00860628
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Vector3_GetCameraTrackableEntityPosition_00860628(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  
  func_0x01f91f70();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x01f946d8();
  if (((*(byte *)(**(int **)(FF1622_Player_public_bool_IsCameraTrackableEntityAlive_008606A4 +
                            _UNK_008608b0 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_bool_IsCameraTrackableEntityAlive_008606A4 +
                         _UNK_008608b0 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdfc8(uVar1,0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_008608b4 + 0x8606e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008608b4 + 0x8606e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_008608b8 + 0x860710));
    uVar1 = *(undefined4 *)(*(int *)(**(int **)(_UNK_008608bc + 0x86072c) + 0x5c) + 0x1ae4);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x01f946d8(iVar2,uVar1,0,0);
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x1d4);
  if (((*(byte *)(**(int **)(_UNK_008608c0 + 0x860774) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008608c0 + 0x860774) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f98c64(uVar1,uVar4,0,0);
  *(int *)(unaff_r4 + 0x3f8) = iVar2;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(iVar2,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00bce748(iVar2,**(undefined4 **)
                                  (FF1622_Player_public_virtual_bool_IsOutOfControl_00860814 +
                                  _FF1622_Player_public_void_SetHasDriverForAim_008608C4),0);
  if (((*(byte *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x00bcdf38(iVar2,0,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x0280a20c(iVar2,0);
    *(undefined4 *)(unaff_r4 + 0x3fc) = uVar1;
  }
  return;
}


