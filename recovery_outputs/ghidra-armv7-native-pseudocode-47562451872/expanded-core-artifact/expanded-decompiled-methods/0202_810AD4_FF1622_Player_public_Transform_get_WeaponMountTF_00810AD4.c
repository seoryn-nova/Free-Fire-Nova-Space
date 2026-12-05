/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810AD4
 * Type: Player
 * IL2CPP signature: public Transform get_WeaponMountTF() { }
 * Ghidra function: FF1622_Player_public_Transform_get_WeaponMountTF_00810AD4
 * Function entry: 00810ad4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_Transform_get_WeaponMountTF_00810AD4
          (float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int unaff_r4;
  int iVar5;
  undefined4 unaff_r6;
  
  if (param_3 < param_5 - param_1) {
    iVar5 = *(int *)(unaff_r4 + 0x2c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00bce2b0(iVar5,**(undefined4 **)(_UNK_00810c74 + 0x810b04));
    if (iVar5 == 0) {
      unaff_r6 = 1;
    }
    else {
      iVar5 = *(int *)(unaff_r4 + 0x2c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00bce2bc(iVar5,**(undefined4 **)(_UNK_00810c78 + 0x810b34));
      iVar5 = *(int *)(unaff_r4 + 0x24);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce274(iVar5,uVar1,**(undefined4 **)(_UNK_00810c7c + 0x810b64));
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
      iVar5 = *(int *)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      fVar4 = (float)func_0x00bce2c8(iVar5,uVar1,**(undefined4 **)(_UNK_00810c8c + 0x810c18));
      iVar5 = *(int *)(unaff_r4 + 0x20);
      *(float *)(unaff_r4 + 0x18) = fVar4 + _UNK_00810c90;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r6 = 0;
      func_0x00bce2d4(iVar5,uVar2,0);
    }
  }
  return unaff_r6;
}


