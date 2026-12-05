/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC10F54
 * Type: Vehicle
 * IL2CPP signature: public override void TakeDamage(woZmHkA JkgWmeJ, ohSG[ek {zLQM, List<float> `KEFVvE, uint iYO}d|F = 0) { }
 * Ghidra function: FF1622_T05105_M0073_TakeDamage
 * Function entry: 00c10f54
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FF1622_T05105_M0073_TakeDamage(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  ushort uVar13;
  undefined4 *puVar14;
  int in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined1 uStack00000148;
  
  if (param_2 != 1) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)();
    return;
  }
  piVar3 = (int *)func_0x0058f04c();
  iVar12 = *piVar3;
  func_0x0058f058();
  func_0x021332d4(&uStack00000148,**(undefined4 **)(_UNK_00c113e8 + 0xc10f8c));
  if (iVar12 != 0) {
    func_0x0079f670(iVar12,0,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c113ec + 0xc10fb8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c113ec + 0xc10fb8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar12 = func_0x011dcbb0(0);
  if (iVar12 == 0) {
    func_0x0079f71c(0);
  }
  iVar12 = func_0x009fb4bc(iVar12,0);
  if (((iVar12 != 0) &&
      (iVar4 = func_0x00fc033c(iVar12,**(undefined4 **)(_UNK_00c113f0 + 0xc11014)), 0 < iVar4)) &&
     (iVar4 = func_0x00fc033c(iVar12,**(undefined4 **)(_UNK_00c113f4 + 0xc11030)), 0 < iVar4)) {
    iVar4 = 0;
    puVar14 = *(undefined4 **)(_UNK_00c113f8 + 0xc11064);
    puVar5 = *(undefined4 **)(_UNK_00c1140c + 0xc11070);
    piVar3 = *(int **)(_UNK_00c113fc + 0xc1107c);
    piVar6 = *(int **)(_UNK_00c11400 + 0xc11088);
    piVar7 = *(int **)(_UNK_00c11404 + 0xc11094);
    piVar8 = *(int **)(_UNK_00c11408 + 0xc110a0);
    do {
      piVar9 = (int *)func_0x00fc0348(iVar12,iVar4,*puVar14);
      if (piVar9 != (int *)0x0) {
        iVar10 = *piVar9;
        if (*(ushort *)(iVar10 + 0xb6) != 0) {
          uVar13 = 0;
          do {
            if (*(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8) == *piVar3) {
              puVar11 = (undefined4 *)
                        (iVar10 + *(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8 + 4) * 8 +
                        0xe8);
              goto LAB_00c1111c;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < *(ushort *)(iVar10 + 0xb6));
        }
        puVar11 = (undefined4 *)func_0x0076bdec(piVar9,*piVar3,5);
LAB_00c1111c:
        iVar10 = (*(code *)*puVar11)(piVar9,puVar11[1]);
        if (iVar10 == 0) {
          iVar10 = *piVar9;
          if (*(ushort *)(iVar10 + 0xb6) != 0) {
            uVar13 = 0;
            do {
              if (*(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8) == *piVar6) {
                puVar11 = (undefined4 *)
                          (iVar10 + *(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8 + 4) * 8 +
                          0xd8);
                goto LAB_00c11194;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < *(ushort *)(iVar10 + 0xb6));
          }
          puVar11 = (undefined4 *)func_0x0076bdec(piVar9,*piVar6,3);
LAB_00c11194:
          iVar10 = (*(code *)*puVar11)(piVar9,puVar11[1]);
          if (iVar10 == 1) {
            iVar10 = *(int *)(in_stack_00000058 + 0x18);
            if (iVar10 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0081e288(&uStack00000060,iVar10,0);
            uVar2 = in_stack_00000064;
            uVar1 = uStack00000060;
            iVar10 = *piVar9;
            if (*(ushort *)(iVar10 + 0xb6) != 0) {
              uVar13 = 0;
              do {
                if (*(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8) == *piVar7) {
                  puVar11 = (undefined4 *)
                            (iVar10 + *(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8 + 4) * 8 +
                            0x130);
                  goto LAB_00c1126c;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < *(ushort *)(iVar10 + 0xb6));
            }
            puVar11 = (undefined4 *)func_0x0076bdec(piVar9,*piVar7,0xe);
LAB_00c1126c:
            iVar10 = (*(code *)*puVar11)(piVar9,(code *)*puVar11,uVar1,uVar2);
            if (iVar10 == 0) {
              iVar10 = *piVar9;
              if (*(ushort *)(iVar10 + 0xb6) != 0) {
                uVar13 = 0;
                do {
                  if (*(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8) == *piVar8) {
                    puVar11 = (undefined4 *)
                              (iVar10 + *(int *)(*(int *)(iVar10 + 0x58) + (uint)uVar13 * 8 + 4) * 8
                              + 0x108);
                    goto LAB_00c11310;
                  }
                  uVar13 = uVar13 + 1;
                } while (uVar13 < *(ushort *)(iVar10 + 0xb6));
              }
              puVar11 = (undefined4 *)func_0x0076bdec(piVar9,*piVar8,9);
LAB_00c11310:
              (*(code *)*puVar11)(&uStack00000060,piVar9,puVar11[1]);
              func_0x00c11428(in_stack_00000058);
            }
          }
        }
      }
      iVar10 = func_0x00fc033c(iVar12,*puVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar10);
  }
  return;
}


