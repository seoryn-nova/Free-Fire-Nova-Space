/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B66EC
 * Type: NetworkClient
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_NetworkClient_public_void_ctor_019B66EC
 * Function entry: 019b66ec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0260afa8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkClient_public_void_ctor_019B66EC(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r6;
  int *piVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined1 *puVar8;
  bool in_ZR;
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 *in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  
  if (!in_ZR) {
    iVar2 = func_0x01e54e44(param_1,**(undefined4 **)(_UNK_019b67dc + 0x19b66fc));
    if (0 < iVar2) {
      uVar5 = 0;
      puVar6 = *(undefined4 **)(_UNK_019b67e0 + 0x19b6718);
      do {
        iVar2 = *(int *)(unaff_r6 + 8);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        if (*(uint *)(iVar2 + 0xc) <= uVar5) {
          uVar3 = func_0x007a068c();
          func_0x0079f670(uVar3,0,0);
        }
        piVar7 = *(int **)(iVar2 + uVar5 * 4 + 0x10);
        if (piVar7 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        if (piVar7[2] != 0) {
          (**(code **)(*piVar7 + 0xf8))(piVar7,*(undefined4 *)(*piVar7 + 0xfc));
        }
        iVar2 = func_0x01e54e44(*(undefined4 *)(unaff_r6 + 8),*puVar6);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < iVar2);
    }
    *(undefined4 *)(unaff_r6 + 8) = 0;
  }
  iVar2 = *(int *)(unaff_r6 + 0x10);
  if (iVar2 == 0) {
    return;
  }
  *(undefined4 *)(unaff_r6 + 0x10) = 0;
  puVar8 = &uStack00000020;
  while( true ) {
    iVar4 = iVar2;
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
    if (*(int *)(iVar4 + 0x2c) == 0) break;
    in_stack_0000001c = 0x260afac;
    iVar2 = *(int *)(iVar4 + 0x2c);
    in_stack_00000000 = iVar4;
    in_stack_00000010 = unaff_r8;
    unaff_r10 = unaff_r9;
  }
  puVar6 = *(undefined4 **)(iVar4 + 0x14);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar4 + 8);
  piVar7 = *(int **)(iVar4 + 0x10);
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
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if (piVar7 == (int *)0x0) goto LAB_0260b0a4;
        if ((*(byte *)(*piVar7 + 0xa1) & 1) != 0) {
          return;
        }
        iVar2 = func_0x007b4994(puVar6);
        func_0x007b4a04(puVar6);
        iVar4 = func_0x00769d20();
        if (iVar2 == 1) {
          if (iVar4 == 1) {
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
            uVar3 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar3 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(puVar6 + 10) * 8 + 0xc4);
          }
          puVar6 = (undefined4 *)func_0x00784e5c(uVar3,puVar6);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
        }
        else {
          uVar5 = (uint)*(ushort *)(puVar6 + 10);
          if (iVar4 == 1) {
            iVar2 = func_0x007b4a04(puVar6);
            iVar4 = *piVar7;
            if (*(ushort *)(iVar4 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar4 + (*(int *)(*(int *)(iVar4 + 0x58) + (uint)uVar1 * 8 + 4) + uVar5)
                                    * 8 + 0xc0);
                  goto LAB_0260b1b0;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar4 + 0xb6));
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


