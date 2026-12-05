/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12963AC
 * Type: NetworkAIPawn
 * IL2CPP signature: protected override void UnRegisterEntity() { }
 * Ghidra function: FF1622_T04670_M0068_UnRegisterEntity
 * Function entry: 012963ac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_T04670_M0068_UnRegisterEntity(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_026008a0(*(int *)(param_1 + 0x2c),param_2);
  }
  iVar6 = *(int *)(param_1 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  piVar8 = *(int **)(param_1 + 0x10);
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
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(param_1 + 0xc) != 0)) {
        if (piVar8 != (int *)0x0) {
          if ((*(byte *)(*piVar8 + 0xa1) & 1) != 0) {
            return;
          }
          iVar2 = func_0x007b4994(iVar6);
          func_0x007b4a04(iVar6);
          iVar3 = func_0x00769d20();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              iVar2 = *piVar8;
              if (*(ushort *)(iVar2 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar6 + 0xc)) {
                    iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar6 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
              }
              iVar2 = func_0x0076bdec(piVar8);
LAB_02600a80:
              uVar4 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar4 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)(iVar6 + 0x28) * 8 + 0xc4);
            }
            puVar5 = (undefined4 *)func_0x00784e5c(uVar4,iVar6);
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
          }
          else {
            uVar7 = (uint)*(ushort *)(iVar6 + 0x28);
            if (iVar3 == 1) {
              iVar6 = func_0x007b4a04(iVar6);
              iVar2 = *piVar8;
              if (*(ushort *)(iVar2 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == iVar6) {
                    puVar5 = (undefined4 *)
                             (iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar7) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
              }
              puVar5 = (undefined4 *)func_0x0076bdec(piVar8,iVar6,uVar7);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              iVar6 = *piVar8 + uVar7 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0xc0);
              puVar5 = *(undefined4 **)(iVar6 + 0xc4);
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


