/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B6774
 * Type: MatchGameClient
 * IL2CPP signature: public virtual void Update() { }
 * Ghidra function: FF1622_MatchGameClient_public_virtual_void_Update_019B6774
 * Function entry: 019b6774
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0260afa8: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGameClient_public_virtual_void_Update_019B6774
               (undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10,undefined1 *param_11,undefined4 param_12,undefined1 param_13)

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
  
  do {
    (*param_3)(unaff_r7,param_2);
    do {
      iVar2 = func_0x01e54e44(*(undefined4 *)(unaff_r6 + 8),*unaff_r5);
      unaff_r4 = unaff_r4 + 1;
      if (iVar2 <= (int)unaff_r4) {
        *(undefined4 *)(unaff_r6 + 8) = 0;
        iVar2 = *(int *)(unaff_r6 + 0x10);
        if (iVar2 == 0) {
          return;
        }
        *(undefined4 *)(unaff_r6 + 0x10) = 0;
        puVar8 = &param_13;
        while( true ) {
          iVar3 = iVar2;
          *(undefined4 *)(puVar8 + -4) = param_12;
          *(undefined1 **)(puVar8 + -8) = param_11;
          *(undefined4 *)(puVar8 + -0xc) = unaff_r10;
          *(undefined4 *)(puVar8 + -0x10) = param_10;
          *(undefined4 *)(puVar8 + -0x14) = param_9;
          *(undefined4 *)(puVar8 + -0x18) = param_8;
          *(undefined4 *)(puVar8 + -0x1c) = param_7;
          *(undefined4 *)(puVar8 + -0x20) = param_6;
          *(int *)(puVar8 + -0x24) = param_5;
          param_11 = puVar8 + -8;
          puVar8 = puVar8 + -0x28;
          if (*(int *)(iVar3 + 0x2c) == 0) break;
          param_12 = 0x260afac;
          iVar2 = *(int *)(iVar3 + 0x2c);
          param_5 = iVar3;
          param_9 = unaff_r8;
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
          goto LAB_0260b0d4;
        }
        uVar1 = *(ushort *)(puVar6 + 10);
        if (uVar1 == 0xffff) goto LAB_0260b0d4;
        if (piVar7 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar7 + 0xa1);
        }
        if ((!(piVar7 == (int *)0x0 || (uVar1 & 1) == 0)) || (*(int *)(iVar3 + 0xc) == 0))
        goto LAB_0260b0d4;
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
            if (*(ushort *)(iVar2 + 0xb6) == 0) {
LAB_0260b08c:
              iVar2 = func_0x0076bdec(piVar7);
            }
            else {
              uVar1 = 0;
              while (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) != puVar6[3]) {
                uVar1 = uVar1 + 1;
                if (*(ushort *)(iVar2 + 0xb6) <= uVar1) goto LAB_0260b08c;
              }
              iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                              (uint)*(ushort *)(puVar6 + 10)) * 8 + 0xc0;
            }
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(puVar6 + 10) * 8 + 0xc4);
          }
          puVar6 = (undefined4 *)func_0x00784e5c(uVar4,puVar6);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
          goto LAB_0260b0d4;
        }
        uVar5 = (uint)*(ushort *)(puVar6 + 10);
        if (iVar3 != 1) {
          iVar2 = *piVar7 + uVar5 * 8;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xc0);
          puVar6 = *(undefined4 **)(iVar2 + 0xc4);
          goto LAB_0260b0d4;
        }
        iVar2 = func_0x007b4a04(puVar6);
        iVar3 = *piVar7;
        if (*(ushort *)(iVar3 + 0xb6) == 0) {
LAB_0260b138:
          puVar6 = (undefined4 *)func_0x0076bdec(piVar7,iVar2,uVar5);
        }
        else {
          uVar1 = 0;
          while (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) != iVar2) {
            uVar1 = uVar1 + 1;
            if (*(ushort *)(iVar3 + 0xb6) <= uVar1) goto LAB_0260b138;
          }
          puVar6 = (undefined4 *)
                   (iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) + uVar5) * 8 +
                   0xc0);
        }
        UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
        puVar6 = (undefined4 *)puVar6[1];
LAB_0260b0d4:
                    /* WARNING: Could not recover jumptable at 0x0260b0dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(piVar7,unaff_r9,unaff_r8,puVar6);
        return;
      }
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
    } while (unaff_r7[2] == 0);
    param_3 = *(code **)(*unaff_r7 + 0xf8);
    param_2 = *(undefined4 *)(*unaff_r7 + 0xfc);
  } while( true );
}


