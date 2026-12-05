/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC15D44
 * Type: Vehicle
 * IL2CPP signature: private void peS^J(Collider J`}]ql, bool [Y`RG], Vector3 kCYw[zO) { }
 * Ghidra function: FF1622_Vehicle_private_void_peS_J_00C15D44
 * Function entry: 00c15d44
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_peS_J_00C15D44(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  float fVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r6;
  code *pcVar10;
  ushort uVar11;
  int *piVar12;
  int *unaff_r9;
  int *unaff_r10;
  bool bVar13;
  uint in_fpscr;
  double dVar14;
  undefined4 uStack00000024;
  undefined8 uStack00000028;
  undefined4 in_stack_00000030;
  undefined8 uStack00000038;
  undefined4 in_stack_00000040;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_00c16b04 + 0xc15d5c) = 1;
  uStack00000024 = 0;
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *unaff_r9;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
          **(int **)(_UNK_00c16b08 + 0xc15d84)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 200);
        goto LAB_00c15dd8;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c15dd8:
  uVar4 = (*(code *)*puVar3)();
  if ((char)unaff_r10[0x73] != '\0') {
    uStack00000038 = 0;
    in_stack_00000040 = 0;
    func_0x00c12554(&uStack00000028);
    in_stack_00000040 = in_stack_00000030;
    uStack00000038 = uStack00000028;
    fVar5 = (float)func_0x02a07410(&uStack00000038,0);
    dVar14 = (double)VectorUnsignedToFloat((int)fVar5,(byte)(in_fpscr >> 0x16) & 3);
    if ((float)dVar14 < _UNK_00c161a4) {
      (**(code **)(*unaff_r10 + 0x310))();
    }
  }
  iVar2 = func_0x00fe7e8c();
  if (iVar2 == 1) {
    piVar6 = (int *)func_0x00c123d4();
    if (((*(byte *)(**(int **)(_UNK_00c16b60 + 0xc15e90) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c16b60 + 0xc15e90) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack00000038,0);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = *piVar6;
    uVar7 = (undefined4)uStack00000038;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
            **(int **)(_UNK_00c16b64 + 0xc15ee0)) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0x188);
          goto LAB_00c16108;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b64 + 0xc15ee0),0x19);
LAB_00c16108:
    (*(code *)*puVar3)(piVar6,0,0,uVar7);
    return;
  }
  if (((char)unaff_r10[0x55] == '\0') || (iVar2 = (**(code **)(*unaff_r10 + 0x2d8))(), iVar2 != 1))
  {
    iVar2 = (**(code **)(*unaff_r10 + 0x388))();
    if (iVar2 == 1) {
      piVar6 = (int *)func_0x00c123d4();
      if (unaff_r9 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar2 = *unaff_r9;
      if (*(ushort *)(iVar2 + 0xb6) != 0) {
        uVar11 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
              **(int **)(_UNK_00c16b2c + 0xc16014)) {
            puVar3 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xc0);
            goto LAB_00c161b8;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c161b8:
      uVar9 = (*(code *)*puVar3)();
      uVar8 = 0;
      if (uVar4 == 1) {
        uVar8 = func_0x00c29054();
        uVar8 = uVar8 ^ 1;
      }
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar2 = *piVar6;
      if (*(ushort *)(iVar2 + 0xb6) != 0) {
        uVar11 = 0;
        do {
          if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
              **(int **)(_UNK_00c16b30 + 0xc1620c)) {
            puVar3 = (undefined4 *)
                     (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0x188);
            goto LAB_00c16260;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b30 + 0xc1620c),0x19);
LAB_00c16260:
      pcVar10 = (code *)*puVar3;
    }
    else {
      iVar2 = func_0x00c13020();
      if (iVar2 == 1) {
        if (((*(byte *)(**(int **)(_UNK_00c16b24 + 0xc16070) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c16b24 + 0xc16070) + 0x70) == 0)) {
          func_0x00785150();
        }
        bVar13 = true;
        func_0x00c16b70(&uStack00000038);
        uVar7 = (undefined4)uStack00000038;
        if (*(char *)((int)unaff_r10 + 0x1cd) == '\0') {
          bVar13 = false;
        }
        else if (_UNK_00c164b4 < 0.0) {
          bVar13 = false;
          *(undefined1 *)((int)unaff_r10 + 0x1cd) = 0;
        }
        if (((char)unaff_r10[0x73] != '\0') || (bVar13)) {
          uStack00000024 = 0x3f800000;
        }
        piVar6 = (int *)func_0x00c123d4();
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = *piVar6;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b28 + 0xc16354)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 400);
              goto LAB_00c163a8;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b28 + 0xc16354),0x1a);
LAB_00c163a8:
        (*(code *)*puVar3)(piVar6,uStack00000024,0,uVar7);
        if (_UNK_00c167d4 < 0.0) {
          uVar4 = 1;
        }
        uVar9 = 1;
        goto LAB_00c165bc;
      }
      if (*(char *)((int)unaff_r10 + 0x1cd) != '\0') {
        if (unaff_r9 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = *unaff_r9;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b10 + 0xc16160)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c16408;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c16408:
        uVar9 = (*(code *)*puVar3)();
        if (((uVar4 | uVar9) == 1) && (*(char *)((int)unaff_r10 + 0x1cd) != '\0')) {
          *(undefined1 *)((int)unaff_r10 + 0x1cd) = 0;
        }
      }
      cVar1 = (char)unaff_r10[0x73];
      bVar13 = cVar1 == '\0';
      if (bVar13) {
        cVar1 = *(char *)((int)unaff_r10 + 0x1cd);
      }
      if (bVar13 && cVar1 == '\0') {
        piVar6 = (int *)func_0x00c123d4();
        if (unaff_r9 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = *unaff_r9;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b1c + 0xc169e0)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c16a34;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c16a34:
        uVar9 = (*(code *)*puVar3)();
        uVar8 = 0;
        if (uVar4 == 1) {
          uVar8 = func_0x00c29054();
          uVar8 = uVar8 ^ 1;
        }
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = *piVar6;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b20 + 0xc16a88)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0x188)
              ;
              goto LAB_00c16adc;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b20 + 0xc16a88),0x19);
