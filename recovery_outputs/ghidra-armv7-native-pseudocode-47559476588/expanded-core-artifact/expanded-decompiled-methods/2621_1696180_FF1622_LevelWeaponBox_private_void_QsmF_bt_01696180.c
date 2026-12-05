/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1696180
 * Type: LevelWeaponBox
 * IL2CPP signature: private void QsmFbt() { }
 * Ghidra function: FF1622_LevelWeaponBox_private_void_QsmF_bt_01696180
 * Function entry: 01696180
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelWeaponBox_private_void_QsmF_bt_01696180(void)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int *in_stack_00000000;
  int *in_stack_00000004;
  undefined1 uStack00000018;
  
  do {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(unaff_r7 + 0xc) != *(int *)(unaff_r8 + 0xc)) goto LAB_016961c0;
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01694a50(unaff_r6,1);
    while( true ) {
      do {
        iVar1 = func_0x0216deb4();
        if (iVar1 == 0) {
          func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_0169630c + 0x1696264));
          return;
        }
        unaff_r6 = func_0x0216df8c();
        if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x02920b48(unaff_r6,0,0);
      } while (iVar1 != 0);
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x01694628(unaff_r6);
      if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(unaff_r7,0,0);
      if (iVar1 == 1) break;
LAB_016961c0:
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0169483c(unaff_r6);
      if (((*(byte *)(*in_stack_00000000 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000000 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x029326a4(iVar1,0,0);
      if (iVar2 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(int *)(iVar1 + 0xc) == *(int *)(unaff_r8 + 0xc)) {
          if (unaff_r6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01694a50(unaff_r6,1);
        }
      }
    }
  } while( true );
}


