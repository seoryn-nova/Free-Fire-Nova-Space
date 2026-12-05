/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x888464
 * Type: Player
 * IL2CPP signature: protected void RO}oIXY(bool wqTuwxJ) { }
 * Ghidra function: FF1622_Player_protected_void_RO_oIXY_00888464
 * Function entry: 00888464
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_RO_oIXY_00888464(int param_1,int param_2)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r8;
  undefined4 uVar4;
  int unaff_r11;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  undefined1 uStack00000038;
  float in_stack_0000003c;
  
  if (param_2 == 0) {
    func_0x00785150();
    param_1 = **(int **)(_UNK_008885d4 + 0x88847c);
  }
  if ((unaff_s20 <= unaff_s22 * *(float *)(*(int *)(param_1 + 0x5c) + 0x34)) ||
     (iVar1 = (**(code **)(*unaff_r4 + 0x690))(), iVar1 != 0)) {
    func_0x01f6d938(&uStack00000038);
    if (in_stack_0000003c - (*(float *)(unaff_r11 + -0x4c) - unaff_s18) <= unaff_s16) {
      return;
    }
    iVar1 = unaff_r4[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c37a50(iVar1,0);
    if (iVar1 != 0 || unaff_r8 != 1) {
      return;
    }
    iVar1 = *unaff_r4;
  }
  else {
    iVar1 = unaff_r4[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uVar4 = uRam00000038;
      uVar3 = uRam00000034;
      uVar2 = uRam00000030;
      func_0x0079f71c(0);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x30);
      uVar3 = *(undefined4 *)(iVar1 + 0x34);
      uVar4 = *(undefined4 *)(iVar1 + 0x38);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    *(undefined4 *)(iVar1 + 0x20) = uVar3;
    *(undefined4 *)(iVar1 + 0x24) = uVar4;
    iVar1 = unaff_r4[0x19b];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00c377b0(iVar1,0);
    if (iVar1 == 0x13) {
      return;
    }
    iVar1 = *unaff_r4;
  }
  (**(code **)(iVar1 + 0x778))();
  return;
}


