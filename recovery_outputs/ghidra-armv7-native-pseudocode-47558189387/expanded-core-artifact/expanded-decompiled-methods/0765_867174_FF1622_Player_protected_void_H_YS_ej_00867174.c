/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x867174
 * Type: Player
 * IL2CPP signature: protected void H}YS[ej(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_void_H_YS_ej_00867174
 * Function entry: 00867174
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_H_YS_ej_00867174(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar1 = func_0x007ae0cc();
  if (iVar1 == 0) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (unaff_r5[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[4] = unaff_r7;
  iVar1 = func_0x011f8004();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000008 = func_0x01684ee0(iVar1,0);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_0086734c + 0x8671f8),&uStack00000008);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[5] = iVar1;
  iVar1 = func_0x011f8004();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = func_0x01684f98(iVar1,0);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_00867350 + 0x867294),&uStack00000004);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[6] = iVar1;
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


