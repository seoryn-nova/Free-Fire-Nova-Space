/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x873500
 * Type: Player
 * IL2CPP signature: public void set_IsReadyToGlide(bool IyxY|Aa) { }
 * Ghidra function: FF1622_Player_public_void_set_IsReadyToGlide_00873500
 * Function entry: 00873500
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_set_IsReadyToGlide_00873500(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float unaff_s16;
  undefined4 uStack0000002c;
  
  func_0x0079f71c();
  fVar1 = _UNK_008738b4;
  iVar2 = func_0x00c3ece4();
  uStack0000002c = 3;
  piVar3 = (int *)func_0x007add8c(**(undefined4 **)(_UNK_008744dc + 0x873534),&uStack0000002c);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar4 = (**(code **)(*piVar3 + 0xd8))(piVar3,*(undefined4 *)(*piVar3 + 0xdc));
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  puVar5 = (undefined4 *)func_0x007ae300(piVar3);
  uStack0000002c = *puVar5;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01ee6898(iVar2,uVar4,unaff_s16 / fVar1 + 1.0,0);
  return;
}


