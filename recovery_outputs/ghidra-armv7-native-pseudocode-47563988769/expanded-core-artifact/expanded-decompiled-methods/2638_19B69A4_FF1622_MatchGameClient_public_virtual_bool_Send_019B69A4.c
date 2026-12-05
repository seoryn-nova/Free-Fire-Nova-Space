/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B69A4
 * Type: MatchGameClient
 * IL2CPP signature: public virtual bool Send(uint messageID, UDPClientMessageBase msg, byte sendOption = 0, bool cacheMsgAnyWay = False) { }
 * Ghidra function: FF1622_MatchGameClient_public_virtual_bool_Send_019B69A4
 * Function entry: 019b69a4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0260afa8: Changing call to branch */

void FF1622_MatchGameClient_public_virtual_bool_Send_019B69A4(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *puVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_r9;
  undefined1 *puVar10;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  uint in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  
  if ((param_1 == 0) ||
     (iVar3 = func_0x01e54e44(param_1,**(undefined4 **)(iRam019b6af4 + 0x19b69b8)), iVar3 == 0)) {
    return;
  }
  if (*(int *)(unaff_r4 + 0xc) < 0) {
    iVar3 = 0;
LAB_019b6ab8:
    iVar7 = func_0x01e54e44(*(undefined4 *)(unaff_r4 + 8),
                            **(undefined4 **)(iRam019b6af8 + 0x19b6ac4));
    if (iVar3 != iVar7) {
      return;
    }
    uVar4 = 1;
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0xffffffff;
    iVar3 = 0;
    uVar9 = 0;
    do {
      iVar7 = *(int *)(unaff_r4 + 8);
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar7 + 0xc) <= uVar9) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar8 = *(int **)(iVar7 + uVar9 * 4 + 0x10);
      if (piVar8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar7 = piVar8[2];
      if (iVar7 == 1) {
        iVar7 = (**(code **)(*piVar8 + 0xf0))(piVar8,*(undefined4 *)(*piVar8 + 0xf4));
        piVar8[2] = iVar7;
      }
      if (iVar7 == 2) {
        iVar7 = (**(code **)(*piVar8 + 0xe0))(piVar8,*(undefined4 *)(*piVar8 + 0xe4));
        iVar3 = iVar3 + 1;
        if (iVar7 == 1) {
          func_0x019b67e8();
        }
      }
      else if (iVar7 == 3) {
        uVar6 = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 <= *(int *)(unaff_r4 + 0xc));
    if ((int)uVar6 < 0) goto LAB_019b6ab8;
    uVar4 = 0;
  }
  puVar10 = &uStack00000020;
  if (*(char *)(iRam019b67d0 + 0x19b66c0) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam019b67d4 + 0x19b66d4));
    *(undefined1 *)(iRam019b67d8 + 0x19b66e8) = 1;
  }
  if (*(int *)(unaff_r4 + 8) != 0) {
    iVar3 = func_0x01e54e44(*(int *)(unaff_r4 + 8),**(undefined4 **)(iRam019b67dc + 0x19b66fc));
    if (0 < iVar3) {
      uVar9 = 0;
      puVar5 = *(undefined4 **)(iRam019b67e0 + 0x19b6718);
      do {
        iVar3 = *(int *)(unaff_r4 + 8);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar3 + 0xc) <= uVar9) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        piVar8 = *(int **)(iVar3 + uVar9 * 4 + 0x10);
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if (piVar8[2] != 0) {
          (**(code **)(*piVar8 + 0xf8))(piVar8,*(undefined4 *)(*piVar8 + 0xfc));
        }
        iVar3 = func_0x01e54e44(*(undefined4 *)(unaff_r4 + 8),*puVar5);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar3);
    }
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  iVar3 = iRam019b67e4;
  iVar7 = *(int *)(unaff_r4 + 0x10);
  if (iVar7 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x10) = 0;
  uVar2 = **(undefined4 **)(iVar3 + 0x19b67c0);
  while( true ) {
    iVar3 = iVar7;
    *(undefined4 *)(puVar10 + -4) = in_stack_0000001c;
    *(undefined1 **)(puVar10 + -8) = in_stack_00000018;
    *(undefined4 *)(puVar10 + -0xc) = in_stack_00000014;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r9;
    *(uint *)(puVar10 + -0x14) = in_stack_00000010;
    *(undefined4 *)(puVar10 + -0x18) = in_stack_0000000c;
    *(undefined4 *)(puVar10 + -0x1c) = in_stack_00000008;
    *(undefined4 *)(puVar10 + -0x20) = in_stack_00000004;
    *(int *)(puVar10 + -0x24) = in_stack_00000000;
    in_stack_00000018 = puVar10 + -8;
    puVar10 = puVar10 + -0x28;
    if (*(int *)(iVar3 + 0x2c) == 0) break;
    in_stack_0000001c = 0x260afac;
    iVar7 = *(int *)(iVar3 + 0x2c);
    in_stack_00000000 = iVar3;
    in_stack_00000010 = uVar6;
    in_stack_00000014 = uVar4;
  }
  puVar5 = *(undefined4 **)(iVar3 + 0x14);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar3 + 8);
  piVar8 = *(int **)(iVar3 + 0x10);
  if (*(short *)(puVar5 + 10) == -1) {
    func_0x00784f34(puVar5,uVar4,uVar6,uVar2);
  }
  iVar7 = func_0x007b49ac(puVar5);
  if (iVar7 == 0) {
    if (*(char *)((int)puVar5 + 0x2a) == '\x02') {
LAB_0260b0a4:
                    /* WARNING: Could not recover jumptable at 0x0260b0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(uVar4,uVar6,puVar5);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(puVar5 + 10);
    if (uVar1 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar8 + 0xa1);
      }
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if (piVar8 == (int *)0x0) goto LAB_0260b0a4;
        if ((*(byte *)(*piVar8 + 0xa1) & 1) != 0) {
          return;
        }
        iVar3 = func_0x007b4994(puVar5);
        func_0x007b4a04(puVar5);
        iVar7 = func_0x00769d20();
        if (iVar3 == 1) {
          if (iVar7 == 1) {
            iVar3 = *piVar8;
            if (*(ushort *)(iVar3 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == puVar5[3]) {
                  iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(puVar5 + 10)) * 8 + 0xc0;
                  goto LAB_0260b184;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
            }
            iVar3 = func_0x0076bdec(piVar8);
LAB_0260b184:
            uVar2 = *(undefined4 *)(iVar3 + 4);
          }
          else {
            uVar2 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)(puVar5 + 10) * 8 + 0xc4);
          }
          puVar5 = (undefined4 *)func_0x00784e5c(uVar2,puVar5);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
        }
        else {
          uVar9 = (uint)*(ushort *)(puVar5 + 10);
          if (iVar7 == 1) {
            iVar3 = func_0x007b4a04(puVar5);
            iVar7 = *piVar8;
            if (*(ushort *)(iVar7 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8) == iVar3) {
                  puVar5 = (undefined4 *)
                           (iVar7 + (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar1 * 8 + 4) + uVar9)
                                    * 8 + 0xc0);
                  goto LAB_0260b1b0;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar7 + 0xb6));
            }
            puVar5 = (undefined4 *)func_0x0076bdec(piVar8,iVar3,uVar9);
LAB_0260b1b0:
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            iVar3 = *piVar8 + uVar9 * 8;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar3 + 0xc0);
            puVar5 = *(undefined4 **)(iVar3 + 0xc4);
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0260b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar8,uVar4,uVar6,puVar5);
  return;
}


