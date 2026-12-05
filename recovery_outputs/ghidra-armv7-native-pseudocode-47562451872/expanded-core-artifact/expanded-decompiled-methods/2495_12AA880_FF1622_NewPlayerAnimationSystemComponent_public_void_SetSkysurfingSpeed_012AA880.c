/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA880
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetSkysurfingSpeed(float YwjdfM) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetSkysurfingSpeed_012AA880
 * Function entry: 012aa880
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetSkysurfingSpeed_012AA880(void)

{
  int iVar1;
  int unaff_r8;
  
  func_0x00785150();
  iVar1 = func_0x02931360();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r8 + 0x164);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399b54(iVar1);
  }
  return;
}


