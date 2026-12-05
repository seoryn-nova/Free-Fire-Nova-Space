/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87F888
 * Type: Player
 * IL2CPP signature: private void toKx`C(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_toK_x_C_0087F888
 * Function entry: 0087f888
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_toK_x_C_0087F888(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *unaff_r6;
  undefined1 uStack00000004;
  
  _uStack00000004 = param_2;
  iVar1 = func_0x007add8c(**(undefined4 **)(param_1 + 0x87f898),&uStack00000004);
  if ((iVar1 != 0) && (iVar2 = func_0x007ae0cc(iVar1,*(undefined4 *)(*unaff_r6 + 0x20)), iVar2 == 0)
     ) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if ((uint)unaff_r6[3] < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  unaff_r6[5] = iVar1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  return;
}


