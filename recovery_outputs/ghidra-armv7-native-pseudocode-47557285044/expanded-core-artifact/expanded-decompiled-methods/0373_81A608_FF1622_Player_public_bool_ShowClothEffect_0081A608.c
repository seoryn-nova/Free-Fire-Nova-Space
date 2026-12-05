/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81A608
 * Type: Player
 * IL2CPP signature: public bool ShowClothEffect() { }
 * Ghidra function: FF1622_Player_public_bool_ShowClothEffect_0081A608
 * Function entry: 0081a608
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_ShowClothEffect_0081A608(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint unaff_r4;
  int iVar2;
  bool in_ZR;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (in_ZR && (param_3 | 0xbd00) == 0) {
    param_3 = unaff_r4 | 0x90000001;
  }
  if (*(char *)(_UNK_0081a684 + 0x81a628) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0081a688 + 0x81a63c),param_2,param_3);
    *(undefined1 *)(_UNK_0081a68c + 0x81a650) = 1;
  }
  func_0x01f6dfb0(param_1,0);
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_0081a690 + 0x81a664));
  func_0x01064f3c(uVar1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar2 = *(int *)(param_1 + 0x28);
  func_0x01f6d938(&uStack_24,param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x10) = uStack_24;
  *(undefined4 *)(iVar2 + 0x14) = uStack_20;
  *(undefined4 *)(iVar2 + 0x18) = uStack_1c;
  iVar2 = *(int *)(param_1 + 0x28);
  func_0x01f6d938(&uStack_30,param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x1c) = uStack_30;
  *(undefined4 *)(iVar2 + 0x20) = uStack_2c;
  *(undefined4 *)(iVar2 + 0x24) = uStack_28;
  iVar2 = *(int *)(param_1 + 0x28);
  func_0x01f6db78(&uStack_40,param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined8 *)(iVar2 + 0x34) = uStack_40;
  *(undefined8 *)(iVar2 + 0x3c) = uStack_38;
  iVar2 = *(int *)(param_1 + 0x28);
  func_0x01f6d9c8(&uStack_4c,param_1,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x28) = uStack_4c;
  *(undefined4 *)(iVar2 + 0x2c) = uStack_48;
  *(undefined4 *)(iVar2 + 0x30) = uStack_44;
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(iVar2 + 0x44) = 1;
  return;
}


