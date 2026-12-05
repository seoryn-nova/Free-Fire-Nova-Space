/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC4331C
 * Type: PlayerNetwork
 * IL2CPP signature: public override bool RequestRescureTarget({QAb~u VT`lIxO) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_bool_RequestRescureTarget_00C4331C
 * Function entry: 00c4331c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_bool_RequestRescureTarget_00C4331C(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  bool in_ZR;
  
  if (in_ZR) {
    iVar2 = 0x22d0;
    piVar1 = *(int **)(_UNK_00c433d0 + 0xc43330);
  }
  else {
    if (unaff_r4 == 1) {
      iVar2 = 0x2378;
    }
    else {
      iVar2 = 0x22c8;
    }
    piVar1 = *(int **)(_UNK_00c433cc + 0xc43348);
  }
  uVar3 = *(undefined4 *)(*(int *)(*piVar1 + 0x5c) + iVar2);
  if (((*(byte *)(**(int **)(_UNK_00c433d8 + 0xc43360) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c433d8 + 0xc43360) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01731450(0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0174501c(iVar2,uVar3,0x3f800000,0);
  return;
}


