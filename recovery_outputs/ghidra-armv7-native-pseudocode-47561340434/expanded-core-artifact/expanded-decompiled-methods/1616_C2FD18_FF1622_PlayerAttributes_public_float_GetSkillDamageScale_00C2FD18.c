/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2FD18
 * Type: PlayerAttributes
 * IL2CPP signature: public float GetSkillDamageScale(q{DSYX Zbk~gTd, {oGdwC {Ds^|WG) { }
 * Ghidra function: FF1622_PlayerAttributes_public_float_GetSkillDamageScale_00C2FD18
 * Function entry: 00c2fd18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_float_GetSkillDamageScale_00C2FD18(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int unaff_r4;
  int unaff_r5;
  code *pcVar5;
  int *unaff_r7;
  int iVar6;
  int iVar7;
  
  if (unaff_r5 == 1) {
    if (param_1 == 1) {
      iVar6 = *unaff_r7;
      if (*(ushort *)(iVar6 + 0xb6) != 0) {
        uVar1 = 0;
        do {
          if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8) == *(int *)(unaff_r4 + 0xc)) {
            iVar6 = iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)(unaff_r4 + 0x28)) * 8 + 0xc0;
            goto LAB_00c300a4;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(ushort *)(iVar6 + 0xb6));
      }
      iVar6 = func_0x0076bdec();
LAB_00c300a4:
      uVar2 = *(undefined4 *)(iVar6 + 4);
    }
    else {
      uVar2 = *(undefined4 *)(*unaff_r7 + (uint)*(ushort *)(unaff_r4 + 0x28) * 8 + 0xc4);
    }
    puVar3 = (undefined4 *)func_0x00784e5c(uVar2);
    pcVar5 = (code *)*puVar3;
  }
  else {
    uVar1 = *(ushort *)(unaff_r4 + 0x28);
    if (param_1 == 1) {
      iVar6 = func_0x007b4a04();
      iVar7 = *unaff_r7;
      if (*(ushort *)(iVar7 + 0xb6) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar4 * 8) == iVar6) {
            puVar3 = (undefined4 *)
                     (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar4 * 8 + 4) + (uint)uVar1)
                              * 8 + 0xc0);
            goto LAB_00c300cc;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar7 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c300cc:
      pcVar5 = (code *)*puVar3;
    }
    else {
      pcVar5 = *(code **)(*unaff_r7 + (uint)uVar1 * 8 + 0xc0);
    }
  }
  (*pcVar5)();
  return;
}


