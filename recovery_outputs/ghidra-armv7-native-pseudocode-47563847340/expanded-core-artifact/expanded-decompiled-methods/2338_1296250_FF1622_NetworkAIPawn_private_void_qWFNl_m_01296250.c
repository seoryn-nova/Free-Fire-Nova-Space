/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296250
 * Type: NetworkAIPawn
 * IL2CPP signature: private void qWFNlm() { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250
 * Function entry: 01296250
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x026008bc: Changing call to branch */

void FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250
               (int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r5;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r8;
  int *piVar9;
  undefined4 unaff_r9;
  undefined1 *puVar10;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined1 *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  
  uVar5 = *unaff_r5;
  uVar6 = *param_3;
  puVar10 = &uStack00000020;
  while( true ) {
    iVar3 = param_1;
    *(undefined4 *)(puVar10 + -4) = in_stack_0000001c;
    *(undefined1 **)(puVar10 + -8) = in_stack_00000018;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r8;
    *(int *)(puVar10 + -0x14) = in_stack_00000014;
    *(undefined4 *)(puVar10 + -0x18) = in_stack_00000010;
    *(undefined4 *)(puVar10 + -0x1c) = in_stack_0000000c;
    *(undefined4 *)(puVar10 + -0x20) = in_stack_00000008;
    in_stack_00000018 = puVar10 + -8;
    if (*(int *)(iVar3 + 0x2c) == 0) break;
    in_stack_0000001c = 0x26008c0;
    param_1 = *(int *)(iVar3 + 0x2c);
    in_stack_00000014 = iVar3;
    unaff_r9 = uVar5;
    puVar10 = puVar10 + -0x20;
  }
  iVar7 = *(int *)(iVar3 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 8);
  piVar9 = *(int **)(iVar3 + 0x10);
  if (*(short *)(iVar7 + 0x28) == -1) {
    func_0x00784f34(iVar7,uVar5,uVar6);
  }
  iVar2 = func_0x007b49ac(iVar7);
  if (iVar2 == 0) {
    if (*(char *)(iVar7 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar5,iVar7);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if (piVar9 != (int *)0x0) {
          if ((*(byte *)(*piVar9 + 0xa1) & 1) != 0) {
            return;
          }
          iVar3 = func_0x007b4994(iVar7);
          func_0x007b4a04(iVar7);
          iVar2 = func_0x00769d20();
          if (iVar3 == 1) {
            if (iVar2 == 1) {
              iVar3 = *piVar9;
              if (*(ushort *)(iVar3 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                    iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
              }
              iVar3 = func_0x0076bdec(piVar9);
LAB_02600a80:
              uVar6 = *(undefined4 *)(iVar3 + 4);
            }
            else {
              uVar6 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
            }
            puVar4 = (undefined4 *)func_0x00784e5c(uVar6,iVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar4;
          }
          else {
            uVar8 = (uint)*(ushort *)(iVar7 + 0x28);
            if (iVar2 == 1) {
              iVar3 = func_0x007b4a04(iVar7);
              iVar7 = *piVar9;
              if (*(ushort *)(iVar7 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == iVar3) {
                    puVar4 = (undefined4 *)
                             (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar8) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
              }
              puVar4 = (undefined4 *)func_0x0076bdec(piVar9,iVar3,uVar8);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar4;
              puVar4 = (undefined4 *)puVar4[1];
            }
            else {
              iVar3 = *piVar9 + uVar8 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xc0);
              puVar4 = *(undefined4 **)(iVar3 + 0xc4);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x02600ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar9,uVar5,puVar4);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar9,uVar5,iVar7);
  return;
}


