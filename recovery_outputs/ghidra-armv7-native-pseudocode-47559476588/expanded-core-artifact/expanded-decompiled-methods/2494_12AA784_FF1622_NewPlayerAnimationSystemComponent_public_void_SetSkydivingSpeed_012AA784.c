/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AA784
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetSkydivingSpeed(float YwjdfM) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetSkydivingSpeed_012AA784
 * Function entry: 012aa784
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_NewPlayerAnimationSystemComponent_public_void_SetSkydivingSpeed_012AA784
                (undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r5;
  int *piVar4;
  int unaff_r8;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_012aa8e4 + 0x12aa79c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != **(int **)(_UNK_012aa8e8 + 0x12aa7e4)) {
      piVar2 = (int *)0x0;
    }
    piVar4 = piVar2;
  }
  if (((*(byte *)(**(int **)(_UNK_012aa8ec + 0x12aa7fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012aa8ec + 0x12aa7fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(piVar4,0,0);
  if (iVar1 == 1 && unaff_r5 == 1) {
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x02090a88(piVar4,**(undefined4 **)(_UNK_012aa8f0 + 0x12aa850));
    if (((*(byte *)(**(int **)(_UNK_012aa8f4 + 0x12aa868) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012aa8f4 + 0x12aa868) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02931360(uVar3,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r8 + 0x164);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399b54(iVar1,uVar3,**(undefined4 **)(_UNK_012aa8f8 + 0x12aa8bc));
    }
  }
  return piVar4;
}


