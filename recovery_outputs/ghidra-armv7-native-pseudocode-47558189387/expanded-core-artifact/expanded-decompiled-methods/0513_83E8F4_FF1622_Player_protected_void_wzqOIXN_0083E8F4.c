/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83E8F4
 * Type: Player
 * IL2CPP signature: protected void wzqOIXN(Transform B~NRjTI, float UJx`cvv = 0, float ][epIQ| = 0, bool nwfywc = False) { }
 * Ghidra function: FF1622_Player_protected_void_wzqOIXN_0083E8F4
 * Function entry: 0083e8f4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_wzqOIXN_0083E8F4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = _UNK_0083eb68;
  unaff_r5[5] = unaff_r7;
  if ((**(int **)(iVar1 + 0x83e904) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar1 + 0x83e904),*(undefined4 *)(*unaff_r5 + 0x20)),
     iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_0083eb6c + 0x83e940);
  if ((uint)unaff_r5[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_0083eb70;
  unaff_r5[6] = iVar1;
  iVar1 = func_0x007add8c(**(undefined4 **)(iVar3 + 0x83e970));
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r5 + 0x20)), iVar3 == 0)
     ) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)unaff_r5[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  unaff_r5[7] = iVar1;
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


