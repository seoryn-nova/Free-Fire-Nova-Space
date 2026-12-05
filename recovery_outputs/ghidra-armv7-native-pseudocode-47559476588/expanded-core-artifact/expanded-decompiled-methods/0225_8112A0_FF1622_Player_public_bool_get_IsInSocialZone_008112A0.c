/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8112A0
 * Type: Player
 * IL2CPP signature: public bool get_IsInSocialZone() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInSocialZone_008112A0
 * Function entry: 008112a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInSocialZone_008112A0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar4 = unaff_r5 + 0x10;
    uVar3 = 0;
    piVar5 = *(int **)(FF1622_Player_public_bool_get_IsInVideioRoom_008112B8 + iRam008113e4);
    piVar6 = *(int **)(iRam008113e8 + 0x8112c0);
    do {
      if (param_1 <= uVar3) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      uVar1 = *(undefined4 *)(iVar4 + uVar3 * 4);
      if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x00bcdf38(uVar1,0,0);
      if (iVar2 == 1) {
        if (*(uint *)(unaff_r5 + 0xc) <= uVar3) {
          uVar1 = func_0x007a068c();
          func_0x0079f670(uVar1,0,0);
        }
        iVar2 = *(int *)(iVar4 + uVar3 * 4);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar1 = func_0x00bce22c(iVar2,0);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027a4704(uVar1);
        if (iVar2 == 1) {
          if (*(uint *)(unaff_r5 + 0xc) <= uVar3) {
            uVar1 = func_0x007a068c();
            func_0x0079f670(uVar1,0,0);
          }
          return *(undefined4 *)(iVar4 + uVar3 * 4);
        }
      }
      param_1 = *(uint *)(unaff_r5 + 0xc);
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)param_1);
    unaff_r6 = 0;
  }
  return unaff_r6;
}


