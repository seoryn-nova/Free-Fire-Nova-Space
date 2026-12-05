/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1296208
 * Type: NetworkAIPawn
 * IL2CPP signature: public void OnRecyle() { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_OnRecyle_01296208
 * Function entry: 01296208
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_OnRecyle_01296208(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  
  iVar6 = *(int *)(unaff_r6 + 0x1c);
  uVar2 = func_0x0278350c();
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar6,uVar2,0);
  iVar6 = *(int *)(unaff_r4 + 0x34);
  if (iVar6 == 0) {
    return;
  }
  uVar2 = *unaff_r5;
  if (*(int *)(iVar6 + 0x2c) != 0) {
    FUN_026008a0(*(int *)(iVar6 + 0x2c),uVar2,
                 **(undefined4 **)
                   (FF1622_NetworkAIPawn_private_void_qWFNl_m_01296250 + _UNK_0129627c + 4));
  }
  iVar7 = *(int *)(iVar6 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 8);
  piVar9 = *(int **)(iVar6 + 0x10);
  if (*(short *)(iVar7 + 0x28) == -1) {
    func_0x00784f34(iVar7);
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
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar6 + 0xc) != 0)) {
        if (piVar9 != (int *)0x0) {
          if ((*(byte *)(*piVar9 + 0xa1) & 1) != 0) {
            return;
          }
          iVar6 = func_0x007b4994(iVar7);
          func_0x007b4a04(iVar7);
          iVar3 = func_0x00769d20();
          if (iVar6 == 1) {
            if (iVar3 == 1) {
              iVar6 = *piVar9;
              if (*(ushort *)(iVar6 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                    iVar6 = iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                    goto LAB_02600a80;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar6 + 0xb6));
              }
              iVar6 = func_0x0076bdec(piVar9);
LAB_02600a80:
              uVar4 = *(undefined4 *)(iVar6 + 4);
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
              iVar6 = func_0x007b4a04(iVar7);
              iVar7 = *piVar9;
              if (*(ushort *)(iVar7 + 0xb6) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == iVar6) {
                    puVar5 = (undefined4 *)
                             (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      uVar8) * 8 + 0xc0);
                    goto LAB_02600aac;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
              }
              puVar5 = (undefined4 *)func_0x0076bdec(piVar9,iVar6,uVar8);
LAB_02600aac:
              UNRECOVERED_JUMPTABLE = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              iVar6 = *piVar9 + uVar8 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar6 + 0xc0);
              puVar5 = *(undefined4 **)(iVar6 + 0xc4);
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


