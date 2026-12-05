/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811318
 * Type: Player
 * IL2CPP signature: public bool get_IsInZepplinZone() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInZepplinZone_00811318
 * Function entry: 00811318
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInZepplinZone_00811318(void)

{
  undefined4 uVar1;
  uint unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar2 = *(int *)(unaff_r7 + unaff_r4 * 4);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x00bce22c(iVar2,0);
    if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027a4704(uVar1);
    if (iVar2 == 1) break;
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
        return 0;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar1 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
      if (((*(byte *)(*unaff_r9 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r9 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38(uVar1,0,0);
    } while (iVar2 != 1);
    in_CY = unaff_r4 <= *(uint *)(unaff_r5 + 0xc);
    in_ZR = *(uint *)(unaff_r5 + 0xc) == unaff_r4;
  }
  if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
    uVar1 = func_0x007a068c();
    func_0x0079f670(uVar1,0,0);
  }
  return *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
}


