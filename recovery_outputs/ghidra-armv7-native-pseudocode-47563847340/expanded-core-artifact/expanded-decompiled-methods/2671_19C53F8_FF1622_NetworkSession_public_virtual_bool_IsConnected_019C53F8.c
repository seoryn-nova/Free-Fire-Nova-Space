/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19C53F8
 * Type: NetworkSession
 * IL2CPP signature: public virtual bool IsConnected() { }
 * Ghidra function: FF1622_NetworkSession_public_virtual_bool_IsConnected_019C53F8
 * Function entry: 019c53f8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Possible PIC construction at 0x02600ea8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkSession_public_virtual_bool_IsConnected_019C53F8(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  uint uVar8;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *piVar9;
  undefined1 *puVar10;
  undefined1 *in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 uStack00000008;
  
  func_0x00775e50();
  FF1622_NetworkSession_protected_void_RequestCloseSession_019C540C[iRam019c5490] = (code)0x1;
  if (((*(byte *)(**(int **)(iRam019c5494 + 0x19c5414) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam019c5494 + 0x19c5414) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c0a80(**(undefined4 **)(iRam019c5498 + 0x19c543c));
  piVar5 = *(int **)(iRam019c54a0 + 0x19c5458);
  **(undefined4 **)(**(int **)(iRam019c549c + 0x19c5454) + 0x5c) = 0;
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(iRam019c555c + 0x19c54b8) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_NetworkSession_protected_virtual_bool_OnConnect_019C54C8 +
                      iRam019c5560 + 4));
    *(undefined1 *)(iRam019c5564 + 0x19c54e0) = 1;
  }
  if (((*(byte *)(**(int **)(iRam019c5568 + 0x19c54e8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam019c5568 + 0x19c54e8) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x019c0a80(**(undefined4 **)(iRam019c556c + 0x19c5510));
  iVar2 = **(int **)(iRam019c5570 + 0x19c5520);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam019c5574 + 0x19c5548);
  }
  *(undefined1 *)(*(int *)(iVar2 + 0x5c) + 5) = 1;
  if (*(char *)(_UNK_019c5b2c + 0x19c5960) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_019c5b30 + 0x19c5974));
    *(undefined1 *)(_UNK_019c5b34 + 0x19c5988) = 1;
  }
  iVar2 = **(int **)(_UNK_019c5b38 + 0x19c5990);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(&LAB_019c59b8 + _UNK_019c5b3c);
  }
  iVar6 = *(int *)(iVar2 + 0x5c);
  if (*(char *)(iVar6 + 4) == '\0') {
    return;
  }
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_019c5b40 + 0x19c59f0);
    iVar6 = *(int *)(iVar2 + 0x5c);
  }
  if (*(char *)(iVar6 + 5) == '\0') {
    return;
  }
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_019c5b44 + 0x19c5a28);
    iVar6 = *(int *)(iVar2 + 0x5c);
  }
  iVar3 = _UNK_019c5b48;
  *(undefined1 *)(iVar6 + 4) = 0;
  piVar5 = *(int **)(iVar3 + 0x19c5a44);
  *(undefined1 *)(*(int *)(iVar2 + 0x5c) + 5) = 0;
  uVar7 = **(undefined4 **)(iVar2 + 0x5c);
  if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar7,0,0);
  if (iVar2 != 1) {
    iVar2 = **(int **)(_UNK_019c5b4c + 0x19c5ad0);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(&LAB_019c5af8 + _UNK_019c5b50);
    }
    iVar6 = **(int **)(iVar2 + 0x5c);
    iVar2 = func_0x019c5b5c();
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    if (*(char *)(_UNK_0292e0dc + 0x292e00c) == '\0') {
      func_0x02aeca40(**(undefined4 **)(_UNK_0292e0e0 + 0x292e020),iVar2,0);
      *(undefined1 *)(_UNK_0292e0e4 + 0x292e034) = 1;
    }
    if (iVar2 == 0) {
      uVar7 = func_0x02aecc14(**(undefined4 **)(_UNK_0292e0f4 + 0x292e064));
      func_0x0278fb84(uVar7,**(undefined4 **)(_UNK_0292e0f8 + 0x292e07c),0);
      puVar4 = *(undefined4 **)(&LAB_0292e090 + _UNK_0292e0fc);
    }
    else {
      iVar3 = func_0x0292def0(iVar6);
      if (iVar3 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0292e170 + 0x292e11c);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(_UNK_0292e174 + 0x292e12c);
          if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
            uVar7 = func_0x02aecc5c(_UNK_0292e178 + 0x292e148);
            func_0x02aecb30(uVar7,0,0);
          }
          *(code **)(_UNK_0292e17c + 0x292e164) = UNRECOVERED_JUMPTABLE;
        }
                    /* WARNING: Could not recover jumptable at 0x0292e16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar6,iVar2);
        return;
      }
      uVar7 = func_0x02aecc14(**(undefined4 **)(_UNK_0292e0e8 + 0x292e09c));
      func_0x026490d8(uVar7,**(undefined4 **)(_UNK_0292e0ec + 0x292e0b4),0);
      puVar4 = *(undefined4 **)(_UNK_0292e0f0 + 0x292e0c8);
    }
    func_0x02aecb30(uVar7,0,*puVar4);
                    /* WARNING: Could not recover jumptable at 0x02aecc6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&SUB_02aecc74 + _UNK_02aecc70))();
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_019c5b54 + 0x19c5a90) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_019c5b54 + 0x19c5a90) + 0x70) == 0)) {
    func_0x00785150();
  }
  piVar5 = (int *)**(undefined4 **)(_UNK_019c5b58 + 0x19c5ab8);
  if (*(char *)(_UNK_019c0a64 + 0x19c099c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_019c0a68 + 0x19c09b0));
    *(undefined1 *)(_UNK_019c0a6c + 0x19c09c4) = 1;
  }
  iVar2 = **(int **)(_UNK_019c0a70 + 0x19c09cc);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(&LAB_019c09f4 + _UNK_019c0a74);
  }
  iVar6 = *(int *)(*(int *)(iVar2 + 0x5c) + 0x18);
  if (iVar6 == 0) {
    return;
  }
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = *(int *)(*(int *)(**(int **)(_UNK_019c0a78 + 0x19c0a2c) + 0x5c) + 0x18);
    if (iVar6 == 0) {
      iVar6 = 0;
      func_0x0079f71c(0);
    }
  }
  uVar7 = **(undefined4 **)(_UNK_019c0a7c + 0x19c0a58);
  puVar10 = &uStack00000008;
  while( true ) {
    iVar2 = iVar6;
    *(undefined4 *)(puVar10 + -4) = in_stack_00000004;
    *(undefined1 **)(puVar10 + -8) = in_stack_00000000;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
    *(int **)(puVar10 + -0x10) = unaff_r8;
    *(int *)(puVar10 + -0x14) = unaff_r7;
    *(undefined4 *)(puVar10 + -0x18) = unaff_r6;
    *(undefined4 *)(puVar10 + -0x1c) = unaff_r5;
    *(undefined4 *)(puVar10 + -0x20) = unaff_r4;
    in_stack_00000000 = puVar10 + -8;
    if (*(int *)(iVar2 + 0x2c) == 0) break;
    in_stack_00000004 = 0x2600eac;
    iVar6 = *(int *)(iVar2 + 0x2c);
    unaff_r7 = iVar2;
    unaff_r8 = piVar5;
    puVar10 = puVar10 + -0x20;
  }
  iVar6 = *(int *)(iVar2 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 8);
  piVar9 = *(int **)(iVar2 + 0x10);
  if (*(short *)(iVar6 + 0x28) == -1) {
    func_0x00784f34(iVar6,piVar5,uVar7);
  }
  iVar3 = func_0x007b49ac(iVar6);
  if (iVar3 == 0) {
    if (*(char *)(iVar6 + 0x2a) != '\x01') goto LAB_02600fac;
  }
  else {
    uVar1 = *(ushort *)(iVar6 + 0x28);
    if (*(char *)(iVar6 + 0x2a) == '\x01') {
      if (uVar1 != 0xffff) {
        if (piVar9 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
        }
        if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar2 + 0xc) != 0)) {
          if (piVar9 != (int *)0x0) {
            if ((*(byte *)(*piVar9 + 0xa1) & 1) != 0) {
              return;
            }
            iVar2 = func_0x007b4994(iVar6);
            func_0x007b4a04(iVar6);
            iVar3 = func_0x00769d20();
            if (iVar2 == 1) {
              if (iVar3 == 1) {
                iVar2 = *piVar9;
                if (*(ushort *)(iVar2 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar6 + 0xc))
                    {
                      iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      (uint)*(ushort *)(iVar6 + 0x28)) * 8 + 0xc0;
                      goto LAB_02601204;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
                }
                iVar2 = func_0x0076bdec(piVar9);
LAB_02601204:
                uVar7 = *(undefined4 *)(iVar2 + 4);
              }
              else {
                uVar7 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar6 + 0x28) * 8 + 0xc4);
              }
              puVar4 = (undefined4 *)func_0x00784e5c(uVar7,iVar6);
              UNRECOVERED_JUMPTABLE = (code *)*puVar4;
            }
            else {
              uVar8 = (uint)*(ushort *)(iVar6 + 0x28);
              if (iVar3 == 1) {
                iVar2 = func_0x007b4a04(iVar6);
                iVar6 = *piVar9;
                if (*(ushort *)(iVar6 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                      puVar4 = (undefined4 *)
                               (iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8 + 4) +
                                        uVar8) * 8 + 0xc0);
                      goto LAB_02601230;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar6 + 0xb6));
                }
                puVar4 = (undefined4 *)func_0x0076bdec(piVar9,iVar2,uVar8);
LAB_02601230:
                UNRECOVERED_JUMPTABLE = (code *)*puVar4;
                puVar4 = (undefined4 *)puVar4[1];
              }
              else {
                iVar2 = *piVar9 + uVar8 * 8;
                UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc0);
                puVar4 = *(undefined4 **)(iVar2 + 0xc4);
              }
            }
                    /* WARNING: Could not recover jumptable at 0x02601244. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(piVar9,piVar5,puVar4);
            return;
          }
          goto LAB_02601074;
        }
      }
LAB_02600fac:
                    /* WARNING: Could not recover jumptable at 0x02600fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(piVar9,piVar5,iVar6);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0xa1);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (uVar8 = *(uint *)(iVar2 + 0xc), uVar8 != 0)
         ) {
        if (piVar9 != (int *)0x0) {
          uVar8 = (uint)*(byte *)(*piVar9 + 0xa1);
        }
        if (piVar9 != (int *)0x0 && (uVar8 & 1) != 0) {
          return;
        }
        iVar2 = func_0x007b4994(iVar6);
        func_0x007b4a04(iVar6);
        iVar3 = func_0x00769d20();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar5;
            if (*(ushort *)(iVar2 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == *(int *)(iVar6 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(iVar6 + 0x28)) * 8 + 0xc0;
                  goto LAB_026011b0;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
            }
            iVar2 = func_0x0076bdec(piVar5);
LAB_026011b0:
            uVar7 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar7 = *(undefined4 *)(*piVar5 + (uint)*(ushort *)(iVar6 + 0x28) * 8 + 0xc4);
          }
          puVar4 = (undefined4 *)func_0x00784e5c(uVar7,iVar6);
          UNRECOVERED_JUMPTABLE = (code *)*puVar4;
        }
        else {
          uVar8 = (uint)*(ushort *)(iVar6 + 0x28);
          if (iVar3 == 1) {
            iVar2 = func_0x007b4a04(iVar6);
            iVar6 = *piVar5;
            if (*(ushort *)(iVar6 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                  puVar4 = (undefined4 *)
                           (iVar6 + (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar1 * 8 + 4) + uVar8)
                                    * 8 + 0xc0);
                  goto LAB_026011dc;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar6 + 0xb6));
            }
            puVar4 = (undefined4 *)func_0x0076bdec(piVar5,iVar2,uVar8);
LAB_026011dc:
            UNRECOVERED_JUMPTABLE = (code *)*puVar4;
            puVar4 = (undefined4 *)puVar4[1];
          }
          else {
            iVar2 = *piVar5 + uVar8 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xc0);
            puVar4 = *(undefined4 **)(iVar2 + 0xc4);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x026011ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar5,puVar4);
        return;
      }
    }
  }
LAB_02601074:
                    /* WARNING: Could not recover jumptable at 0x02601084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar5,iVar6);
  return;
}


