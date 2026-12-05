/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A627C
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void PlaySitting() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySitting_012A627C
 * Function entry: 012a627c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_PlaySitting_012A627C(undefined4 *param_1)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_012a6398 + 0x12a6294) = 1;
  iVar1 = 0;
  puVar4 = *(undefined4 **)(_UNK_012a639c + 0x12a62a0);
  puVar5 = *(undefined4 **)(_UNK_012a63a4 + 0x12a62a8);
  puVar6 = *(undefined4 **)(_UNK_012a63a8 + 0x12a62b0);
  while( true ) {
    iVar2 = *(int *)(unaff_r4 + 0x164);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01399aa0(iVar2,*puVar4);
    iVar3 = *(int *)(unaff_r4 + 0x164);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar2 <= iVar1) break;
    iVar2 = func_0x01399aac(iVar3,iVar1,*puVar5);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01e74bcc(iVar2,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r4 + 0x164);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01399aac(iVar2,iVar1,*puVar6);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01e74be0(iVar2,0,0);
    }
    iVar1 = iVar1 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x01399c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_01399c74 + _UNK_01399c70))(iVar3,**(undefined4 **)(_UNK_012a63a0 + 0x12a6380));
  return;
}


