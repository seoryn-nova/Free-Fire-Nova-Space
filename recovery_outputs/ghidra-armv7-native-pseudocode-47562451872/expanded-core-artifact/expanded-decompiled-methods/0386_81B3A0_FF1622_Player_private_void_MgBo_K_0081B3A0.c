/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B3A0
 * Type: Player
 * IL2CPP signature: private void MgBo^K() { }
 * Ghidra function: FF1622_Player_private_void_MgBo_K_0081B3A0
 * Function entry: 0081b3a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_void_MgBo_K_0081B3A0(void)

{
  int unaff_r4;
  int *unaff_r5;
  int iVar1;
  int iVar2;
  undefined4 *unaff_r11;
  
  iVar1 = *unaff_r5;
  func_0x0079f71c(0);
  *unaff_r5 = iVar1 + 1;
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  iVar1 = *(int *)(unaff_r4 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    iVar2 = iRam00000008;
    func_0x0079f71c(0);
  }
  else {
    iVar2 = *(int *)(iVar1 + 8);
  }
  *(int *)(iVar1 + 0xc) = iVar2 + 1;
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-6] = 0;
  func_0x01f6d974();
  iVar1 = *(int *)(unaff_r4 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-6] = *(undefined4 *)(iVar1 + 0x40);
  unaff_r11[-5] = 0;
  func_0x01f6dbb4();
  return;
}


