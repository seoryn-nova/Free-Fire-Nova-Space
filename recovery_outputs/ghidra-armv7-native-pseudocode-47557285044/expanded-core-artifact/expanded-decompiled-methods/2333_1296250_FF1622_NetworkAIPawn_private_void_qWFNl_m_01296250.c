/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296250
 * Type: NetworkAIPawn
 * IL2CPP signature: private void qWFNlm() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250
 * Function entry: 01296250
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250
               (int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r5;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar6 = *unaff_r5;
  uStack00000004 = in_stack_0000000c;
  uStack00000000 = in_stack_00000008;
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_026008a0(*(int *)(param_1 + 0x2c),uVar6,*param_3);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  piVar9 = *(int **)(param_1 + 0x10);
  if (*(short *)(iVar7 + 0x28) == -1) {
    func_0x00784f34(iVar7);
  }
  iVar2 = func_0x007b49ac(iVar7);
  if (iVar2 == 0) {
    if (*(char *)(iVar7 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar6,iVar7);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(param_1 + 0xc) != 0)) {
        if (piVar9 != (int *)0x0) {
          if ((*(byte *)(*piVar9 + 0xa1) & 1) != 0) {
            return;
          }
          iVar2 = func_0x007b4994(iVar7);
          func_0x007b4a04(iVar7);
          iVar3 = func_0x00769d20();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              iVar2 = *piVar9;
              if (*(ushort *)(iVar2 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                    iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
              }
              iVar2 = func_0x0076bdec(piVar9);
LAB_02600a80:
              uVar4 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar4 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
            }
            puVar5 = (undefined4 *)func_0x00784e5c(uVar4,iVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
          }
          else {
            uVar8 = (uint)*(ushort *)(iVar7 + 0x28);
            if (iVar3 == 1) {
              iVar7 = func_0x007b4a04(iVar7);
              iVar2 = *piVar9;
              if (*(ushort *)(iVar2 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == iVar7) {
                    puVar5 = (undefined4 *)
                             (iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar8) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
              }
              puVar5 = (undefined4 *)func_0x0076bdec(piVar9,iVar7,uVar8);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              iVar7 = *piVar9 + uVar8 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar7 + 0xc0);
              puVar5 = *(undefined4 **)(iVar7 + 0xc4);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x02600ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar9,uVar6,puVar5);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar9,uVar6,iVar7);
  return;
}


