/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12963CC
 * Type: NetworkAIPawn
 * IL2CPP signature: public virtual void UpdateBehavior(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_virtual_void_UpdateBehavior_012963CC
 * Function entry: 012963cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_virtual_void_UpdateBehavior_012963CC(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  
  if (*(char *)(_UNK_01296504 + 0x12963e4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01296508 + 0x12963f8));
    *(undefined1 *)(_UNK_0129650c + 0x129640c) = 1;
  }
  piVar6 = (int *)(param_1 + 0x30);
  iVar2 = func_0x027799a4(*piVar6 - *(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),0);
  iVar7 = *(int *)(param_1 + 0x20);
  *piVar6 = iVar2;
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar7 + 0x1c);
  uVar3 = func_0x0278350c(piVar6,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar3,0);
  iVar2 = *(int *)(param_1 + 0x20);
  fVar10 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24),
                                      (byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x24),
                                      (byte)(in_fpscr >> 0x16) & 3);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0250f524(iVar2,fVar11 / fVar10,0,0);
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 == 0) {
    return;
  }
  iVar7 = *piVar6;
  if (*(int *)(iVar2 + 0x2c) != 0) {
    FUN_026008a0(*(int *)(iVar2 + 0x2c),iVar7,**(undefined4 **)(_UNK_01296510 + 0x12964ec));
  }
  iVar8 = *(int *)(iVar2 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 8);
  piVar6 = *(int **)(iVar2 + 0x10);
  if (*(short *)(iVar8 + 0x28) == -1) {
    func_0x00784f34(iVar8);
  }
  iVar4 = func_0x007b49ac(iVar8);
  if (iVar4 == 0) {
    if (*(char *)(iVar8 + 0x2a) == '\x01') {
LAB_026009b8:
                    /* WARNING: Could not recover jumptable at 0x026009c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar7,iVar8);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar8 + 0x28);
    if (uVar1 != 0xffff) {
      if (piVar6 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar6 + 0xa1);
      }
      if ((piVar6 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar2 + 0xc) != 0)) {
        if (piVar6 != (int *)0x0) {
          if ((*(byte *)(*piVar6 + 0xa1) & 1) != 0) {
            return;
          }
          iVar2 = func_0x007b4994(iVar8);
          func_0x007b4a04(iVar8);
          iVar4 = func_0x00769d20();
          if (iVar2 == 1) {
            if (iVar4 == 1) {
              iVar2 = *piVar6;
              if (*(ushort *)(iVar2 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar8 + 0xc)) {
                    iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar8 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
              }
              iVar2 = func_0x0076bdec(piVar6);
LAB_02600a80:
              uVar3 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar3 = *(undefined4 *)(*piVar6 + (uint)*(ushort *)(iVar8 + 0x28) * 8 + 0xc4);
            }
            puVar5 = (undefined4 *)func_0x00784e5c(uVar3,iVar8);
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
          }
          else {
            uVar9 = (uint)*(ushort *)(iVar8 + 0x28);
            if (iVar4 == 1) {
              iVar2 = func_0x007b4a04(iVar8);
              iVar8 = *piVar6;
              if (*(ushort *)(iVar8 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                    puVar5 = (undefined4 *)
                             (iVar8 + (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar9) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar8 + 0xb6));
              }
              puVar5 = (undefined4 *)func_0x0076bdec(piVar6,iVar2,uVar9);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              iVar2 = *piVar6 + uVar9 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc0);
              puVar5 = *(undefined4 **)(iVar2 + 0xc4);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x02600ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(piVar6,iVar7,puVar5);
          return;
        }
        goto LAB_026009b8;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x026009e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar6,iVar7,iVar8);
  return;
}


