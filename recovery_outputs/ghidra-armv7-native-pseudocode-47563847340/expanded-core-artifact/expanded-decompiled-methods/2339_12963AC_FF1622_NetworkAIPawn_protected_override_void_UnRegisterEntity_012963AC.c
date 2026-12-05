/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12963AC
 * Type: NetworkAIPawn
 * IL2CPP signature: protected override void UnRegisterEntity() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_override_void_UnRegisterEntity_012963AC
 * Function entry: 012963ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x026008bc: Changing call to branch */

void FF1622_NetworkAIPawn_protected_override_void_UnRegisterEntity_012963AC
               (int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar6;
  int unaff_r7;
  uint uVar7;
  undefined4 unaff_r8;
  int *piVar8;
  undefined4 unaff_r9;
  undefined1 *unaff_r11;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  
  puVar9 = (undefined1 *)register0x00000054;
  while( true ) {
    iVar3 = param_1;
    *(undefined4 *)(puVar9 + -4) = unaff_lr;
    *(undefined1 **)(puVar9 + -8) = unaff_r11;
    *(undefined4 *)(puVar9 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar9 + -0x10) = unaff_r8;
    *(int *)(puVar9 + -0x14) = unaff_r7;
    *(undefined4 *)(puVar9 + -0x18) = unaff_r6;
    *(undefined4 *)(puVar9 + -0x1c) = unaff_r5;
    *(undefined4 *)(puVar9 + -0x20) = unaff_r4;
    unaff_r11 = puVar9 + -8;
    if (*(int *)(iVar3 + 0x2c) == 0) break;
    unaff_lr = 0x26008c0;
    param_1 = *(int *)(iVar3 + 0x2c);
    unaff_r7 = iVar3;
    unaff_r9 = param_2;
    puVar9 = puVar9 + -0x20;
  }
  iVar6 = *(int *)(iVar3 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 8);
  piVar8 = *(int **)(iVar3 + 0x10);
  if (*(short *)(iVar6 + 0x28) == -1) {
    func_0x00784f34(iVar6);
  }
  iVar2 = func_0x007b49ac(iVar6);
  if (iVar2 == 0) {
    if (*(char *)(iVar6 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_2,iVar6);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar6 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar8 + 0xa1);
      }
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if (piVar8 != (int *)0x0) {
          if ((*(byte *)(*piVar8 + 0xa1) & 1) != 0) {
            return;
          }
          iVar3 = func_0x007b4994(iVar6);
          func_0x007b4a04(iVar6);
          iVar2 = func_0x00769d20();
          if (iVar3 == 1) {
            if (iVar2 == 1) {
              iVar3 = *piVar8;
              if (*(ushort *)(iVar3 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar6 + 0xc)) {
                    iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar6 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
              }
              iVar3 = func_0x0076bdec(piVar8);
LAB_02600a80:
              uVar4 = *(undefined4 *)(iVar3 + 4);
            }
            else {
              uVar4 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)(iVar6 + 0x28) * 8 + 0xc4);
            }
            puVar5 = (undefined4 *)func_0x00784e5c(uVar4,iVar6);
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
          }
          else {
            uVar7 = (uint)*(ushort *)(iVar6 + 0x28);
            if (iVar2 == 1) {
              iVar3 = func_0x007b4a04(iVar6);
              iVar6 = *piVar8;
              if (*(ushort *)(iVar6 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8) == iVar3) {
                    puVar5 = (undefined4 *)
                             (iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar7) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar6 + 0xb6));
              }
              puVar5 = (undefined4 *)func_0x0076bdec(piVar8,iVar3,uVar7);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              iVar3 = *piVar8 + uVar7 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xc0);
              puVar5 = *(undefined4 **)(iVar3 + 0xc4);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x02600ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar8,param_2,puVar5);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar8,param_2,iVar6);
  return;
}


