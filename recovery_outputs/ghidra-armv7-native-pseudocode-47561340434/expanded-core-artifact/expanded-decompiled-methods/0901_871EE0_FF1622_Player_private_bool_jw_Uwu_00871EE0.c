/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871EE0
 * Type: Player
 * IL2CPP signature: private bool jw]Uwu}(float }x[tOF) { }
 * Ghidra function: FF1622_Player_private_bool_jw_Uwu_00871EE0
 * Function entry: 00871ee0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_bool_jw_Uwu_00871EE0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x00785150();
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x160);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00cb6ca8(iVar1,0,1,0);
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x15c);
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  *(undefined4 *)(unaff_r4 + 0x164) = uVar2;
  return;
}


