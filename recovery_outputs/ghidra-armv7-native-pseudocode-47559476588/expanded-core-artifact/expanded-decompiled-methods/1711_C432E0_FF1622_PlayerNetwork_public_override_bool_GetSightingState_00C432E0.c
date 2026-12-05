/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC432E0
 * Type: PlayerNetwork
 * IL2CPP signature: public override bool GetSightingState() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_bool_GetSightingState_00C432E0
 * Function entry: 00c432e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_bool_GetSightingState_00C432E0(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  
  iVar1 = (**(code **)(param_1 + 0x688))();
  if ((unaff_r4 != 0x15) && (iVar1 == 0)) {
    if (unaff_r4 == 3) {
      iVar1 = 0x22d8;
      piVar2 = *(int **)(_UNK_00c433d4 + 0xc43318);
    }
    else if (unaff_r5 == 1) {
      iVar1 = 0x22d0;
      piVar2 = *(int **)(_UNK_00c433d0 + 0xc43330);
    }
    else {
      if (unaff_r4 == 1) {
        iVar1 = 0x2378;
      }
      else {
        iVar1 = 0x22c8;
      }
      piVar2 = *(int **)(_UNK_00c433cc + 0xc43348);
    }
    uVar3 = *(undefined4 *)(*(int *)(*piVar2 + 0x5c) + iVar1);
    if (((*(byte *)(**(int **)(_UNK_00c433d8 + 0xc43360) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c433d8 + 0xc43360) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,uVar3,0x3f800000,0);
  }
  return;
}


