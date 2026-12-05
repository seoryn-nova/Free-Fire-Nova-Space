/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A5894
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_ctor_012A5894
 * Function entry: 012a5894
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_public_void_ctor_012A5894
               (undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r10;
  int unaff_r11;
  
  (*param_3)();
  func_0x012a5dd4();
  iVar1 = **(int **)(iRam012a5da0 + 0x12a58e0);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam012a5da4 + 0x12a5908);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam012a5da8 + 0x12a5918));
  func_0x01399c2c(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5942c(iVar1,0x3f59999a,uVar2,0);
  if (((*(byte *)(**(int **)(iRam012a5db0 + 0x12a5a3c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a5db0 + 0x12a5a3c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e0f44(0);
  if (iVar1 == 1) {
    if (*(char *)(unaff_r10 + 0x68) != '\0') {
      if (((*(byte *)(**(int **)(iRam012a5db4 + 0x12a5a80) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam012a5db4 + 0x12a5a80) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam012a5db8 + 0x12a5ab8),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x341,uVar2,0);
    }
    if ((*(int *)(unaff_r11 + 0x18) == 1) && (*(int *)(unaff_r10 + 100) != 6)) {
      if (((*(byte *)(**(int **)(iRam012a5dbc + 0x12a5b08) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam012a5dbc + 0x12a5b08) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011dcbb0(0);
      if (iVar1 != 0) {
        if (((*(byte *)(**(int **)(iRam012a5dc0 + 0x12a5b40) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam012a5dc0 + 0x12a5b40) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011dcbb0(0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x009fab20(iVar1);
        if (((*(byte *)(**(int **)(iRam012a5dc4 + 0x12a5bc0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam012a5dc4 + 0x12a5bc0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x029326a4(uVar2,0,0);
        if (iVar1 == 1) {
          if (((*(byte *)(**(int **)(iRam012a5dc8 + 0x12a5c00) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam012a5dc8 + 0x12a5c00) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x011dcbb0(0);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x009fab20(iVar1);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x00809b00(iVar1,0);
          if (iVar1 == 1) {
            if (((*(byte *)(**(int **)(iRam012a5dcc + 0x12a5ca4) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam012a5dcc + 0x12a5ca4) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x011c1d94(0);
            uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam012a5dd0 + 0x12a5cdc),0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01f6eac0(iVar1,0x345,uVar2,0);
          }
        }
      }
    }
  }
  return;
}


