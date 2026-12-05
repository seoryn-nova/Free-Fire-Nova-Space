/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87322C
 * Type: Player
 * IL2CPP signature: public bool get_IsReadyToAdjust() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsReadyToAdjust_0087322C
 * Function entry: 0087322c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsReadyToAdjust_0087322C(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int unaff_r6;
  int unaff_r8;
  int unaff_r11;
  undefined4 uStack00000008;
  
  iVar3 = func_0x00809b00();
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *(int *)(unaff_r6 + 0x20);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = func_0x00bce6f4(iVar3,**(undefined4 **)(_UNK_00874204 + 0x873258));
  if (iVar3 < 1) {
    return;
  }
  cVar1 = *(char *)(unaff_r6 + 0x18);
  if (cVar1 == '\x02') {
LAB_00873288:
    iVar3 = *(int *)(unaff_r6 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    sVar2 = func_0x00bce994(iVar3,0,**(undefined4 **)(_UNK_00874294 + 0x8732ac));
    uVar4 = func_0x02022358((int)sVar2,0);
    iVar3 = *(int *)(unaff_r8 + 0x20c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00c3ece4(iVar3,1,0);
    iVar3 = _UNK_00874298;
    *(undefined4 *)(unaff_r11 + -0x2c) = 1;
    piVar6 = (int *)func_0x007add8c(**(undefined4 **)(iVar3 + 0x873304),unaff_r11 + -0x2c);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar7 = (**(code **)(*piVar6 + 0xd8))(piVar6,*(undefined4 *)(*piVar6 + 0xdc));
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar8 = (undefined4 *)func_0x007ae300(piVar6);
    *(undefined4 *)(unaff_r11 + -0x2c) = *puVar8;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
  }
  else {
    uVar4 = 0x3f800000;
    if (cVar1 != '\x01') {
      if (cVar1 != '\0') goto LAB_00875518;
      goto LAB_00873288;
    }
    iVar3 = *(int *)(unaff_r8 + 0x20c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar5 = func_0x00c3ece4(iVar3,1,0);
    iVar3 = _UNK_00876004;
    *(undefined4 *)(unaff_r11 + -0x30) = 1;
    piVar6 = (int *)func_0x007add8c(**(undefined4 **)(iVar3 + 0x8754a4),unaff_r11 + -0x30);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar7 = (**(code **)(*piVar6 + 0xd8))(piVar6,*(undefined4 *)(*piVar6 + 0xdc));
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    puVar8 = (undefined4 *)func_0x007ae300(piVar6);
    *(undefined4 *)(unaff_r11 + -0x30) = *puVar8;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x01ee6898(iVar5,uVar7,uVar4,0);
LAB_00875518:
  uStack00000008 = uVar4;
  uVar4 = func_0x007add8c(**(undefined4 **)(_UNK_00876008 + 0x87552c),&uStack00000008);
  if (((*(byte *)(**(int **)(_UNK_0087600c + 0x875540) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0087600c + 0x875540) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x027b2a90(**(undefined4 **)(_UNK_00876010 + 0x875570),uVar4,0);
  if (((*(byte *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(&UNK_00875584 + _UNK_00876014) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar4,0);
  return;
}


