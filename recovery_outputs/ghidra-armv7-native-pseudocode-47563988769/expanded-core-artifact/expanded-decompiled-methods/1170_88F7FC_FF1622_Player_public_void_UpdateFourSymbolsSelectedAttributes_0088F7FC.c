/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88F7FC
 * Type: Player
 * IL2CPP signature: public void UpdateFourSymbolsSelectedAttributes(List<{ipG> ~S`Xinb) { }
 * Ghidra function: FF1622_Player_public_void_UpdateFourSymbolsSelectedAttributes_0088F7FC
 * Function entry: 0088f7fc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_UpdateFourSymbolsSelectedAttributes_0088F7FC(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined1 in_ZR;
  undefined8 uVar4;
  int in_stack_00000008;
  
  while( true ) {
    if (!(bool)in_ZR) goto LAB_0088f878;
    uVar1 = *(uint *)(unaff_r11 + 8);
    iVar3 = *(int *)(unaff_r10 + 0x210);
    uVar2 = *(uint *)(unaff_r11 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if ((unaff_r8 & uVar1) == 0 && (unaff_r9 & uVar2) == 0) {
      func_0x00ff5968(iVar3,unaff_r5,0);
    }
    else {
      func_0x00ff5698(iVar3,unaff_r5,0);
    }
    unaff_r7 = unaff_r7 & ~unaff_r8;
    unaff_r4 = unaff_r4 & ~unaff_r9;
    unaff_r10 = in_stack_00000008;
    if (unaff_r7 == 0 && unaff_r4 == 0) break;
    do {
      unaff_r9 = unaff_r9 << 1 | unaff_r8 >> 0x1f;
      unaff_r8 = unaff_r8 << 1;
LAB_0088f878:
      if (0x3e < unaff_r5) {
        return;
      }
      unaff_r5 = unaff_r5 + 1;
    } while ((unaff_r7 & unaff_r8) == 0 && (unaff_r4 & unaff_r9) == 0);
    iVar3 = *(int *)(unaff_r10 + 0x210);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = func_0x00ff3cd0(iVar3,0);
    in_ZR = ((uint)uVar4 & unaff_r8) == 0 && ((uint)((ulonglong)uVar4 >> 0x20) & unaff_r9) == 0;
  }
  return;
}


