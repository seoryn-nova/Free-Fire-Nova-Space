/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A9C34
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public virtual void PlayStartThrowKnife(bool VpPFSrR) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayStartThrowKnife_012A9C34
 * Function entry: 012a9c34
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayStartThrowKnife_012A9C34(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  
  do {
    func_0x0079f71c(0);
    do {
      func_0x029f2ea4(unaff_r5,1,0);
      unaff_r7 = unaff_r7 + 1;
      if (unaff_r4 == 0) {
        func_0x0079f71c(0);
      }
      if ((int)*(uint *)(unaff_r4 + 0xc) <= (int)unaff_r7) {
        return;
      }
      if (*(uint *)(unaff_r4 + 0xc) <= unaff_r7) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      unaff_r5 = *(int *)(unaff_r6 + unaff_r7 * 4);
    } while (unaff_r5 != 0);
  } while( true );
}


