/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B6764
 * Type: NetworkClient
 * IL2CPP signature: protected void RegisterSession(NetworkSession sess) { }
 * Ghidra function: FF1622_NetworkClient_protected_void_RegisterSession_019B6764
 * Function entry: 019b6764
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0260afa8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkClient_protected_void_RegisterSession_019B6764(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_r4;
  uint uVar5;
  undefined4 *unaff_r5;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r6;
  int *unaff_r7;
  undefined4 *puVar6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int *piVar7;
  undefined4 unaff_r10;
  undefined1 *puVar8;
  undefined1 in_ZR;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  
  while( true ) {
    if (!(bool)in_ZR) {
      (**(code **)(*unaff_r7 + 0xf8))(unaff_r7,*(undefined4 *)(*unaff_r7 + 0xfc));
    }
    iVar2 = func_0x01e54e44(*(undefined4 *)(unaff_r6 + 8),*unaff_r5);
    unaff_r4 = unaff_r4 + 1;
    if (iVar2 <= (int)unaff_r4) break;
    iVar2 = *(int *)(unaff_r6 + 8);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r4) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    unaff_r7 = *(int **)(iVar2 + unaff_r4 * 4 + 0x10);
    if (unaff_r7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    in_ZR = unaff_r7[2] == 0;
  }
  *(undefined4 *)(unaff_r6 + 8) = 0;
  iVar2 = *(int *)(unaff_r6 + 0x10);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r6 + 0x10) = 0;
  puVar8 = &uStack00000020;
  while( true ) {
    iVar3 = iVar2;
    *(undefined4 *)(puVar8 + -4) = in_stack_0000001c;
    *(undefined1 **)(puVar8 + -8) = in_stack_00000018;
    *(undefined4 *)(puVar8 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar8 + -0x10) = in_stack_00000014;
    *(undefined4 *)(puVar8 + -0x14) = in_stack_00000010;
    *(undefined4 *)(puVar8 + -0x18) = in_stack_0000000c;
    *(undefined4 *)(puVar8 + -0x1c) = in_stack_00000008;
    *(undefined4 *)(puVar8 + -0x20) = in_stack_00000004;
    *(int *)(puVar8 + -0x24) = in_stack_00000000;
    in_stack_00000018 = puVar8 + -8;
    puVar8 = puVar8 + -0x28;
    if (*(int *)(iVar3 + 0x2c) == 0) break;
    in_stack_0000001c = 0x260afac;
    iVar2 = *(int *)(iVar3 + 0x2c);
    in_stack_00000000 = iVar3;
    in_stack_00000010 = unaff_r8;
    unaff_r10 = unaff_r9;
  }
  puVar6 = *(undefined4 **)(iVar3 + 0x14);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar3 + 8);
  piVar7 = *(int **)(iVar3 + 0x10);
  if (*(short *)(puVar6 + 10) == -1) {
    func_0x00784f34(puVar6);
  }
  iVar2 = func_0x007b49ac(puVar6);
  if (iVar2 == 0) {
    if (*(char *)((int)puVar6 + 0x2a) == '\x02') {
LAB_0260b0a4:
                    /* WARNING: Could not recover jumptable at 0x0260b0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(unaff_r9,unaff_r8,puVar6);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(puVar6 + 10);
    if (uVar1 != 0xffff) {
      if (piVar7 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar7 + 0xa1);
      }
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        if (piVar7 == (int *)0x0) goto LAB_0260b0a4;
        if ((*(byte *)(*piVar7 + 0xa1) & 1) != 0) {
          return;
        }
        iVar2 = func_0x007b4994(puVar6);
        func_0x007b4a04(puVar6);
        iVar3 = func_0x00769d20();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar7;
            if (*(ushort *)(iVar2 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == puVar6[3]) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(puVar6 + 10)) * 8 + 0xc0;
                  goto LAB_0260b184;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
            }
            iVar2 = func_0x0076bdec(piVar7);
LAB_0260b184:
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(puVar6 + 10) * 8 + 0xc4);
          }
          puVar6 = (undefined4 *)func_0x00784e5c(uVar4,puVar6);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
        }
        else {
          uVar5 = (uint)*(ushort *)(puVar6 + 10);
          if (iVar3 == 1) {
            iVar2 = func_0x007b4a04(puVar6);
            iVar3 = *piVar7;
            if (*(ushort *)(iVar3 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) + uVar5)
                                    * 8 + 0xc0);
                  goto LAB_0260b1b0;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
            }
            puVar6 = (undefined4 *)func_0x0076bdec(piVar7,iVar2,uVar5);
LAB_0260b1b0:
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar7 + uVar5 * 8;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xc0);
            puVar6 = *(undefined4 **)(iVar2 + 0xc4);
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0260b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar7,unaff_r9,unaff_r8,puVar6);
  return;
}


