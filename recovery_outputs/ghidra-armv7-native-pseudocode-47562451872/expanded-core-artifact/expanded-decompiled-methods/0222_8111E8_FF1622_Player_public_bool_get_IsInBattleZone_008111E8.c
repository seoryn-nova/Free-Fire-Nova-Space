/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8111E8
 * Type: Player
 * IL2CPP signature: public bool get_IsInBattleZone() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsInBattleZone_008111E8
 * Function entry: 008111e8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsInBattleZone_008111E8(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027af988();
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(iRam008113dc + 0x81122c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008113dc + 0x81122c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38();
    if (iVar1 == 1) {
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00bce2e0();
      if ((iVar1 != 0) && (uVar2 = *(uint *)(iVar1 + 0xc), 0 < (int)uVar2)) {
        iVar6 = iVar1 + 0x10;
        uVar5 = 0;
        piVar7 = *(int **)(FF1622_Player_public_bool_get_IsInVideioRoom_008112B8 + iRam008113e4);
        piVar8 = *(int **)(iRam008113e8 + 0x8112c0);
        do {
          if (uVar2 <= uVar5) {
            uVar3 = func_0x007a068c();
            func_0x0079f670(uVar3,0,0);
          }
          uVar3 = *(undefined4 *)(iVar6 + uVar5 * 4);
          if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar4 = func_0x00bcdf38(uVar3,0,0);
          if (iVar4 == 1) {
            if (*(uint *)(iVar1 + 0xc) <= uVar5) {
              uVar3 = func_0x007a068c();
              func_0x0079f670(uVar3,0,0);
            }
            iVar4 = *(int *)(iVar6 + uVar5 * 4);
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            uVar3 = func_0x00bce22c(iVar4,0);
            if (((*(byte *)(*piVar8 + 0xbf) & 2) != 0) && (*(int *)(*piVar8 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar4 = func_0x027a4704(uVar3);
            if (iVar4 == 1) {
              if (*(uint *)(iVar1 + 0xc) <= uVar5) {
                uVar3 = func_0x007a068c();
                func_0x0079f670(uVar3,0,0);
              }
              return *(undefined4 *)(iVar6 + uVar5 * 4);
            }
          }
          uVar2 = *(uint *)(iVar1 + 0xc);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < (int)uVar2);
      }
    }
  }
  return 0;
}


