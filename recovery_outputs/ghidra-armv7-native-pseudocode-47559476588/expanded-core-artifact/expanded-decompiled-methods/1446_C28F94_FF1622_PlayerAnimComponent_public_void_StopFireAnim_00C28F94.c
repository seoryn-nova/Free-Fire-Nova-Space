/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC28F94
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void StopFireAnim() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_StopFireAnim_00C28F94
 * Function entry: 00c28f94
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_StopFireAnim_00C28F94(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  
  func_0x0079f71c(0);
  iVar1 = func_0x00808cc0();
  if (iVar1 == 1) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x00825e30();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar2 + 0x3b8))(piVar2,*(undefined4 *)(*piVar2 + 0x3bc));
  }
  return;
}


