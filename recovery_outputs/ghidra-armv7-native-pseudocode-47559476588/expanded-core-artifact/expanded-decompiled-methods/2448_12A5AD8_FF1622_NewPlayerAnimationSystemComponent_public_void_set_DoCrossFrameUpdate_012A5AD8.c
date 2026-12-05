/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A5AD8
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public void set_DoCrossFrameUpdate(bool IyxY|Aa) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_void_set_DoCrossFrameUpdate_012A5AD8
 * Function entry: 012a5ad8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_void_set_DoCrossFrameUpdate_012A5AD8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r10;
  int unaff_r11;
  
  func_0x01f6eac0();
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
  return;
}


