/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA30C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySkateboardDash() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardDash_012AA30C
 * Function entry: 012aa30c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySkateboardDash_012AA30C
               (undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  func_0x012a3e54(param_1,0);
  uVar1 = func_0x01f6e130();
  *(undefined4 *)(unaff_r4 + 0x70) = uVar1;
  uVar1 = func_0x01f6e130();
  iVar2 = iRam012aa3c8;
  *(undefined4 *)(unaff_r4 + 0x74) = uVar1;
  if (((*(byte *)(**(int **)(iVar2 + 0x12aa35c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x12aa35c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar1,0,0);
  if (iVar2 == 1) {
    uVar1 = func_0x01f6e130();
    *(undefined4 *)(unaff_r4 + 0x74) = uVar1;
    return;
  }
  return;
}


