/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812BEC
 * Type: Player
 * IL2CPP signature: public Player.WJAXxv get_PlayerRescureReason() { }
 * Ghidra function: FF1622_Player_public_Player_WJA_Xxv_get_PlayerRescureReason_00812BEC
 * Function entry: 00812bec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_Player_WJA_Xxv_get_PlayerRescureReason_00812BEC(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar4;
  ushort uVar5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int iVar6;
  
  func_0x007b4a04();
  iVar1 = func_0x00769d20();
  if (unaff_r7 == 1) {
    if (iVar1 == 1) {
      iVar1 = *unaff_r8;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) == *(int *)(unaff_r6 + 0xc)) {
            iVar1 = iVar1 + (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) +
                            (uint)*(ushort *)(unaff_r6 + 0x28)) * 8 + 0xc0;
            goto LAB_00812d28;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
      }
      iVar1 = func_0x0076bdec();
LAB_00812d28:
      uVar2 = *(undefined4 *)(iVar1 + 4);
    }
    else {
      uVar2 = *(undefined4 *)(*unaff_r8 + (uint)*(ushort *)(unaff_r6 + 0x28) * 8 + 0xc4);
    }
    puVar3 = (undefined4 *)func_0x00784e5c(uVar2);
    UNRECOVERED_JUMPTABLE = (code *)*puVar3;
  }
  else {
    uVar4 = *(ushort *)(unaff_r6 + 0x28);
    if (iVar1 == 1) {
      iVar1 = func_0x007b4a04();
      iVar6 = *unaff_r8;
      if (*(ushort *)(iVar6 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar5 * 8) == iVar1) {
            puVar3 = (undefined4 *)
                     (iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar5 * 8 + 4) + (uint)uVar4)
                              * 8 + 0xc0);
            goto LAB_00812d54;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar6 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00812d54:
      UNRECOVERED_JUMPTABLE = (code *)*puVar3;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*unaff_r8 + (uint)uVar4 * 8 + 0xc0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


