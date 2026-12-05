/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12963CC
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void UpdateBehavior(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_UpdateBehavior_012963CC
 * Function entry: 012963cc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x026008bc: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_UpdateBehavior_012963CC(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined1 *puVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined1 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  if (*(char *)(_UNK_01296504 + 0x12963e4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01296508 + 0x12963f8));
    *(undefined1 *)(_UNK_0129650c + 0x129640c) = 1;
  }
  piVar7 = (int *)(param_1 + 0x30);
  iVar2 = func_0x027799a4(*piVar7 - *(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),0);
  iVar8 = *(int *)(param_1 + 0x20);
  *piVar7 = iVar2;
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar8 + 0x1c);
  uVar3 = func_0x0278350c(piVar7,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar3,0);
  iVar2 = *(int *)(param_1 + 0x20);
  fVar11 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x24),
                                      (byte)(in_fpscr >> 0x16) & 3);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0250f524(iVar2,fVar12 / fVar11,0,0);
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  iVar8 = *piVar7;
  uVar3 = **(undefined4 **)(_UNK_01296510 + 0x12964ec);
  iVar2 = *(int *)(param_1 + 0x34);
  puVar10 = &uStack00000018;
  while( true ) {
    iVar5 = iVar2;
    *(undefined4 *)(puVar10 + -4) = in_stack_00000014;
    *(undefined1 **)(puVar10 + -8) = in_stack_00000010;
    *(int *)(puVar10 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r8;
    *(int *)(puVar10 + -0x14) = in_stack_0000000c;
    *(undefined4 *)(puVar10 + -0x18) = in_stack_00000008;
    *(undefined4 *)(puVar10 + -0x1c) = in_stack_00000004;
    *(undefined4 *)(puVar10 + -0x20) = in_stack_00000000;
    in_stack_00000010 = puVar10 + -8;
    if (*(int *)(iVar5 + 0x2c) == 0) break;
    in_stack_00000014 = 0x26008c0;
    iVar2 = *(int *)(iVar5 + 0x2c);
    in_stack_0000000c = iVar5;
    unaff_r9 = iVar8;
    puVar10 = puVar10 + -0x20;
  }
  iVar2 = *(int *)(iVar5 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 8);
  piVar7 = *(int **)(iVar5 + 0x10);
  if (*(short *)(iVar2 + 0x28) == -1) {
    func_0x00784f34(iVar2,iVar8,uVar3);
  }
  iVar4 = func_0x007b49ac(iVar2);
  if (iVar4 == 0) {
    if (*(char *)(iVar2 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar8,iVar2);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar2 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar7 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar7 + 0xa1);
      }
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if (piVar7 != (int *)0x0) {
          if ((*(byte *)(*piVar7 + 0xa1) & 1) != 0) {
            return;
          }
          iVar5 = func_0x007b4994(iVar2);
          func_0x007b4a04(iVar2);
          iVar4 = func_0x00769d20();
          if (iVar5 == 1) {
            if (iVar4 == 1) {
              iVar5 = *piVar7;
              if (*(ushort *)(iVar5 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar2 + 0xc)) {
                    iVar5 = iVar5 + (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar2 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar5 + 0xb6));
              }
              iVar5 = func_0x0076bdec(piVar7);
LAB_02600a80:
              uVar3 = *(undefined4 *)(iVar5 + 4);
            }
            else {
              uVar3 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(iVar2 + 0x28) * 8 + 0xc4);
            }
            puVar6 = (undefined4 *)func_0x00784e5c(uVar3,iVar2);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar9 = (uint)*(ushort *)(iVar2 + 0x28);
            if (iVar4 == 1) {
              iVar2 = func_0x007b4a04(iVar2);
              iVar5 = *piVar7;
              if (*(ushort *)(iVar5 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             (iVar5 + (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar9) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar5 + 0xb6));
              }
              puVar6 = (undefined4 *)func_0x0076bdec(piVar7,iVar2,uVar9);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              iVar2 = *piVar7 + uVar9 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc0);
              puVar6 = *(undefined4 **)(iVar2 + 0xc4);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x02600ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar7,iVar8,puVar6);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar7,iVar8,iVar2);
  return;
}


