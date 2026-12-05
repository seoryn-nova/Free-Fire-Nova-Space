/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12AB384
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void SetVehicleSteeringAngle(float tjREevq) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_SetVehicleSteeringAngle_012AB384
 * Function entry: 012ab384
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_SetVehicleSteeringAngle_012AB384(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r8;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (iVar1 == 1) {
    iVar1 = func_0x0280a20c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x020908fc(iVar1,**(undefined4 **)(_UNK_012ab5a8 + 0x12ab3d0));
    *(int *)(unaff_r8 + 0x28) = iVar1;
  }
  else {
    iVar1 = *(int *)(unaff_r8 + 0x28);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0139a8f8(iVar1,0);
    func_0x012ab5b8();
    iVar1 = *(int *)(unaff_r8 + 0x28);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = 0;
  func_0x02804f24(iVar1,1,0);
  iVar1 = *(int *)(unaff_r8 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a934(iVar1,1,0);
  puVar7 = *(undefined4 **)(_UNK_012ab5ac + 0x12ab464);
  puVar2 = *(undefined4 **)(_UNK_012ab5b0 + 0x12ab46c);
  piVar8 = *(int **)(_UNK_012ab5b4 + 0x12ab478);
  while( true ) {
    iVar1 = *(int *)(unaff_r8 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aa0(iVar1,*puVar7);
    if (iVar1 <= iVar5) break;
    iVar1 = *(int *)(unaff_r8 + 0x1c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac(iVar1,iVar5,*puVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 0xc);
    if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x029326a4(uVar4,0,0);
    if (iVar3 == 1) {
      iVar3 = *(int *)(iVar1 + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0292ca78(iVar3,0);
      *(undefined4 *)(iVar1 + 0x10) = uVar4;
      iVar3 = *(int *)(unaff_r8 + 0x28);
      uVar6 = *(undefined4 *)(iVar1 + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139a94c(iVar3,uVar6,uVar4,0);
    }
    iVar5 = iVar5 + 1;
  }
  func_0x012aba4c();
  func_0x012ab028();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  iVar1 = *(int *)(unaff_r8 + 0x28);
  uVar4 = func_0x012ac4c4();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a628(iVar1,uVar4,0);
  iVar1 = *(int *)(unaff_r8 + 0x28);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a8e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0139a8ec + _UNK_0139a8e8))(iVar1,0);
  return;
}


