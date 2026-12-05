/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296DEC
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void OnSkillPhaseEnter(yE^UZPY }{ClHP~, }XTuu GbfKIG, float i^XAdUl, float pGybwTv, bool kLVomUy) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_OnSkillPhaseEnter_01296DEC
 * Function entry: 01296dec
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_NetworkAIPawn_public_virtual_void_OnSkillPhaseEnter_01296DEC(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  int *piVar8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FF1622_NetworkAIPawn_private_bool_wwOF_01296DE4();
  }
  iVar7 = *(int *)(param_1 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  piVar8 = *(int **)(param_1 + 0x10);
  if (*(short *)(iVar7 + 0x28) == -1) {
    func_0x00784f34(iVar7);
  }
  iVar2 = func_0x007b49ac(iVar7);
  if (iVar2 == 0) {
    if (*(char *)(iVar7 + 0x2a) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x01296f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*UNRECOVERED_JUMPTABLE)(iVar7);
      return uVar5;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar8 + 0xa1);
      }
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) &&
         (uVar3 = *(uint *)(param_1 + 0xc), uVar3 != 0)) {
        if (piVar8 != (int *)0x0) {
          uVar3 = (uint)*(byte *)(*piVar8 + 0xa1);
        }
        if (piVar8 != (int *)0x0 && (uVar3 & 1) != 0) {
          return 0;
        }
        iVar2 = func_0x007b4994(iVar7);
        func_0x007b4a04(iVar7);
        iVar4 = func_0x00769d20();
        if (iVar2 == 1) {
          if (iVar4 == 1) {
            iVar2 = *piVar8;
            if (*(ushort *)(iVar2 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                  goto LAB_01296fbc;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
            }
            iVar2 = func_0x0076bdec(piVar8);
LAB_01296fbc:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
          }
          puVar6 = (undefined4 *)func_0x00784e5c(uVar5,iVar7);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar3 = (uint)*(ushort *)(iVar7 + 0x28);
          if (iVar4 == 1) {
            iVar7 = func_0x007b4a04(iVar7);
            iVar2 = *piVar8;
            if (*(ushort *)(iVar2 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == iVar7) {
                  puVar6 = (undefined4 *)
                           (iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) + uVar3)
                                    * 8 + 0xc0);
                  goto LAB_01296fe8;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
            }
            puVar6 = (undefined4 *)func_0x0076bdec(piVar8,iVar7,uVar3);
LAB_01296fe8:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar7 = *piVar8 + uVar3 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0xc0);
            puVar6 = *(undefined4 **)(iVar7 + 0xc4);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x01296ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*UNRECOVERED_JUMPTABLE)(piVar8,puVar6);
        return uVar5;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01296f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(piVar8,iVar7);
  return uVar5;
}


