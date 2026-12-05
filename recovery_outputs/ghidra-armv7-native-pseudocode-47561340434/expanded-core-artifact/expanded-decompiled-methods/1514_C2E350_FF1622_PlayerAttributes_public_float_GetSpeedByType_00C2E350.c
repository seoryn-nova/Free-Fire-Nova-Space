/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2E350
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetSpeedByType(PlayerAttributes.sqVU{tc |ladnZ) { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetSpeedByType_00C2E350
 * Function entry: 00c2e350
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_float_GetSpeedByType_00C2E350(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  undefined1 uStack00000005;
  
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00c2e48c + 0xc2e364),&uStack00000005);
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r5[4] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  if (((*(byte *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c2e494 + 0xc2e434),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x22d,uVar3,0);
  return;
}


