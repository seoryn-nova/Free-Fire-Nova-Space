/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2FC08
 * Type: PlayerAttributes
 * IL2CPP signature: public void ClearMarkState(PlayerAttributes.UGL^j s`zxRd|) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_ClearMarkState_00C2FC08
 * Function entry: 00c2fc08
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAttributes_public_void_ClearMarkState_00C2FC08
               (int param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
               int *param_7,int *param_8,int *param_9,int *param_10,undefined4 param_11)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  uint uVar9;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FF1622_PlayerAttributes_public_void_ClearMarkState_00C2FC08
              (*(int *)(param_1 + 0x2c),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,param_10,param_11);
  }
  piVar6 = *(int **)(param_1 + 0x14);
  pcVar8 = *(code **)(param_1 + 8);
  piVar7 = *(int **)(param_1 + 0x10);
  if ((short)piVar6[10] == -1) {
    func_0x00784f34(piVar6);
  }
  iVar2 = func_0x007b49ac(piVar6);
  if (iVar2 == 0) {
    if (*(char *)((int)piVar6 + 0x2a) != '\x04') goto LAB_00c2fd7c;
  }
  else {
    uVar1 = *(ushort *)(piVar6 + 10);
    if (*(char *)((int)piVar6 + 0x2a) == '\x04') {
      if (uVar1 != 0xffff) {
        if (piVar7 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar7 + 0xa1);
        }
        if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)(param_1 + 0xc) != 0)) {
          if (piVar7 != (int *)0x0) {
            if ((*(byte *)(*piVar7 + 0xa1) & 1) != 0) {
              return;
            }
            iVar2 = func_0x007b4994(piVar6);
            func_0x007b4a04(piVar6);
            iVar3 = func_0x00769d20();
            if (iVar2 == 1) {
              if (iVar3 == 1) {
                iVar2 = *piVar7;
                if (*(ushort *)(iVar2 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == piVar6[3]) {
                      iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                      (uint)*(ushort *)(piVar6 + 10)) * 8 + 0xc0;
                      goto LAB_00c300a4;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
                }
                iVar2 = func_0x0076bdec(piVar7);
LAB_00c300a4:
                uVar4 = *(undefined4 *)(iVar2 + 4);
              }
              else {
                uVar4 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(piVar6 + 10) * 8 + 0xc4);
              }
              puVar5 = (undefined4 *)func_0x00784e5c(uVar4,piVar6);
              pcVar8 = (code *)*puVar5;
            }
            else {
              uVar9 = (uint)*(ushort *)(piVar6 + 10);
              if (iVar3 == 1) {
                iVar2 = func_0x007b4a04(piVar6);
                iVar3 = *piVar7;
                if (*(ushort *)(iVar3 + 0xb6) != 0) {
                  uVar1 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                      puVar5 = (undefined4 *)
                               (iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) +
                                        uVar9) * 8 + 0xc0);
                      goto LAB_00c300cc;
                    }
                    uVar1 = uVar1 + 1;
                  } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
                }
                puVar5 = (undefined4 *)func_0x0076bdec(piVar7,iVar2,uVar9);
LAB_00c300cc:
                pcVar8 = (code *)*puVar5;
                puVar5 = (undefined4 *)puVar5[1];
              }
              else {
                iVar2 = *piVar7 + uVar9 * 8;
                pcVar8 = *(code **)(iVar2 + 0xc0);
                puVar5 = *(undefined4 **)(iVar2 + 0xc4);
              }
            }
            (*pcVar8)(piVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,puVar5);
            return;
          }
          goto LAB_00c2fe74;
        }
      }
LAB_00c2fd7c:
      goto LAB_00c2feac;
    }
    if (uVar1 != 0xffff) {
      if (piVar7 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar7 + 0xa1);
      }
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) &&
         (uVar9 = *(uint *)(param_1 + 0xc), uVar9 != 0)) {
        if (piVar7 != (int *)0x0) {
          uVar9 = (uint)*(byte *)(*piVar7 + 0xa1);
        }
        if (piVar7 != (int *)0x0 && (uVar9 & 1) != 0) {
          return;
        }
        iVar2 = func_0x007b4994(piVar6);
        func_0x007b4a04(piVar6);
        iVar3 = func_0x00769d20();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *param_2;
            if (*(ushort *)(iVar2 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8) == piVar6[3]) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(piVar6 + 10)) * 8 + 0xc0;
                  goto LAB_00c3000c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xb6));
            }
            iVar2 = func_0x0076bdec(param_2);
LAB_00c3000c:
            puVar5 = (undefined4 *)func_0x00784e5c(*(undefined4 *)(iVar2 + 4),piVar6);
            pcVar8 = (code *)*puVar5;
          }
          else {
            puVar5 = (undefined4 *)
                     func_0x00784e5c(*(undefined4 *)
                                      (*param_2 + (uint)*(ushort *)(piVar6 + 10) * 8 + 0xc4),piVar6)
            ;
            pcVar8 = (code *)*puVar5;
          }
        }
        else {
          uVar9 = (uint)*(ushort *)(piVar6 + 10);
          if (iVar3 == 1) {
            iVar2 = func_0x007b4a04(piVar6);
            iVar3 = *param_2;
            if (*(ushort *)(iVar3 + 0xb6) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8) == iVar2) {
                  puVar5 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar1 * 8 + 4) + uVar9)
                                    * 8 + 0xc0);
                  goto LAB_00c30050;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xb6));
            }
            puVar5 = (undefined4 *)func_0x0076bdec(param_2,iVar2,uVar9);
LAB_00c30050:
            pcVar8 = (code *)*puVar5;
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            iVar2 = *param_2 + uVar9 * 8;
            pcVar8 = *(code **)(iVar2 + 0xc0);
            puVar5 = *(undefined4 **)(iVar2 + 0xc4);
          }
        }
        (*pcVar8)(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,puVar5);
        return;
      }
    }
  }
LAB_00c2fe74:
  piVar7 = param_2;
  param_2 = param_3;
  param_3 = param_4;
  param_4 = param_5;
  param_5 = param_6;
  param_6 = param_7;
  param_7 = param_8;
  param_8 = param_9;
  param_9 = param_10;
  param_10 = piVar6;
LAB_00c2feac:
  (*pcVar8)(piVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


