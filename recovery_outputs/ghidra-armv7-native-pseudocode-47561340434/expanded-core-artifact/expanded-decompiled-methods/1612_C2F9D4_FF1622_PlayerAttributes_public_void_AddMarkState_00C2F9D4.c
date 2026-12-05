/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2F9D4
 * Type: PlayerAttributes
 * IL2CPP signature: public void AddMarkState(PlayerAttributes.UGL^j s`zxRd|, uint {NRRyd) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_AddMarkState_00C2F9D4
 * Function entry: 00c2f9d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_AddMarkState_00C2F9D4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack0000000c;
  
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2fbd8 + 0xc2f9e0));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x010ef960(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2fbdc + 0xc2fa18) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2fbdc + 0xc2fa18) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2fbe0 + 0xc2fa54),1);
    uStack0000000c._3_1_ = 0;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2fbe4 + 0xc2fa70),(int)&uStack0000000c + 3);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar2[4] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x425,piVar2,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c2fbe8 + 0xc2fb08) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2fbe8 + 0xc2fb08) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f20194(iVar1,0,**(undefined4 **)(_UNK_00c2fbec + 0xc2fb50));
  if (((*(byte *)(**(int **)(_UNK_00c2fbf0 + 0xc2fb68) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2fbf0 + 0xc2fb68) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar1,0,0);
  if (iVar3 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0f128(iVar1,0);
  }
  return;
}


