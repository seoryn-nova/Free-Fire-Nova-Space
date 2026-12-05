/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696444
 * Type: LevelWeaponBox
 * IL2CPP signature: protected override void OnUpdateVisibleStateByStreamer(Vector3 oiLpo|, Vector3 ONDVztx) { }
 * Ghidra function: FF1622_LevelWeaponBox_protected_override_void_OnUpdateVisibleStateByStreamer_01696444
 * Function entry: 01696444
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_protected_override_void_OnUpdateVisibleStateByStreamer_01696444
               (int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  int unaff_r6;
  undefined8 *unaff_r8;
  int *piVar8;
  int unaff_r11;
  bool in_ZR;
  undefined8 uStack00000008;
  undefined8 in_stack_00000010;
  undefined1 uStack00000018;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    *(undefined4 *)(unaff_r11 + -0x20) = 0;
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(unaff_r6 + 0xc);
    uVar7 = *(undefined4 *)(unaff_r5 + 0xc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02f79274(iVar1,uVar7,unaff_r11 + -0x20,
                            **(undefined4 **)(_UNK_01696750 + 0x16964b4));
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r11 + -0x20);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar1 + 0x14) = 0;
    }
    iVar1 = *(int *)(unaff_r6 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0350f2bc(&uStack00000008,iVar1,**(undefined4 **)(_UNK_01696754 + 0x1696508));
    *unaff_r8 = uStack00000008;
    unaff_r8[1] = in_stack_00000010;
    piVar8 = *(int **)(_UNK_01696764 + 0x1696534);
    piVar2 = *(int **)(_UNK_01696768 + 0x169653c);
    piVar3 = *(int **)(_UNK_0169676c + 0x1696548);
    while (iVar1 = func_0x0216deb4(), iVar1 != 0) {
      iVar1 = func_0x0216df8c();
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(iVar1,0,0);
      if (iVar4 == 0) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x01694628(iVar1);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x0169483c(iVar1);
        if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x029326a4(iVar4,0,0);
        if (iVar6 == 1) {
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          if (*(char *)(iVar4 + 0x14) == '\0') {
            if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x029326a4(iVar5,0,0);
            if (iVar4 == 1) {
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              if (*(char *)(iVar5 + 0x14) == '\0') {
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01694a50(iVar1,0);
              }
            }
          }
        }
      }
    }
    func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0169675c + 0x16966b8));
  }
  return;
}


