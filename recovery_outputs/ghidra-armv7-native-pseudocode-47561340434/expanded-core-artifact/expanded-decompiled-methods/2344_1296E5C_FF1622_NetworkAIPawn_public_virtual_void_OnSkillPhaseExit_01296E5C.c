/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296E5C
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void OnSkillPhaseExit(yE^UZPY }{ClHP~, }XTuu GbfKIG) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_OnSkillPhaseExit_01296E5C
 * Function entry: 01296e5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkAIPawn_public_virtual_void_OnSkillPhaseExit_01296E5C(byte param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  ushort uVar5;
  ushort uVar6;
  int *unaff_r8;
  bool in_ZR;
  
  if (in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x01296f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)();
    return uVar3;
  }
  if (unaff_r8 != (int *)0x0) {
    param_1 = *(byte *)(*unaff_r8 + 0xa1);
  }
  if (unaff_r8 != (int *)0x0 && (param_1 & 1) != 0) {
    return 0;
  }
  iVar1 = func_0x007b4994();
  func_0x007b4a04();
  iVar2 = func_0x00769d20();
  if (iVar1 == 1) {
    if (iVar2 == 1) {
      iVar1 = *unaff_r8;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == *(int *)(unaff_r5 + 0xc)) {
            iVar1 = iVar1 + (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) +
                            (uint)*(ushort *)(unaff_r5 + 0x28)) * 8 + 0xc0;
            goto LAB_01296fbc;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
      }
      iVar1 = func_0x0076bdec();
LAB_01296fbc:
      uVar3 = *(undefined4 *)(iVar1 + 4);
    }
    else {
      uVar3 = *(undefined4 *)(*unaff_r8 + (uint)*(ushort *)(unaff_r5 + 0x28) * 8 + 0xc4);
    }
    puVar4 = (undefined4 *)func_0x00784e5c(uVar3);
    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
  }
  else {
    uVar5 = *(ushort *)(unaff_r5 + 0x28);
    if (iVar2 == 1) {
      iVar1 = func_0x007b4a04();
      iVar2 = *unaff_r8;
      if (*(ushort *)(iVar2 + 0xb6) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8) == iVar1) {
            puVar4 = (undefined4 *)
                     (iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar6 * 8 + 4) + (uint)uVar5)
                              * 8 + 0xc0);
            goto LAB_01296fe8;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar2 + 0xb6));
      }
      puVar4 = (undefined4 *)func_0x0076bdec();
LAB_01296fe8:
      UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
    }
    else {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*unaff_r8 + (uint)uVar5 * 8 + 0xc0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01296ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE_00)();
  return uVar3;
}


