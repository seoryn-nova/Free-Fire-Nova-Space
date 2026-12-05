/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696570
 * Type: LevelWeaponBox
 * IL2CPP signature: private void {HJ~}H~(bool OTRX|}) { }
 * Ghidra function: FF1622_LevelWeaponBox_private_void_HJ_H_01696570
 * Function entry: 01696570
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_private_void_HJ_H_01696570(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int *unaff_r10;
  int *in_stack_00000000;
  int *in_stack_00000004;
  undefined1 uStack00000018;
  
  while( true ) {
    if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(unaff_r5,0,0);
    if (iVar1 == 0) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01694628(unaff_r5);
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0169483c(unaff_r5);
      if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(iVar1,0,0);
      if (iVar3 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(char *)(iVar1 + 0x14) == '\0') {
          if (((*(byte *)(*in_stack_00000000 + 0xbf) & 2) != 0) &&
             (*(int *)(*in_stack_00000000 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x029326a4(iVar2,0,0);
          if (iVar1 == 1) {
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            if (*(char *)(iVar2 + 0x14) == '\0') {
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01694a50(unaff_r5,0);
            }
          }
        }
      }
    }
    iVar1 = func_0x0216deb4();
    if (iVar1 == 0) break;
    unaff_r5 = func_0x0216df8c();
    param_1 = *unaff_r10;
  }
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0169675c + 0x16966b8));
  return;
}


