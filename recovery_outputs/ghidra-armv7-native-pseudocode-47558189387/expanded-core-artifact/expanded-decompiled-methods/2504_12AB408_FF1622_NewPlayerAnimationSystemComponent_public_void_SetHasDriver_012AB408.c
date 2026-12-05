/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB408
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetHasDriver(float tjREevq) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetHasDriver_012AB408
 * Function entry: 012ab408
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetHasDriver_012AB408(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *unaff_r11;
  
  func_0x012ab5b8();
  iVar5 = *(int *)(unaff_r8 + 0x28);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = 0;
  func_0x02804f24(iVar5,1,0);
  iVar5 = *(int *)(unaff_r8 + 0x28);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a934(iVar5,1,0);
  puVar7 = *(undefined4 **)(_UNK_012ab5ac + 0x12ab464);
  puVar1 = *(undefined4 **)(_UNK_012ab5b0 + 0x12ab46c);
  piVar8 = *(int **)(_UNK_012ab5b4 + 0x12ab478);
  while( true ) {
    iVar5 = *(int *)(unaff_r8 + 0x1c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01399aa0(iVar5,*puVar7);
    if (iVar5 <= iVar4) break;
    iVar5 = *(int *)(unaff_r8 + 0x1c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x01399aac(iVar5,iVar4,*puVar1);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar3,0,0);
    if (iVar2 == 1) {
      iVar2 = *(int *)(iVar5 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x0292ca78(iVar2,0);
      *(undefined4 *)(iVar5 + 0x10) = uVar3;
      iVar2 = *(int *)(unaff_r8 + 0x28);
      uVar6 = *(undefined4 *)(iVar5 + 0xc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139a94c(iVar2,uVar6,uVar3,0);
    }
    iVar4 = iVar4 + 1;
  }
  func_0x012aba4c();
  func_0x012ab028();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  iVar5 = *(int *)(unaff_r8 + 0x28);
  uVar3 = func_0x012ac4c4();
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a628(iVar5,uVar3,0);
  iVar5 = *(int *)(unaff_r8 + 0x28);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a8e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0139a8ec + _UNK_0139a8e8))(iVar5,0);
  return;
}


