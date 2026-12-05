/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810AEC
 * Type: Player
 * IL2CPP signature: public NetworkPet get_Pet() { }
 * Ghidra function: FF1622_Player_public_NetworkPet_get_Pet_00810AEC
 * Function entry: 00810aec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_NetworkPet_get_Pet_00810AEC(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  int unaff_r4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce2b0();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x2c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x00bce2bc(iVar1,**(undefined4 **)(_UNK_00810c78 + 0x810b34));
    iVar1 = *(int *)(unaff_r4 + 0x24);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x00bce274(iVar1,uVar2,**(undefined4 **)(_UNK_00810c7c + 0x810b64));
    if (((*(byte *)(**(int **)(_UNK_00810c80 + 0x810b7c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00810c80 + 0x810b7c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x027a5c5c(**(undefined4 **)(_UNK_00810c84 + 0x810bac),uVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00810c88 + 0x810bc0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00810c88 + 0x810bc0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x013530f4(uVar4,0);
    uVar4 = func_0x00bce028(0);
    iVar1 = *(int *)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar4;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar5 = (float)func_0x00bce2c8(iVar1,uVar2,**(undefined4 **)(_UNK_00810c8c + 0x810c18));
    iVar1 = *(int *)(unaff_r4 + 0x20);
    *(float *)(unaff_r4 + 0x18) = fVar5 + _UNK_00810c90;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = 0;
    func_0x00bce2d4(iVar1,uVar3,0);
  }
  return uVar2;
}


