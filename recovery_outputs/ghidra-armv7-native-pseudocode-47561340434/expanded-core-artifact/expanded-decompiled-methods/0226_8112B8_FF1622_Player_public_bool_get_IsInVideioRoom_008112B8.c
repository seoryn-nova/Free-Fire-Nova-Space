/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8112B8
 * Type: Player
 * IL2CPP signature: public bool get_IsInVideioRoom() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInVideioRoom_008112B8
 * Function entry: 008112b8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInVideioRoom_008112B8(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r9;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 0x8112c0);
  do {
    if (param_1 <= unaff_r4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    uVar1 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
    if (((*(byte *)(*unaff_r9 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r9 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(uVar1,0,0);
    if (iVar2 == 1) {
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      iVar2 = *(int *)(unaff_r7 + unaff_r4 * 4);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00bce22c(iVar2,0);
      if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027a4704(uVar1);
      if (iVar2 == 1) {
        if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
          uVar1 = func_0x007a068c();
          func_0x0079f670(uVar1,0,0);
        }
        return *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
      }
    }
    param_1 = *(uint *)(unaff_r5 + 0xc);
    unaff_r4 = unaff_r4 + 1;
    if ((int)param_1 <= (int)unaff_r4) {
      return 0;
    }
  } while( true );
}


