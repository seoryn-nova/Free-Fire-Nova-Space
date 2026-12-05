/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB52F08
 * Type: PlayerReaper
 * IL2CPP signature: public override void OnTriggerEnter(Collider mvYAplG) { }
 * Ghidra function: FF1622_PlayerReaper_public_override_void_OnTriggerEnter_00B52F08
 * Function entry: 00b52f08
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x02600ea8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_override_void_OnTriggerEnter_00B52F08(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r7;
  uint uVar9;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *piVar10;
  undefined1 *puVar11;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined1 *in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  
  func_0x00775e50(**(undefined4 **)(_UNK_00b53028 + 0xb52f14));
  *(undefined1 *)(_UNK_00b5302c + 0xb52f28) = 1;
  iVar2 = **(int **)(_UNK_00b53030 + 0xb52f30);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00b53034 + 0xb52f58);
  }
  iVar7 = *(int *)(unaff_r4 + 0x28);
  uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 4);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar8 = *(undefined4 *)(iVar7 + 0x14);
  if (((*(byte *)(**(int **)(_UNK_00b53038 + 0xb52f84) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00b53038 + 0xb52f84) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar6,uVar8,0);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 0x28);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x0252ad64(iVar2,0);
  if (iVar2 == 1) {
    iVar7 = *(int *)(unaff_r4 + 0x2c);
    iVar2 = 1;
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0xc);
    }
    if (iVar7 != 0 && iVar2 != 0) {
      piVar5 = *(int **)(iVar7 + 0x10);
      uVar6 = **(undefined4 **)(_UNK_00b5303c + 0xb5301c);
      puVar11 = &uStack00000018;
      while( true ) {
        iVar7 = iVar2;
        *(undefined4 *)(puVar11 + -4) = in_stack_00000014;
        *(undefined1 **)(puVar11 + -8) = in_stack_00000010;
        *(undefined4 *)(puVar11 + -0xc) = unaff_r9;
        *(int **)(puVar11 + -0x10) = unaff_r8;
        *(int *)(puVar11 + -0x14) = unaff_r7;
        *(undefined4 *)(puVar11 + -0x18) = in_stack_00000008;
        *(undefined4 *)(puVar11 + -0x1c) = in_stack_00000004;
        *(undefined4 *)(puVar11 + -0x20) = in_stack_00000000;
        in_stack_00000010 = puVar11 + -8;
        if (*(int *)(iVar7 + 0x2c) == 0) break;
        in_stack_00000014 = 0x2600eac;
        iVar2 = *(int *)(iVar7 + 0x2c);
        unaff_r7 = iVar7;
        unaff_r8 = piVar5;
        puVar11 = puVar11 + -0x20;
      }
      iVar2 = *(int *)(iVar7 + 0x14);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar7 + 8);
      piVar10 = *(int **)(iVar7 + 0x10);
      if (*(short *)(iVar2 + 0x28) == -1) {
        func_0x00784f34(iVar2,piVar5,uVar6);
      }
      iVar3 = func_0x007b49ac(iVar2);
      if (iVar3 == 0) {
        if (*(char *)(iVar2 + 0x2a) != '\x01') goto LAB_02600fac;
      }
      else {
        uVar1 = *(ushort *)(iVar2 + 0x28);
        if (*(char *)(iVar2 + 0x2a) == '\x01') {
          if (uVar1 != 0xffff) {
            if (piVar10 != (int *)0x0) {
              uVar1 = (ushort)*(byte *)(*piVar10 + 0xa1);
            }
            if ((piVar10 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar7 + 0xc) != 0)) {
              if (piVar10 != (int *)0x0) {
                if ((*(byte *)(*piVar10 + 0xa1) & 1) != 0) {
                  return;
                }
                iVar7 = func_0x007b4994(iVar2);
                func_0x007b4a04(iVar2);
                iVar3 = func_0x00769d20();
                if (iVar7 == 1) {
                  if (iVar3 == 1) {
                    iVar7 = *piVar10;
                    if (*(ushort *)(iVar7 + 0xb6) != 0) {
                      uVar1 = 0;
                      do {
                        if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) ==
                            *(int *)(iVar2 + 0xc)) {
                          iVar7 = iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) +
                                          (uint)*(ushort *)(iVar2 + 0x28)) * 8 + 0xc0;
                          goto LAB_02601204;
                        }
                        uVar1 = uVar1 + 1;
                      } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
                    }
                    iVar7 = func_0x0076bdec(piVar10);
LAB_02601204:
                    uVar6 = *(undefined4 *)(iVar7 + 4);
                  }
                  else {
                    uVar6 = *(undefined4 *)(*piVar10 + (uint)*(ushort *)(iVar2 + 0x28) * 8 + 0xc4);
                  }
                  puVar4 = (undefined4 *)func_0x00784e5c(uVar6,iVar2);
                  UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
                }
                else {
                  uVar9 = (uint)*(ushort *)(iVar2 + 0x28);
                  if (iVar3 == 1) {
                    iVar2 = func_0x007b4a04(iVar2);
                    iVar7 = *piVar10;
                    if (*(ushort *)(iVar7 + 0xb6) != 0) {
                      uVar1 = 0;
                      do {
                        if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                          puVar4 = (undefined4 *)
                                   (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4)
                                            + uVar9) * 8 + 0xc0);
                          goto LAB_02601230;
                        }
                        uVar1 = uVar1 + 1;
                      } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
                    }
                    puVar4 = (undefined4 *)func_0x0076bdec(piVar10,iVar2,uVar9);
