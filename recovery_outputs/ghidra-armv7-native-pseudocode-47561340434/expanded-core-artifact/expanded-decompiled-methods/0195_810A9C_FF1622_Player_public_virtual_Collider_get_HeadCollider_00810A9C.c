/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810A9C
 * Type: Player
 * IL2CPP signature: public virtual Collider get_HeadCollider() { }
 * Ghidra function: FF1622_Player_public_virtual_Collider_get_HeadCollider_00810A9C
 * Function entry: 00810a9c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_virtual_Collider_get_HeadCollider_00810A9C(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  undefined4 uVar5;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Player_public_AvatarManager_GetAvatarManager_00810AAC + _UNK_00810c6c)
                   );
    FF1622_Player_public_void_set_LoopPlayEmotion_00810ABC[_UNK_00810c70 + 4] = (code)0x1;
  }
  uVar5 = 0;
  fVar1 = (float)func_0x00bce028(0);
  if (*(float *)(unaff_r4 + 0x18) < fVar1 - *(float *)(unaff_r4 + 0x14)) {
    iVar4 = *(int *)(unaff_r4 + 0x2c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x00bce2b0(iVar4,**(undefined4 **)(_UNK_00810c74 + 0x810b04));
    if (iVar4 == 0) {
      uVar5 = 1;
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 0x2c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = func_0x00bce2bc(iVar4,**(undefined4 **)(_UNK_00810c78 + 0x810b34));
      iVar4 = *(int *)(unaff_r4 + 0x24);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce274(iVar4,uVar5,**(undefined4 **)(_UNK_00810c7c + 0x810b64));
      if (((*(byte *)(**(int **)(_UNK_00810c80 + 0x810b7c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00810c80 + 0x810b7c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x027a5c5c(**(undefined4 **)(_UNK_00810c84 + 0x810bac),uVar2,0);
      if (((*(byte *)(**(int **)(_UNK_00810c88 + 0x810bc0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00810c88 + 0x810bc0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x013530f4(uVar3,0);
      uVar3 = func_0x00bce028(0);
      iVar4 = *(int *)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      fVar1 = (float)func_0x00bce2c8(iVar4,uVar5,**(undefined4 **)(_UNK_00810c8c + 0x810c18));
      iVar4 = *(int *)(unaff_r4 + 0x20);
      *(float *)(unaff_r4 + 0x18) = fVar1 + _UNK_00810c90;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar5 = 0;
      func_0x00bce2d4(iVar4,uVar2,0);
    }
  }
  return uVar5;
}


