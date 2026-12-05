/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A5BDC
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public bool get_DoCrossFrameUpdate() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_bool_get_DoCrossFrameUpdate_012A5BDC
 * Function entry: 012a5bdc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_bool_get_DoCrossFrameUpdate_012A5BDC(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x029326a4();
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
  return;
}


