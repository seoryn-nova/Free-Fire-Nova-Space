/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8112D8
 * Type: Player
 * IL2CPP signature: public bool get_IsInIceWallPractice() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInIceWallPractice_008112D8
 * Function entry: 008112d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInIceWallPractice_008112D8(int param_1)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  
  do {
    uVar2 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
    if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar2,0,0);
    if (iVar1 == 1) {
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
        uVar2 = func_0x007a068c();
        func_0x0079f670(uVar2,0,0);
      }
      iVar1 = *(int *)(unaff_r7 + unaff_r4 * 4);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x00bce22c(iVar1,0);
      if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027a4704(uVar2);
      if (iVar1 == 1) {
        if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        return *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
      }
    }
    unaff_r4 = unaff_r4 + 1;
    if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
      return 0;
    }
    if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    param_1 = *unaff_r9;
  } while( true );
}


