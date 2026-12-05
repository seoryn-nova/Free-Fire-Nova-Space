/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86069C
 * Type: Player
 * IL2CPP signature: public Transform GetCameraTrackableEntityTransfrom() { }
 * Ghidra function: FF1622_Player_public_Transform_GetCameraTrackableEntityTransfrom_0086069C
 * Function entry: 0086069c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_Transform_GetCameraTrackableEntityTransfrom_0086069C(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar3;
  
  if (((*(byte *)(**(int **)(FF1622_Player_public_bool_IsCameraTrackableEntityAlive_008606A4 +
                            _UNK_008608b0 + 4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_Player_public_bool_IsCameraTrackableEntityAlive_008606A4 +
                         _UNK_008608b0 + 4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdfc8();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_008608b4 + 0x8606e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008608b4 + 0x8606e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_008608b8 + 0x860710));
    uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_008608bc + 0x86072c) + 0x5c) + 0x1ae4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = func_0x01f946d8(iVar1,uVar3,0,0);
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x1d4);
  if (((*(byte *)(**(int **)(_UNK_008608c0 + 0x860774) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008608c0 + 0x860774) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01f98c64(unaff_r5,uVar3,0,0);
  *(int *)(unaff_r4 + 0x3f8) = iVar1;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce748(iVar1,**(undefined4 **)
                                  (FF1622_Player_public_virtual_bool_IsOutOfControl_00860814 +
                                  _FF1622_Player_public_void_SetHasDriverForAim_008608C4),0);
  if (((*(byte *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008608c8 + 0x86082c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(iVar1,0,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x0280a20c(iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x3fc) = uVar3;
  }
  return;
}


