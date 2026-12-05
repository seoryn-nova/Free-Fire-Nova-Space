/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC10A58
 * Type: Vehicle
 * IL2CPP signature: private CommonParticleEffect xdYCtFz(ResourceID WohWctT, ResourceID vDjNXFh, Transform ]VEIEU) { }
 * Ghidra function: FF1622_Vehicle_private_CommonParticleEffect_xdYCtFz_00C10A58
 * Function entry: 00c10a58
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FF1622_Vehicle_private_CommonParticleEffect_xdYCtFz_00C10A58(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *unaff_r4;
  undefined4 *puVar10;
  ushort uVar11;
  undefined8 *unaff_r5;
  undefined4 *puVar12;
  undefined4 *unaff_r7;
  undefined4 *puVar13;
  int *unaff_r8;
  int *piVar14;
  int unaff_r11;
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
  undefined4 uStack00000148;
  undefined4 in_stack_0000014c;
  undefined4 in_stack_00000150;
  undefined4 in_stack_00000154;
  undefined4 in_stack_00000158;
  undefined4 in_stack_0000015c;
  undefined4 in_stack_00000160;
  undefined4 in_stack_00000164;
  undefined4 in_stack_00000168;
  undefined4 in_stack_0000016c;
  undefined4 in_stack_00000170;
  undefined4 in_stack_00000174;
  
  do {
    iVar2 = func_0x02920b48(param_1,0,0);
    if (iVar2 == 0) {
      if (unaff_r8 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00809b00(unaff_r8,0);
      if (iVar2 == 0) {
        if (unaff_r8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x00fe7e8c(unaff_r8,0);
        if (iVar2 == 0) {
          if (unaff_r8 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          iVar2 = (**(code **)(*unaff_r8 + 0x698))(unaff_r8,*(undefined4 *)(*unaff_r8 + 0x69c));
          if (iVar2 != 0) {
            if (*(char *)(in_stack_00000058 + 0x1c) == '\0') {
              iVar2 = *(int *)(in_stack_00000058 + 0x18);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              func_0x0081e288(&uStack000000e0,iVar2,0);
              *(undefined8 *)(unaff_r11 + -0xb0) = uStack000000e0;
              *(undefined8 *)(unaff_r11 + -0xa8) = in_stack_000000e8;
              *(undefined8 *)(unaff_r11 + -0xa0) = in_stack_000000f0;
              iVar2 = func_0x008a5f40((undefined8 *)(unaff_r11 + -0xb0),0);
              func_0x0081e288(&uStack000000c8,unaff_r8,0);
              *(undefined8 *)(unaff_r11 + -200) = uStack000000c8;
              *(undefined8 *)(unaff_r11 + -0xc0) = in_stack_000000d0;
              *(undefined8 *)(unaff_r11 + -0xb8) = in_stack_000000d8;
              iVar3 = func_0x008a5f40((undefined8 *)(unaff_r11 + -200),0);
              unaff_r5 = (undefined8 *)(unaff_r11 + -0x68);
              if (iVar2 == iVar3) goto LAB_00c109e8;
            }
            iVar2 = (**(code **)(*unaff_r8 + 0x538))(unaff_r8,*(undefined4 *)(*unaff_r8 + 0x53c));
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02a0208c(&uStack000000bc,iVar2,0);
            iVar2 = *(int *)(in_stack_00000058 + 0x18);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x0081e288(&uStack000000a0,iVar2,0);
            *(undefined8 *)(unaff_r11 + -0xe0) = uStack000000a0;
            *(undefined8 *)(unaff_r11 + -0xd8) = in_stack_000000a8;
            *(undefined8 *)(unaff_r11 + -0xd0) = in_stack_000000b0;
            func_0x008a5f40((undefined8 *)(unaff_r11 + -0xe0),0);
            func_0x0081e288(&uStack00000088,unaff_r8,0);
            *(undefined8 *)(unaff_r11 + -0xf8) = uStack00000088;
            *(undefined8 *)(unaff_r11 + -0xf0) = in_stack_00000090;
            *(undefined8 *)(unaff_r11 + -0xe8) = in_stack_00000098;
            func_0x008a5f40((undefined8 *)(unaff_r11 + -0xf8),0);
            func_0x00c11428(in_stack_00000058);
            unaff_r5 = (undefined8 *)(unaff_r11 + -0x68);
          }
        }
      }
    }
LAB_00c109e8:
    iVar2 = func_0x02132de0();
    if (iVar2 == 0) {
      func_0x021332d4(unaff_r11 + -0x98,**(undefined4 **)(_UNK_00c113b8 + 0xc10cb8));
      if (((*(byte *)(**(int **)(_UNK_00c113cc + 0xc10d5c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c113cc + 0xc10d5c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dcbb0(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x009fb084(iVar2,0);
      if (iVar2 != 0) {
        func_0x00fc087c(&uStack00000118,iVar2,**(undefined4 **)(_UNK_00c113d0 + 0xc10dc0));
        uStack00000148 = uStack00000118;
        in_stack_0000014c = in_stack_0000011c;
        in_stack_00000150 = in_stack_00000120;
        in_stack_00000154 = in_stack_00000124;
        in_stack_00000158 = in_stack_00000128;
        in_stack_0000015c = in_stack_0000012c;
        in_stack_00000160 = in_stack_00000130;
        in_stack_00000164 = in_stack_00000134;
        in_stack_00000168 = in_stack_00000138;
        in_stack_0000016c = in_stack_0000013c;
        in_stack_00000170 = in_stack_00000140;
        in_stack_00000174 = in_stack_00000144;
        puVar13 = *(undefined4 **)(_UNK_00c113d4 + 0xc10df0);
        puVar10 = *(undefined4 **)(_UNK_00c113dc + 0xc10df8);
        puVar12 = *(undefined4 **)(_UNK_00c113e0 + 0xc10e00);
        piVar14 = *(int **)(_UNK_00c113e4 + 0xc10e08);
        while (iVar2 = func_0x02132de0(&uStack00000148,*puVar13), iVar2 != 0) {
          func_0x02132ff0(&uStack00000118,&uStack00000148,*puVar10);
          uVar9 = *puVar12;
          *(undefined8 *)(unaff_r11 + -0x118) = CONCAT44(in_stack_0000011c,uStack00000118);
          *(ulonglong *)(unaff_r11 + -0x110) = CONCAT44(in_stack_00000124,in_stack_00000120);
          *(ulonglong *)(unaff_r11 + -0x108) = CONCAT44(in_stack_0000012c,in_stack_00000128);
          *(ulonglong *)(unaff_r11 + -0x100) = CONCAT44(in_stack_00000134,in_stack_00000130);
          piVar4 = (int *)func_0x028ede24((undefined8 *)(unaff_r11 + -0x118),uVar9);
          if (((*(byte *)(*piVar14 + 0xbf) & 2) != 0) && (*(int *)(*piVar14 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x02920b48(piVar4,0,0);
          if (iVar2 == 0) {
            if (piVar4 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            iVar2 = func_0x00fe7e8c(piVar4,0);
            if (iVar2 == 0) {
              if (piVar4 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              iVar2 = (**(code **)(*piVar4 + 0x250))(piVar4,*(undefined4 *)(*piVar4 + 0x254));
              if ((iVar2 != 0) && (iVar2 = func_0x012a2b88(piVar4,0), iVar2 != 7)) {
                (**(code **)(*piVar4 + 0x308))
                          (&uStack0000007c,piVar4,*(undefined4 *)(*piVar4 + 0x30c));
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
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x009fb4bc(iVar2,0);
      if (((iVar2 != 0) &&
          (iVar3 = func_0x00fc033c(iVar2,**(undefined4 **)(_UNK_00c113f0 + 0xc11014)), 0 < iVar3))
         && (iVar3 = func_0x00fc033c(iVar2,**(undefined4 **)(_UNK_00c113f4 + 0xc11030)), 0 < iVar3))
      {
        iVar3 = 0;
        puVar12 = *(undefined4 **)(_UNK_00c113f8 + 0xc11064);
        puVar10 = *(undefined4 **)(_UNK_00c1140c + 0xc11070);
        piVar14 = *(int **)(_UNK_00c113fc + 0xc1107c);
        piVar4 = *(int **)(_UNK_00c11400 + 0xc11088);
        piVar5 = *(int **)(_UNK_00c11404 + 0xc11094);
        piVar6 = *(int **)(_UNK_00c11408 + 0xc110a0);
        do {
          piVar7 = (int *)func_0x00fc0348(iVar2,iVar3,*puVar12);
          if (piVar7 != (int *)0x0) {
            iVar8 = *piVar7;
            if (*(ushort *)(iVar8 + 0xb6) != 0) {
              uVar11 = 0;
              do {
                if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8) == *piVar14) {
                  puVar13 = (undefined4 *)
                            (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8 + 4) * 8 +
                            0xe8);
                  goto LAB_00c1111c;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(ushort *)(iVar8 + 0xb6));
            }
            puVar13 = (undefined4 *)func_0x0076bdec(piVar7,*piVar14,5);
LAB_00c1111c:
            iVar8 = (*(code *)*puVar13)(piVar7,puVar13[1]);
            if (iVar8 == 0) {
              iVar8 = *piVar7;
              if (*(ushort *)(iVar8 + 0xb6) != 0) {
                uVar11 = 0;
                do {
                  if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8) == *piVar4) {
                    puVar13 = (undefined4 *)
                              (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8 + 4) * 8 +
                              0xd8);
                    goto LAB_00c11194;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar11 < *(ushort *)(iVar8 + 0xb6));
              }
              puVar13 = (undefined4 *)func_0x0076bdec(piVar7,*piVar4,3);
LAB_00c11194:
              iVar8 = (*(code *)*puVar13)(piVar7,puVar13[1]);
              if (iVar8 == 1) {
                iVar8 = *(int *)(in_stack_00000058 + 0x18);
                if (iVar8 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x0081e288(&uStack00000060,iVar8,0);
                uVar1 = in_stack_00000064;
                uVar9 = uStack00000060;
                iVar8 = *piVar7;
                if (*(ushort *)(iVar8 + 0xb6) != 0) {
                  uVar11 = 0;
                  do {
                    if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8) == *piVar5) {
                      puVar13 = (undefined4 *)
                                (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8 + 4) * 8
                                + 0x130);
                      goto LAB_00c1126c;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(ushort *)(iVar8 + 0xb6));
                }
                puVar13 = (undefined4 *)func_0x0076bdec(piVar7,*piVar5,0xe);
LAB_00c1126c:
                iVar8 = (*(code *)*puVar13)(piVar7,(code *)*puVar13,uVar9,uVar1);
                if (iVar8 == 0) {
                  iVar8 = *piVar7;
                  if (*(ushort *)(iVar8 + 0xb6) != 0) {
                    uVar11 = 0;
                    do {
                      if (*(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8) == *piVar6) {
                        puVar13 = (undefined4 *)
                                  (iVar8 + *(int *)(*(int *)(iVar8 + 0x58) + (uint)uVar11 * 8 + 4) *
                                           8 + 0x108);
                        goto LAB_00c11310;
                      }
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < *(ushort *)(iVar8 + 0xb6));
                  }
                  puVar13 = (undefined4 *)func_0x0076bdec(piVar7,*piVar6,9);
LAB_00c11310:
                  (*(code *)*puVar13)(&uStack00000060,piVar7,puVar13[1]);
                  func_0x00c11428(in_stack_00000058);
                }
              }
            }
          }
          iVar8 = func_0x00fc033c(iVar2,*puVar10);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar8);
      }
      return;
    }
    func_0x02132ff0(&uStack000000f8);
    uVar9 = *unaff_r7;
    *unaff_r5 = uStack000000f8;
    unaff_r5[1] = in_stack_00000100;
    unaff_r5[2] = in_stack_00000108;
    unaff_r5[3] = in_stack_00000110;
    param_1 = (int *)func_0x028ede24(unaff_r5,uVar9);
    if (((*(byte *)(*unaff_r4 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r4 + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r8 = param_1;
  } while( true );
}


