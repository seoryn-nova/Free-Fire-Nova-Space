/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x82EB88
 * Type: Player
 * IL2CPP signature: private void Lds[Tq() { }
 * Ghidra function: FF1622_Player_private_void_Lds_Tq_0082EB88
 * Function entry: 0082eb88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_Lds_Tq_0082EB88(int param_1)

{
  int iVar1;
  int unaff_r6;
  int *unaff_r7;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    if (unaff_r7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*unaff_r7 + 1000))();
  }
  iVar1 = *(int *)(unaff_r6 + 0x208);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012bd140(iVar1);
  return;
}


