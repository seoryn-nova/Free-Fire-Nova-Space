/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52FBC
 * Type: PlayerReaper
 * IL2CPP signature: public override void OnTriggerExit(Collider mvYAplG) { }
 * Ghidra function: FF1622_PlayerReaper_public_override_void_OnTriggerExit_00B52FBC
 * Function entry: 00b52fbc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x02600ea8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_override_void_OnTriggerExit_00B52FBC(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r7;
  uint uVar8;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined1 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = *(int *)(unaff_r5 + 0x14);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x0252ad64(iVar7,0);
  if (iVar7 == 1) {
    iVar4 = *(int *)(unaff_r4 + 0x2c);
    iVar7 = 1;
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar7 != 0) {
      piVar5 = *(int **)(iVar4 + 0x10);
      uVar6 = **(undefined4 **)(_UNK_00b5303c + 0xb5301c);
      puVar10 = &uStack00000018;
      while( true ) {
        iVar4 = iVar7;
        *(undefined4 *)(puVar10 + -4) = in_stack_00000014;
        *(undefined1 **)(puVar10 + -8) = in_stack_00000010;
        *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
        *(int **)(puVar10 + -0x10) = unaff_r8;
        *(int *)(puVar10 + -0x14) = unaff_r7;
        *(undefined4 *)(puVar10 + -0x18) = in_stack_00000008;
        *(undefined4 *)(puVar10 + -0x1c) = in_stack_00000004;
        *(undefined4 *)(puVar10 + -0x20) = in_stack_00000000;
        in_stack_00000010 = puVar10 + -8;
        if (*(int *)(iVar4 + 0x2c) == 0) break;
        in_stack_00000014 = 0x2600eac;
        iVar7 = *(int *)(iVar4 + 0x2c);
        unaff_r7 = iVar4;
        unaff_r8 = piVar5;
        puVar10 = puVar10 + -0x20;
      }
      iVar7 = *(int *)(iVar4 + 0x14);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar4 + 8);
      piVar9 = *(int **)(iVar4 + 0x10);
      if (*(short *)(iVar7 + 0x28) == -1) {
        func_0x00784f34(iVar7,piVar5,uVar6);
      }
      iVar2 = func_0x007b49ac(iVar7);
      if (iVar2 == 0) {
        if (*(char *)(iVar7 + 0x2a) != '\x01') goto LAB_02600fac;
      }
      else {
        uVar1 = *(ushort *)(iVar7 + 0x28);
        if (*(char *)(iVar7 + 0x2a) == '\x01') {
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
                iVar2 = func_0x00769d20();
                if (iVar4 == 1) {
                  if (iVar2 == 1) {
                    iVar4 = *piVar9;
                    if (*(ushort *)(iVar4 + 0xb6) != 0) {
                      uVar1 = 0;
                      do {
                        if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) ==
                            *(int *)(iVar7 + 0xc)) {
                          iVar4 = iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) +
                                          (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                          goto LAB_02601204;
                        }
                        uVar1 = uVar1 + 1;
                      } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
                    }
                    iVar4 = func_0x0076bdec(piVar9);
LAB_02601204:
                    uVar6 = *(undefined4 *)(iVar4 + 4);
                  }
                  else {
                    uVar6 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
                  }
                  puVar3 = (undefined4 *)func_0x00784e5c(uVar6,iVar7);
                  UNRECOVERED_JUMPTABLE_00 = (code *)*puVar3;
                }
                else {
                  uVar8 = (uint)*(ushort *)(iVar7 + 0x28);
                  if (iVar2 == 1) {
                    iVar7 = func_0x007b4a04(iVar7);
                    iVar4 = *piVar9;
                    if (*(ushort *)(iVar4 + 0xb6) != 0) {
                      uVar1 = 0;
                      do {
                        if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == iVar7) {
                          puVar3 = (undefined4 *)
                                   (iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4)
                                            + uVar8) * 8 + 0xc0);
                          goto LAB_02601230;
                        }
                        uVar1 = uVar1 + 1;
                      } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
                    }
                    puVar3 = (undefined4 *)func_0x0076bdec(piVar9,iVar7,uVar8);
LAB_02601230:
                    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar3;
                    puVar3 = (undefined4 *)puVar3[1];
                  }
                  else {
                    iVar7 = *piVar9 + uVar8 * 8;
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar7 + 0xc0);
                    puVar3 = *(undefined4 **)(iVar7 + 0xc4);
                  }
                }
                    /* WARNING: Could not recover jumptable at 0x02601244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(piVar9,piVar5,puVar3);
                return;
              }
              goto LAB_02601074;
            }
          }
LAB_02600fac:
                    /* WARNING: Could not recover jumptable at 0x02600fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(piVar9,piVar5,iVar7);
          return;
        }
        if (uVar1 != 0xffff) {
          if (piVar9 != (int *)0x0) {
            uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
          }
          if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) &&
             (uVar8 = *(uint *)(iVar4 + 0xc), uVar8 != 0)) {
            if (piVar9 != (int *)0x0) {
              uVar8 = (uint)*(byte *)(*piVar9 + 0xa1);
            }
            if (piVar9 != (int *)0x0 && (uVar8 & 1) != 0) {
              return;
            }
            iVar4 = func_0x007b4994(iVar7);
            func_0x007b4a04(iVar7);
            iVar2 = func_0x00769d20();
            if (iVar4 == 1) {
              if (iVar2 == 1) {
                iVar4 = *piVar5;
                if (*(ushort *)(iVar4 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc))
                    {
                      iVar4 = iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      (uint)*(ushort *)(iVar7 + 0x28)) * 8 + 0xc0;
                      goto LAB_026011b0;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
                }
                iVar4 = func_0x0076bdec(piVar5);
LAB_026011b0:
                uVar6 = *(undefined4 *)(iVar4 + 4);
              }
              else {
                uVar6 = *(undefined4 *)(*piVar5 + (uint)*(ushort *)(iVar7 + 0x28) * 8 + 0xc4);
              }
              puVar3 = (undefined4 *)func_0x00784e5c(uVar6,iVar7);
              UNRECOVERED_JUMPTABLE_00 = (code *)*puVar3;
            }
            else {
              uVar8 = (uint)*(ushort *)(iVar7 + 0x28);
              if (iVar2 == 1) {
                iVar7 = func_0x007b4a04(iVar7);
                iVar4 = *piVar5;
                if (*(ushort *)(iVar4 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == iVar7) {
                      puVar3 = (undefined4 *)
                               (iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) +
                                        uVar8) * 8 + 0xc0);
                      goto LAB_026011dc;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
                }
                puVar3 = (undefined4 *)func_0x0076bdec(piVar5,iVar7,uVar8);
LAB_026011dc:
                UNRECOVERED_JUMPTABLE_00 = (code *)*puVar3;
                puVar3 = (undefined4 *)puVar3[1];
              }
              else {
                iVar7 = *piVar5 + uVar8 * 8;
                UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar7 + 0xc0);
                puVar3 = *(undefined4 **)(iVar7 + 0xc4);
              }
            }
                    /* WARNING: Could not recover jumptable at 0x026011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(piVar5,puVar3);
            return;
          }
        }
      }
LAB_02601074:
                    /* WARNING: Could not recover jumptable at 0x02601084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(piVar5,iVar7);
      return;
    }
  }
  return;
}


