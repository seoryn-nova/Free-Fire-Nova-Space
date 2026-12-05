/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128F128
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void yOzpT() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_y_Oz_pT_0128F128
 * Function entry: 0128f128
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4
FF1622_MultiControllerVehicle_private_void_y_Oz_pT_0128F128(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  dword unaff_r4;
  dword unaff_r10;
  dword unaff_r11;
  uint in_r12;
  dword unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  bVar3 = in_CY;
  if (in_ZR) {
    bVar3 = true;
  }
  bVar4 = false;
  bVar5 = bVar3;
  if (in_ZR && !in_CY == 0x128f0b8) {
    bVar5 = 0x18000000 < in_r12 || in_r12 + 0xe8000000 < (uint)bVar3;
    register0x00000054 = (BADSPACEBASE *)(in_r12 - (!bVar3 + 0x18000000));
    bVar4 = in_r12 == !bVar3 + 0x18000000;
  }
  bVar3 = false;
  bVar6 = bVar5;
  if (bVar4) {
    bVar6 = 0xf000000 < in_r12 || in_r12 + 0xf1000000 < (uint)bVar5;
    register0x00000054 = (BADSPACEBASE *)(in_r12 - (!bVar5 + 0xf000000));
    bVar3 = in_r12 == !bVar5 + 0xf000000;
  }
  bVar4 = bVar6;
  if (bVar3) {
    bVar4 = __DT_REL + 0x487f < register0x00000054 ||
            (Elf32_Rel *)((int)register0x00000054 + -0x3f000) < (Elf32_Rel *)(uint)bVar6;
  }
  if (bVar3 && (undefined1 *)register0x00000054 == (undefined1 *)(!bVar6 + 0x3f000)) {
    param_2 = (int *)(unaff_lr - (!bVar4 + 0x540000));
  }
  ((Elf32_Rel *)((int)register0x00000054 + -8))->r_info = unaff_lr;
  ((Elf32_Rel *)((int)register0x00000054 + -8))->r_offset = unaff_r11;
  ((Elf32_Rel *)((int)register0x00000054 + -0x10))->r_info = unaff_r10;
  ((Elf32_Rel *)((int)register0x00000054 + -0x10))->r_offset = unaff_r4;
  if (param_2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = (**(code **)(*param_2 + 0xf0))(param_2,*(undefined4 *)(*param_2 + 0xf4));
  uVar2 = 0;
  if (iVar1 == 0x4c) {
    uVar2 = 0xe;
  }
  return uVar2;
}


