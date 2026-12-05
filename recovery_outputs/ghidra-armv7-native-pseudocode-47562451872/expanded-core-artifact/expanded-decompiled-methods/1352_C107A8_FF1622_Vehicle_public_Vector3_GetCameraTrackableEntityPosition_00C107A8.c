/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC107A8
 * Type: Vehicle
 * IL2CPP signature: public Vector3 GetCameraTrackableEntityPosition() { }
 * Ghidra function: FF1622_Vehicle_public_Vector3_GetCameraTrackableEntityPosition_00C107A8
 * Function entry: 00c107a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c107d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c107fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10828: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c108e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10968: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10988: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10a78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10a9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10ac0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10b04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10ba8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10be8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10d90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10e94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10eb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c10fec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c111c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c108ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FF1622_Vehicle_public_Vector3_GetCameraTrackableEntityPosition_00C107A8(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_r4;
  ushort uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined8 in_d16;
  undefined8 in_d17;
  int in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 uStack0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined8 uStack00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  undefined8 uStack000000a0;
  undefined8 in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined4 uStack000000bc;
  undefined4 in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined8 uStack000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 uStack000000e0;
  undefined8 in_stack_000000e8;
  undefined8 in_stack_000000f0;
  undefined8 uStack000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  undefined4 uStack00000118;
  undefined4 in_stack_0000011c;
  undefined4 in_stack_00000120;
  undefined4 in_stack_00000124;
  undefined4 in_stack_00000128;
  undefined4 in_stack_0000012c;
  undefined4 in_stack_00000130;
  undefined4 in_stack_00000134;
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  undefined4 in_stack_00000140;
  undefined4 in_stack_00000144;
  undefined1 uStack00000148;
  undefined8 uStack00000150;
  undefined8 uStack00000158;
  undefined8 uStack00000160;
  undefined8 uStack00000168;
  undefined8 uStack00000170;
  
  *param_1 = in_d16;
  param_1[1] = in_d17;
  piVar11 = *(int **)(unaff_r11 + 8);
  if ((*(int *)(unaff_r4 + 0x10) != 0) &&
     (_uStack00000148 = in_d16, uStack00000150 = in_d17, uStack00000158 = in_d16,
     uStack00000160 = in_d17, uStack00000168 = in_d16, uStack00000170 = in_d17,
     func_0x00fc03c0(*(int *)(unaff_r4 + 0x10),
                     **(undefined4 **)
                       (
                       FF1622_Vehicle_public_Quaternion_GetCameraTrackableEntityAimRotation_00C107E8
                       + _UNK_00c1139c)), piVar11 != (int *)0x0)) {
    iVar2 = func_0x016158ec(piVar11,0);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      if (*(float *)(*(int *)(iVar2 + 0x10) + 0x30) == 0.0) {
        return;
      }
      iVar3 = **(int **)(_UNK_00c113a0 + 0xc10848);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(
                          FF1622_Vehicle_public_Vector3_GetCameraTrackableEntityTopPosition_00C1086C
                          + _UNK_00c113a4 + 4);
      }
      piVar9 = (int *)**(undefined4 **)(iVar3 + 0x5c);
      if (piVar9 != (int *)0x0) {
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          piVar9 = (int *)**(undefined4 **)(**(int **)(_UNK_00c113a8 + 0xc108a8) + 0x5c);
          if (piVar9 == (int *)0x0) {
            halt_baddata();
          }
        }
        iVar3 = (**(code **)(*piVar9 + 0x1e0))(piVar9,*(undefined4 *)(*piVar9 + 0x1e4));
        if (iVar3 != 1) {
          return;
        }
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        if (piVar11 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar11 + 0x168))(piVar11,*(undefined4 *)(*piVar11 + 0x16c));
        if (((*(byte *)(**(int **)(_UNK_00c113ac + 0xc10934) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c113ac + 0xc10934) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x011dcbb0(0);
        if ((iVar2 != 0) && (iVar2 = func_0x009edb68(iVar2,0), iVar2 != 0)) {
          func_0x00fc087c(&uStack00000118,iVar2,**(undefined4 **)(_UNK_00c113b0 + 0xc109a4));
          *unaff_r10 = uStack00000118;
          unaff_r10[1] = in_stack_0000011c;
          unaff_r10[2] = in_stack_00000120;
          unaff_r10[3] = in_stack_00000124;
          unaff_r10[4] = in_stack_00000128;
          unaff_r10[5] = in_stack_0000012c;
          unaff_r10[6] = in_stack_00000130;
          unaff_r10[7] = in_stack_00000134;
          unaff_r10[8] = in_stack_00000138;
          unaff_r10[9] = in_stack_0000013c;
          unaff_r10[10] = in_stack_00000140;
          unaff_r10[0xb] = in_stack_00000144;
          puVar13 = *(undefined4 **)(_UNK_00c113c0 + 0xc109e0);
          piVar11 = *(int **)(_UNK_00c113c4 + 0xc109e8);
LAB_00c109e8:
          iVar2 = func_0x02132de0();
          if (iVar2 != 0) {
            func_0x02132ff0(&uStack000000f8);
            uVar8 = *puVar13;
            *(undefined8 *)(unaff_r11 + -0x68) = uStack000000f8;
            *(undefined8 *)(unaff_r11 + -0x60) = in_stack_00000100;
            *(undefined8 *)(unaff_r11 + -0x58) = in_stack_00000108;
            *(undefined8 *)(unaff_r11 + -0x50) = in_stack_00000110;
            piVar9 = (int *)func_0x028ede24((undefined8 *)(unaff_r11 + -0x68),uVar8);
            if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x02920b48(piVar9,0,0);
            if (iVar2 == 0) {
              if (piVar9 == (int *)0x0) {
                halt_baddata();
              }
              iVar2 = func_0x00809b00(piVar9,0);
              if (iVar2 == 0) {
                if (piVar9 == (int *)0x0) {
                  halt_baddata();
                }
                iVar2 = func_0x00fe7e8c(piVar9,0);
                if (iVar2 == 0) {
                  if (piVar9 == (int *)0x0) {
                    halt_baddata();
                  }
                  iVar2 = (**(code **)(*piVar9 + 0x698))(piVar9,*(undefined4 *)(*piVar9 + 0x69c));
                  if (iVar2 != 0) {
                    if (*(char *)(in_stack_00000058 + 0x1c) == '\0') {
                      if (*(int *)(in_stack_00000058 + 0x18) == 0) {
                        halt_baddata();
                      }
                      func_0x0081e288(&uStack000000e0,*(int *)(in_stack_00000058 + 0x18),0);
                      *(undefined8 *)(unaff_r11 + -0xb0) = uStack000000e0;
                      *(undefined8 *)(unaff_r11 + -0xa8) = in_stack_000000e8;
                      *(undefined8 *)(unaff_r11 + -0xa0) = in_stack_000000f0;
                      iVar2 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0xb0),0);
                      func_0x0081e288(&uStack000000c8,piVar9,0);
                      *(undefined8 *)(unaff_r11 + -200) = uStack000000c8;
                      *(undefined8 *)(unaff_r11 + -0xc0) = in_stack_000000d0;
                      *(undefined8 *)(unaff_r11 + -0xb8) = in_stack_000000d8;
                      iVar3 = func_0x008a5f40((undefined8 *)(unaff_r11 + -200),0);
                      if (iVar2 == iVar3) goto LAB_00c109e8;
                    }
                    iVar2 = (**(code **)(*piVar9 + 0x538))(piVar9,*(undefined4 *)(*piVar9 + 0x53c));
                    if (iVar2 == 0) {
                      halt_baddata();
                    }
                    func_0x02a0208c(&uStack000000bc,iVar2,0);
                    if (*(int *)(in_stack_00000058 + 0x18) == 0) {
                      halt_baddata();
                    }
                    func_0x0081e288(&uStack000000a0,*(int *)(in_stack_00000058 + 0x18),0);
                    *(undefined8 *)(unaff_r11 + -0xe0) = uStack000000a0;
                    *(undefined8 *)(unaff_r11 + -0xd8) = in_stack_000000a8;
                    *(undefined8 *)(unaff_r11 + -0xd0) = in_stack_000000b0;
                    func_0x008a5f40((undefined8 *)(unaff_r11 + -0xe0),0);
                    func_0x0081e288(&uStack00000088,piVar9,0);
                    *(undefined8 *)(unaff_r11 + -0xf8) = uStack00000088;
                    *(undefined8 *)(unaff_r11 + -0xf0) = in_stack_00000090;
                    *(undefined8 *)(unaff_r11 + -0xe8) = in_stack_00000098;
                    func_0x008a5f40((undefined8 *)(unaff_r11 + -0xf8),0);
                    func_0x00c11428(in_stack_00000058);
                  }
                }
              }
            }
            goto LAB_00c109e8;
          }
          func_0x021332d4(unaff_r11 + -0x98,**(undefined4 **)(_UNK_00c113b8 + 0xc10cb8));
          if (((*(byte *)(**(int **)(_UNK_00c113cc + 0xc10d5c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00c113cc + 0xc10d5c) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x011dcbb0(0);
          if (iVar2 != 0) {
            iVar2 = func_0x009fb084(iVar2,0);
            if (iVar2 != 0) {
              func_0x00fc087c(&uStack00000118,iVar2,**(undefined4 **)(_UNK_00c113d0 + 0xc10dc0));
              _uStack00000148 = CONCAT44(in_stack_0000011c,uStack00000118);
              uStack00000150 = CONCAT44(in_stack_00000124,in_stack_00000120);
              uStack00000158 = CONCAT44(in_stack_0000012c,in_stack_00000128);
              uStack00000160 = CONCAT44(in_stack_00000134,in_stack_00000130);
              uStack00000168 = CONCAT44(in_stack_0000013c,in_stack_00000138);
              uStack00000170 = CONCAT44(in_stack_00000144,in_stack_00000140);
              puVar14 = *(undefined4 **)(_UNK_00c113d4 + 0xc10df0);
              puVar13 = *(undefined4 **)(_UNK_00c113dc + 0xc10df8);
              puVar12 = *(undefined4 **)(_UNK_00c113e0 + 0xc10e00);
              piVar11 = *(int **)(_UNK_00c113e4 + 0xc10e08);
              while (iVar2 = func_0x02132de0(&uStack00000148,*puVar14), iVar2 != 0) {
                func_0x02132ff0(&uStack00000118,&uStack00000148,*puVar13);
                uVar8 = *puVar12;
                *(undefined8 *)(unaff_r11 + -0x118) = CONCAT44(in_stack_0000011c,uStack00000118);
                *(ulonglong *)(unaff_r11 + -0x110) = CONCAT44(in_stack_00000124,in_stack_00000120);
                *(ulonglong *)(unaff_r11 + -0x108) = CONCAT44(in_stack_0000012c,in_stack_00000128);
                *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000134,in_stack_00000130);
                piVar9 = (int *)func_0x028ede24((undefined8 *)(unaff_r11 + -0x118),uVar8);
                if (((*(byte *)(*piVar11 + 0xbf) & 2) != 0) && (*(int *)(*piVar11 + 0x70) == 0)) {
                  func_0x00785150();
                }
                iVar2 = func_0x02920b48(piVar9,0,0);
                if (iVar2 == 0) {
                  if (piVar9 == (int *)0x0) {
                    halt_baddata();
                  }
                  iVar2 = func_0x00fe7e8c(piVar9,0);
                  if (iVar2 == 0) {
                    if (piVar9 == (int *)0x0) {
                      halt_baddata();
                    }
                    iVar2 = (**(code **)(*piVar9 + 0x250))(piVar9,*(undefined4 *)(*piVar9 + 0x254));
                    if ((iVar2 != 0) && (iVar2 = func_0x012a2b88(piVar9,0), iVar2 != 7)) {
                      (**(code **)(*piVar9 + 0x308))
                                (&uStack0000007c,piVar9,*(undefined4 *)(*piVar9 + 0x30c));
                      func_0x00c11428(in_stack_00000058);
                    }
                  }
                }
              }
              func_0x021332d4(&uStack00000148,**(undefined4 **)(_UNK_00c113d8 + 0xc10f44));
            }
            if (((*(byte *)(**(int **)(_UNK_00c113ec + 0xc10fb8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00c113ec + 0xc10fb8) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x011dcbb0(0);
            if (iVar2 != 0) {
              iVar2 = func_0x009fb4bc(iVar2,0);
              if (iVar2 == 0) {
                return;
              }
              iVar3 = func_0x00fc033c(iVar2,**(undefined4 **)(_UNK_00c113f0 + 0xc11014));
              if (iVar3 < 1) {
                return;
              }
              iVar3 = func_0x00fc033c(iVar2,**(undefined4 **)(_UNK_00c113f4 + 0xc11030));
              if (iVar3 < 1) {
                return;
              }
              iVar3 = 0;
              puVar12 = *(undefined4 **)(_UNK_00c113f8 + 0xc11064);
              puVar13 = *(undefined4 **)(_UNK_00c1140c + 0xc11070);
              piVar11 = *(int **)(_UNK_00c113fc + 0xc1107c);
              piVar9 = *(int **)(_UNK_00c11400 + 0xc11088);
              piVar4 = *(int **)(_UNK_00c11404 + 0xc11094);
              piVar5 = *(int **)(_UNK_00c11408 + 0xc110a0);
              do {
                piVar6 = (int *)func_0x00fc0348(iVar2,iVar3,*puVar12);
                if (piVar6 != (int *)0x0) {
                  iVar7 = *piVar6;
                  if (*(ushort *)(iVar7 + 0xb6) != 0) {
                    uVar10 = 0;
                    do {
                      if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8) == *piVar11) {
                        puVar14 = (undefined4 *)
                                  (iVar7 + *(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8 + 4) *
                                           8 + 0xe8);
                        goto LAB_00c1111c;
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < *(ushort *)(iVar7 + 0xb6));
                  }
                  puVar14 = (undefined4 *)func_0x0076bdec(piVar6,*piVar11,5);
LAB_00c1111c:
                  iVar7 = (*(code *)*puVar14)(piVar6,puVar14[1]);
                  if (iVar7 == 0) {
                    iVar7 = *piVar6;
                    if (*(ushort *)(iVar7 + 0xb6) != 0) {
                      uVar10 = 0;
                      do {
                        if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8) == *piVar9) {
                          puVar14 = (undefined4 *)
                                    (iVar7 + *(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8 + 4)
                                             * 8 + 0xd8);
                          goto LAB_00c11194;
                        }
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < *(ushort *)(iVar7 + 0xb6));
                    }
                    puVar14 = (undefined4 *)func_0x0076bdec(piVar6,*piVar9,3);
LAB_00c11194:
                    iVar7 = (*(code *)*puVar14)(piVar6,puVar14[1]);
                    if (iVar7 == 1) {
                      if (*(int *)(in_stack_00000058 + 0x18) == 0) {
                        halt_baddata();
                      }
                      func_0x0081e288(&uStack00000060,*(int *)(in_stack_00000058 + 0x18),0);
                      uVar1 = in_stack_00000064;
                      uVar8 = uStack00000060;
                      iVar7 = *piVar6;
                      if (*(ushort *)(iVar7 + 0xb6) != 0) {
                        uVar10 = 0;
                        do {
                          if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8) == *piVar4) {
                            puVar14 = (undefined4 *)
                                      (iVar7 + *(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8 +
                                                       4) * 8 + 0x130);
                            goto LAB_00c1126c;
                          }
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < *(ushort *)(iVar7 + 0xb6));
                      }
                      puVar14 = (undefined4 *)func_0x0076bdec(piVar6,*piVar4,0xe);
LAB_00c1126c:
                      iVar7 = (*(code *)*puVar14)(piVar6,(code *)*puVar14,uVar8,uVar1);
                      if (iVar7 == 0) {
                        iVar7 = *piVar6;
                        if (*(ushort *)(iVar7 + 0xb6) != 0) {
                          uVar10 = 0;
                          do {
                            if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8) == *piVar5) {
                              puVar14 = (undefined4 *)
                                        (iVar7 + *(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar10 * 8
                                                         + 4) * 8 + 0x108);
                              goto LAB_00c11310;
                            }
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < *(ushort *)(iVar7 + 0xb6));
                        }
                        puVar14 = (undefined4 *)func_0x0076bdec(piVar6,*piVar5,9);
LAB_00c11310:
                        (*(code *)*puVar14)(&uStack00000060,piVar6,puVar14[1]);
                        func_0x00c11428(in_stack_00000058);
                      }
                    }
                  }
                }
                iVar7 = func_0x00fc033c(iVar2,*puVar13);
                iVar3 = iVar3 + 1;
                if (iVar7 <= iVar3) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


