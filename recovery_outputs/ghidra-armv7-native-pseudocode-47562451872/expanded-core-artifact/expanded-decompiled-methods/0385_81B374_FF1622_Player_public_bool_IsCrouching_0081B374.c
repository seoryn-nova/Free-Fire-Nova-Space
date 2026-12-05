/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81B374
 * Type: Player
 * IL2CPP signature: public bool IsCrouching() { }
 * Ghidra function: FF1622_Player_public_bool_IsCrouching_0081B374
 * Function entry: 0081b374
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_IsCrouching_0081B374(void)

{
  int unaff_r4;
  int unaff_r5;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r11;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    iVar2 = iRam0000000c;
    piVar1 = (int *)0xc;
    func_0x0079f71c(0);
  }
  else {
    piVar1 = (int *)(unaff_r5 + 0xc);
    iVar2 = *piVar1;
  }
  *piVar1 = iVar2 + 1;
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    iVar3 = iRam00000008;
    func_0x0079f71c(0);
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
  }
  *(int *)(iVar2 + 0xc) = iVar3 + 1;
  if (*(int *)(unaff_r4 + 0x28) == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-6] = 0;
  func_0x01f6d974();
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-6] = *(undefined4 *)(iVar2 + 0x40);
  unaff_r11[-5] = 0;
  func_0x01f6dbb4();
  return;
}


