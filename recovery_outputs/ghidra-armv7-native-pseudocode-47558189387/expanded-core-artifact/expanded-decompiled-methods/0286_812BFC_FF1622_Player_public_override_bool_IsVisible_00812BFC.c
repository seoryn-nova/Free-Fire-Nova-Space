/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x812BFC
 * Type: Player
 * IL2CPP signature: public override bool IsVisible() { }
 * Ghidra function: FF1622_Player_public_override_bool_IsVisible_00812BFC
 * Function entry: 00812bfc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_override_bool_IsVisible_00812BFC(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar3;
  ushort uVar4;
  int unaff_r6;
  int *unaff_r8;
  int iVar5;
  int iVar6;
  bool in_ZR;
  
  if (in_ZR) {
    if (param_1 == 1) {
      iVar5 = *unaff_r8;
      if (*(ushort *)(iVar5 + 0xb6) != 0) {
        uVar3 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar3 * 8) == *(int *)(unaff_r6 + 0xc)) {
            iVar5 = iVar5 + (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar3 * 8 + 4) +
                            (uint)*(ushort *)(unaff_r6 + 0x28)) * 8 + 0xc0;
            goto LAB_00812d28;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)(iVar5 + 0xb6));
      }
      iVar5 = func_0x0076bdec();
LAB_00812d28:
      uVar1 = *(undefined4 *)(iVar5 + 4);
    }
    else {
      uVar1 = *(undefined4 *)(*unaff_r8 + (uint)*(ushort *)(unaff_r6 + 0x28) * 8 + 0xc4);
    }
    puVar2 = (undefined4 *)func_0x00784e5c(uVar1);
    UNRECOVERED_JUMPTABLE = (code *)*puVar2;
  }
  else {
    uVar3 = *(ushort *)(unaff_r6 + 0x28);
    if (param_1 == 1) {
      iVar5 = func_0x007b4a04();
      iVar6 = *unaff_r8;
      if (*(ushort *)(iVar6 + 0xb6) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar4 * 8) == iVar5) {
            puVar2 = (undefined4 *)
                     (iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar4 * 8 + 4) + (uint)uVar3)
                              * 8 + 0xc0);
            goto LAB_00812d54;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar6 + 0xb6));
      }
      puVar2 = (undefined4 *)func_0x0076bdec();
LAB_00812d54:
      UNRECOVERED_JUMPTABLE = (code *)*puVar2;
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(*unaff_r8 + (uint)uVar3 * 8 + 0xc0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00812d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


