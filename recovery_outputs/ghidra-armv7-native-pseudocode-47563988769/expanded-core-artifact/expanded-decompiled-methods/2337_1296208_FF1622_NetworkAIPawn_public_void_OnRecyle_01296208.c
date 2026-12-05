/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296208
 * Type: NetworkAIPawn
 * IL2CPP signature: public void OnRecyle() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_OnRecyle_01296208
 * Function entry: 01296208
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x026008bc: Changing call to branch */

void FF1622_NetworkAIPawn_public_void_OnRecyle_01296208(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r5;
  int unaff_r6;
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
  
  iVar7 = *(int *)(unaff_r6 + 0x1c);
  uVar2 = func_0x0278350c();
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar7,uVar2,0);
  if (*(int *)(unaff_r4 + 0x34) == 0) {
    return;
  }
  uVar2 = *unaff_r5;
  uVar6 = **(undefined4 **)(FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250 + iRam0129627c + 4);
  iVar7 = *(int *)(unaff_r4 + 0x34);
  puVar10 = &uStack00000020;
  while( true ) {
    iVar4 = iVar7;
    *(undefined4 *)(puVar10 + -4) = in_stack_0000001c;
    *(undefined1 **)(puVar10 + -8) = in_stack_00000018;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r8;
    *(int *)(puVar10 + -0x14) = in_stack_00000014;
    *(undefined4 *)(puVar10 + -0x18) = in_stack_00000010;
    *(undefined4 *)(puVar10 + -0x1c) = in_stack_0000000c;
    *(undefined4 *)(puVar10 + -0x20) = in_stack_00000008;
    in_stack_00000018 = puVar10 + -8;
    if (*(int *)(iVar4 + 0x2c) == 0) break;
    in_stack_0000001c = 0x26008c0;
    iVar7 = *(int *)(iVar4 + 0x2c);
    in_stack_00000014 = iVar4;
    unaff_r9 = uVar2;
    puVar10 = puVar10 + -0x20;
  }
  iVar7 = *(int *)(iVar4 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 8);
  piVar9 = *(int **)(iVar4 + 0x10);
  if (*(short *)(iVar7 + 0x28) == -1) {
    func_0x00784f34(iVar7,uVar2,uVar6);
  }
  iVar3 = func_0x007b49ac(iVar7);
  if (iVar3 == 0) {
    if (*(char *)(iVar7 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar2,iVar7);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if (piVar9 != (int *)0x0) {
          if ((*(byte *)(*piVar9 + 0xa1) & 1) != 0) {
            return;
          }
          iVar4 = func_0x007b4994(iVar7);
          func_0x007b4a04(iVar7);
          iVar3 = func_0x00769d20();
          if (iVar4 == 1) {
            if (iVar3 == 1) {
              iVar4 = *piVar9;
              if (*(ushort *)(iVar4 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                    iVar4 = iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
              }
              iVar4 = func_0x0076bdec(piVar9);
LAB_02600a80:
              uVar6 = *(undefined4 *)(iVar4 + 4);
            }
            else {
              uVar6 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
            }
            puVar5 = (undefined4 *)func_0x00784e5c(uVar6,iVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
          }
          else {
            uVar8 = (uint)*(ushort *)(iVar7 + 0x28);
            if (iVar3 == 1) {
              iVar7 = func_0x007b4a04(iVar7);
              iVar4 = *piVar9;
              if (*(ushort *)(iVar4 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == iVar7) {
                    puVar5 = (undefined4 *)
                             (iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar8) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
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
          (*UNRECOVERED_JUMPTABLE)(piVar9,uVar2,puVar5);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar9,uVar2,iVar7);
  return;
}


