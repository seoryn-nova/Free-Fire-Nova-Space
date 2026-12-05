/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2FCD0
 * Type: PlayerAttributes
 * IL2CPP signature: public bool IsSkillDamageLimitedScaleEffecting(q{DSYX Zbk~gTd) { }
 * Ghidra function: FF1622_PlayerAttributes_public_bool_IsSkillDamageLimitedScaleEffecting_00C2FCD0
 * Function entry: 00c2fcd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_bool_IsSkillDamageLimitedScaleEffecting_00C2FCD0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int unaff_r4;
  int unaff_r5;
  code *pcVar7;
  int *unaff_r7;
  code *unaff_r8;
  bool in_ZR;
  
  if (!in_ZR) {
    in_ZR = (*(byte *)(param_1 + 0xa1) & 1) == 0;
  }
  if (((in_ZR) && (*(int *)(unaff_r5 + 0xc) != 0)) && (unaff_r7 != (int *)0x0)) {
    if ((*(byte *)(*unaff_r7 + 0xa1) & 1) == 0) {
      iVar2 = func_0x007b4994();
      func_0x007b4a04();
      iVar3 = func_0x00769d20();
      if (iVar2 == 1) {
        if (iVar3 == 1) {
          iVar2 = *unaff_r7;
          if (*(ushort *)(iVar2 + 0xb6) != 0) {
            uVar1 = 0;
            do {
              if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(unaff_r4 + 0xc)) {
                iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                (uint)*(ushort *)(unaff_r4 + 0x28)) * 8 + 0xc0;
                goto LAB_00c300a4;
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
          }
          iVar2 = func_0x0076bdec();
LAB_00c300a4:
          uVar4 = *(undefined4 *)(iVar2 + 4);
        }
        else {
          uVar4 = *(undefined4 *)(*unaff_r7 + (uint)*(ushort *)(unaff_r4 + 0x28) * 8 + 0xc4);
        }
        puVar5 = (undefined4 *)func_0x00784e5c(uVar4);
        pcVar7 = (code *)*puVar5;
      }
      else {
        uVar1 = *(ushort *)(unaff_r4 + 0x28);
        if (iVar3 == 1) {
          iVar2 = func_0x007b4a04();
          iVar3 = *unaff_r7;
          if (*(ushort *)(iVar3 + 0xb6) != 0) {
            uVar6 = 0;
            do {
              if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar6 * 8) == iVar2) {
                puVar5 = (undefined4 *)
                         (iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar6 * 8 + 4) +
                                  (uint)uVar1) * 8 + 0xc0);
                goto LAB_00c300cc;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(iVar3 + 0xb6));
          }
          puVar5 = (undefined4 *)func_0x0076bdec();
LAB_00c300cc:
          pcVar7 = (code *)*puVar5;
        }
        else {
          pcVar7 = *(code **)(*unaff_r7 + (uint)uVar1 * 8 + 0xc0);
        }
      }
      (*pcVar7)();
    }
  }
  else {
    (*unaff_r8)();
  }
  return;
}