LAB_02601230:
                    UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
                    puVar4 = (undefined4 *)puVar4[1];
                  }
                  else {
                    iVar2 = *piVar10 + uVar9 * 8;
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xc0);
                    puVar4 = *(undefined4 **)(iVar2 + 0xc4);
                  }
                }
                    /* WARNING: Could not recover jumptable at 0x02601244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE_00)(piVar10,piVar5,puVar4);
                return;
              }
              goto LAB_02601074;
            }
          }
LAB_02600fac:
                    /* WARNING: Could not recover jumptable at 0x02600fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)(piVar10,piVar5,iVar2);
          return;
        }
        if (uVar1 != 0xffff) {
          if (piVar10 != (int *)0x0) {
            uVar1 = (ushort)*(byte *)(*piVar10 + 0xa1);
          }
          if ((piVar10 == (int *)0x0 || (uVar1 & 1) == 0) &&
             (uVar9 = *(uint *)(iVar7 + 0xc), uVar9 != 0)) {
            if (piVar10 != (int *)0x0) {
              uVar9 = (uint)*(byte *)(*piVar10 + 0xa1);
            }
            if (piVar10 != (int *)0x0 && (uVar9 & 1) != 0) {
              return;
            }
            iVar7 = func_0x007b4994(iVar2);
            func_0x007b4a04(iVar2);
            iVar3 = func_0x00769d20();
            if (iVar7 == 1) {
              if (iVar3 == 1) {
                iVar7 = *piVar5;
                if (*(ushort *)(iVar7 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar2 + 0xc))
                    {
                      iVar7 = iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      (uint)*(ushort *)(iVar2 + 0x28)) * 8 + 0xc0;
                      goto LAB_026011b0;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
                }
                iVar7 = func_0x0076bdec(piVar5);
LAB_026011b0:
                uVar6 = *(undefined4 *)(iVar7 + 4);
              }
              else {
                uVar6 = *(undefined4 *)(*piVar5 + (uint)*(ushort *)(iVar2 + 0x28) * 8 + 0xc4);
              }
              puVar4 = (undefined4 *)func_0x00784e5c(uVar6,iVar2);
              UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
            }
            else {
              uVar9 = (uint)*(ushort *)(iVar2 + 0x28);
              if (iVar3 == 1) {
                iVar2 = func_0x007b4a04(iVar2);
                iVar7 = *piVar5;
                if (*(ushort *)(iVar7 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                      puVar4 = (undefined4 *)
                               (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) +
                                        uVar9) * 8 + 0xc0);
                      goto LAB_026011dc;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
                }
                puVar4 = (undefined4 *)func_0x0076bdec(piVar5,iVar2,uVar9);
LAB_026011dc:
                UNRECOVERED_JUMPTABLE_00 = (code *)*puVar4;
                puVar4 = (undefined4 *)puVar4[1];
              }
              else {
                iVar2 = *piVar5 + uVar9 * 8;
                UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xc0);
                puVar4 = *(undefined4 **)(iVar2 + 0xc4);
              }
            }
                    /* WARNING: Could not recover jumptable at 0x026011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(piVar5,puVar4);
            return;
          }
        }
      }
LAB_02601074:
                    /* WARNING: Could not recover jumptable at 0x02601084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(piVar5,iVar2);
      return;
    }
  }
  return;
}