LAB_00c16adc:
        pcVar10 = (code *)*puVar3;
      }
      else {
        if (unaff_r9 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar2 = *unaff_r9;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b14 + 0xc16470)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xc0);
              goto LAB_00c164c8;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c164c8:
        uVar9 = (*(code *)*puVar3)();
        piVar6 = (int *)func_0x00c123d4();
        uVar8 = 0;
        if ((uVar4 ^ 1) == 0) {
          uVar8 = func_0x00c29054();
          uVar8 = uVar8 ^ 1;
        }
        if (piVar6 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar9 = uVar9 | uVar4 ^ 1;
        iVar2 = *piVar6;
        if (*(ushort *)(iVar2 + 0xb6) != 0) {
          uVar11 = 0;
          do {
            if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
                **(int **)(_UNK_00c16b18 + 0xc16530)) {
              puVar3 = (undefined4 *)
                       (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0x188)
              ;
              goto LAB_00c16584;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b18 + 0xc16530),0x19);
LAB_00c16584:
        pcVar10 = (code *)*puVar3;
      }
    }
    (*pcVar10)(piVar6,uVar9,uVar8,unaff_r6);
    uVar9 = 1;
  }
  else {
    piVar6 = (int *)func_0x00c123d4();
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = *piVar6;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar11 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
            **(int **)(_UNK_00c16b0c + 0xc15f80)) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0x188);
          goto LAB_00c1629c;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00c16b0c + 0xc15f80),0x19);
LAB_00c1629c:
    uVar9 = 0;
    (*(code *)*puVar3)(piVar6,0,1,unaff_r6);
  }
LAB_00c165bc:
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *unaff_r9;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
          **(int **)(_UNK_00c16b34 + 0xc165dc)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xd8);
        goto LAB_00c16630;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c16630:
  iVar2 = (*(code *)*puVar3)();
  if (iVar2 == 1) {
    iVar2 = unaff_r10[0x1e];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x016a184c(iVar2,3,0);
    if (iVar2 != 1) goto LAB_00c167ec;
    iVar2 = (**(code **)(*unaff_r10 + 0x2d8))();
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c16b38 + 0xc1669c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c16b38 + 0xc1669c) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar6 = (int *)func_0x011c46dc(0);
      if (((*(byte *)(**(int **)(_UNK_00c16b3c + 0xc166d4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c16b3c + 0xc166d4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c16b40 + 0xc166fc));
      uVar7 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c16b44 + 0xc16714),0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar12 = (int *)0x0;
      uVar7 = func_0x019b9834(iVar2,**(undefined4 **)(_UNK_00c16b48 + 0xc16744),uVar7,0);
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      else {
        iVar2 = **(int **)(_UNK_00c16b4c + 0xc16768);
        if (((uint)*(byte *)(*piVar6 + 0xb8) < (uint)*(byte *)(iVar2 + 0xb8)) ||
           (*(int *)(*(int *)(*piVar6 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2)) {
          func_0x0079f71c(0);
          iVar2 = **(int **)(_UNK_00c16b50 + 0xc167a0);
        }
        piVar12 = (int *)0x0;
        if ((uint)*(byte *)(iVar2 + 0xb8) <= (uint)*(byte *)(*piVar6 + 0xb8)) {
          if (*(int *)(*(int *)(*piVar6 + 100) + (uint)*(byte *)(iVar2 + 0xb8) * 4 + -4) != iVar2) {
            piVar6 = (int *)0x0;
          }
          piVar12 = piVar6;
        }
      }
      func_0x00933d08(piVar12,uVar7,0x40000000,0);
    }
    else {
      iVar2 = func_0x00c29054();
      if (iVar2 != 0) goto LAB_00c167ec;
      iVar2 = unaff_r10[0x1e];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar8 = func_0x016a1864(iVar2,3,0);
      uVar9 = uVar9 & (uVar8 ^ 1);
    }
    if (uVar9 == 0) goto LAB_00c16930;
  }
  else {
LAB_00c167ec:
    if (uVar9 != 1) goto LAB_00c16930;
  }
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *unaff_r9;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8) ==
          **(int **)(_UNK_00c16b54 + 0xc16814)) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar11 * 8 + 4) * 8 + 0xd0);
        goto LAB_00c16868;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar3 = (undefined4 *)func_0x0076bdec();
LAB_00c16868:
  iVar2 = (*(code *)*puVar3)();
  if (iVar2 == 1) {
    iVar2 = unaff_r10[0x1e];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x016a184c(iVar2,2,0);
    if (iVar2 == 1) {
      iVar2 = unaff_r10[0x1e];
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x016a1864(iVar2,2,0);
    }
  }
LAB_00c16930:
  iVar2 = **(int **)(_UNK_00c16b58 + 0xc1693c);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00c16b5c + 0xc16964);
  }
  if ((*(char *)(*(int *)(iVar2 + 0x5c) + 0xa88) != '\0') &&
     (uVar4 != ((char)unaff_r10[0x6f] != '\0'))) {
    *(bool *)(unaff_r10 + 0x6f) = (char)unaff_r10[0x6f] == '\0';
    func_0x00c1724c();
  }
  return;
}


