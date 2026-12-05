/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696424
 * Type: LevelWeaponBox
 * IL2CPP signature: protected override void OnAwake() { }
 * Ghidra function: FF1622_LevelWeaponBox_protected_override_void_OnAwake_01696424
 * Function entry: 01696424
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_protected_override_void_OnAwake_01696424(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined8 *unaff_r8;
  int *piVar8;
  int unaff_r11;
  undefined8 uStack00000008;
  undefined8 in_stack_00000010;
  undefined1 uStack00000018;
  
  func_0x00785150();
  iVar1 = func_0x01695834();
  if (((*(byte *)(**(int **)(_UNK_0169674c + 0x169643c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0169674c + 0x169643c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(iVar1,0,0);
  if (iVar2 == 1) {
    *(undefined4 *)(unaff_r11 + -0x20) = 0;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar1 + 0xc);
    uVar7 = *(undefined4 *)(unaff_r5 + 0xc);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02f79274(iVar2,uVar7,unaff_r11 + -0x20,
                            **(undefined4 **)(_UNK_01696750 + 0x16964b4));
    if (iVar2 == 1) {
      iVar2 = *(int *)(unaff_r11 + -0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined1 *)(iVar2 + 0x14) = 0;
    }
    iVar1 = *(int *)(iVar1 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0350f2bc(&uStack00000008,iVar1,**(undefined4 **)(_UNK_01696754 + 0x1696508));
    *unaff_r8 = uStack00000008;
    unaff_r8[1] = in_stack_00000010;
    piVar8 = *(int **)(_UNK_01696764 + 0x1696534);
    piVar3 = *(int **)(_UNK_01696768 + 0x169653c);
    piVar4 = *(int **)(_UNK_0169676c + 0x1696548);
    while (iVar1 = func_0x0216deb4(), iVar1 != 0) {
      iVar1 = func_0x0216df8c();
      if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x02920b48(iVar1,0,0);
      if (iVar2 == 0) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x01694628(iVar1);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x0169483c(iVar1);
        if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar6 = func_0x029326a4(iVar2,0,0);
        if (iVar6 == 1) {
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          if (*(char *)(iVar2 + 0x14) == '\0') {
            if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x029326a4(iVar5,0,0);
            if (iVar2 == 1) {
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


