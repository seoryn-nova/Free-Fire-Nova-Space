/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x169606C
 * Type: LevelWeaponBox
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_LevelWeaponBox_protected_override_int_GetMaxRepDataCount_0169606C
 * Function entry: 0169606c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_protected_override_int_GetMaxRepDataCount_0169606C(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *unaff_r5;
  int unaff_r8;
  int *piVar6;
  bool in_ZR;
  undefined8 uStack00000008;
  undefined8 in_stack_00000010;
  undefined1 uStack00000018;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x0350f2bc(&uStack00000008);
  *unaff_r5 = uStack00000008;
  unaff_r5[1] = in_stack_00000010;
  piVar6 = *(int **)(_UNK_01696314 + 0x16960b8);
  piVar1 = *(int **)(_UNK_01696318 + 0x16960c0);
  piVar2 = *(int **)(_UNK_0169631c + 0x16960cc);
LAB_016960cc:
  do {
    do {
      iVar3 = func_0x0216deb4();
      if (iVar3 == 0) {
        func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0169630c + 0x1696264));
        return;
      }
      iVar3 = func_0x0216df8c();
      if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(iVar3,0,0);
    } while (iVar4 != 0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01694628(iVar3);
    if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(iVar4,0,0);
    if (iVar5 == 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar4 + 0xc) == *(int *)(unaff_r8 + 0xc)) {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01694a50(iVar3,1);
        goto LAB_016960cc;
      }
    }
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0169483c(iVar3);
    if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(iVar4,0,0);
    if (iVar5 == 1) {
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar4 + 0xc) == *(int *)(unaff_r8 + 0xc)) {
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01694a50(iVar3,1);
      }
    }
  } while( true );
}


