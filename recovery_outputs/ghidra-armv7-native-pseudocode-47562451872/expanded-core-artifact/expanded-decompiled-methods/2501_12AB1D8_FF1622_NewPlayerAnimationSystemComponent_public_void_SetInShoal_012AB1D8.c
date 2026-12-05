/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB1D8
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetInShoal(bool I~i^o{X) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetInShoal_012AB1D8
 * Function entry: 012ab1d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetInShoal_012AB1D8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)
   (_FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateAnimSpeed_012AB298 + 0x12ab1f0) = 1;
  uVar2 = func_0x007ade20(**(undefined4 **)
                            (
                            FF1622_NewPlayerAnimationSystemComponent_public_void_UpdateAnimSpeed_012AB298
                            + 0x12ab1f8));
  func_0x01399b6c(uVar2,**(undefined4 **)(iRam012ab2a0 + 0x12ab20c));
  iVar1 = iRam012ab2a4;
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12ab224));
  func_0x01399b6c(uVar2,**(undefined4 **)(iRam012ab2a8 + 0x12ab238));
  iVar1 = iRam012ab2ac;
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12ab250));
  func_0x0139ab50(uVar2,**(undefined4 **)(iRam012ab2b0 + 0x12ab264));
  *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x14) = 0x40400000;
  *(undefined4 *)(unaff_r4 + 0x18) = 0x40400000;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return;
}


