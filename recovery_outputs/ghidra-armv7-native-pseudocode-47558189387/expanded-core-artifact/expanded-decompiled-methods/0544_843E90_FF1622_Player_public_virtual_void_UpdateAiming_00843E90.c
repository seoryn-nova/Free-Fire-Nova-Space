/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x843E90
 * Type: Player
 * IL2CPP signature: public virtual void UpdateAiming(float }x[tOF, float OsUltaA, bool rrQzbf^ = False) { }
 * Ghidra function: FF1622_Player_public_virtual_void_UpdateAiming_00843E90
 * Function entry: 00843e90
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_UpdateAiming_00843E90(void)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int *piVar14;
  int unaff_r5;
  int *piVar15;
  ushort uVar16;
  float unaff_r6;
  undefined4 uVar17;
  int *unaff_r7;
  int unaff_r9;
  bool bVar18;
  float fVar19;
  int iVar20;
  float fVar21;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  float fStack00000070;
  int iStack00000074;
  int in_stack_00000078;
  
  func_0x00785150();
  func_0x00bcdfec(&uStack00000050,0);
  iVar5 = func_0x00bce9f4();
  if (iVar5 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844e10 + 0x843ed8) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000050,0);
    unaff_r5 = in_stack_00000054;
    unaff_r6 = uStack00000050;
    unaff_r9 = in_stack_00000058;
  }
  *(undefined1 *)((int)unaff_r7 + 0x1b1) = 0;
  if (((*(byte *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844ee4 + 0x843f20) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfec(&uStack00000050,0);
  iVar5 = func_0x00bce9f4(unaff_r6,unaff_r5,unaff_r9,uStack00000050);
  cVar1 = '\0';
  if (iVar5 != 0) {
    cVar1 = *(char *)((int)unaff_r7 + 0x1b2);
  }
  if (iVar5 != 0 && cVar1 != '\0') {
    *(undefined1 *)((int)unaff_r7 + 0x1b2) = 0;
    *(undefined8 *)(unaff_r7 + 0x62) = *(undefined8 *)(unaff_r7 + 0x66);
    *(undefined8 *)(unaff_r7 + 100) = *(undefined8 *)(unaff_r7 + 0x68);
  }
  piVar14 = unaff_r7 + 0x62;
  func_0x00bce5e0(&uStack00000050,piVar14,0);
  fStack00000070 = uStack00000050;
  iStack00000074 = in_stack_00000054;
  in_stack_00000078 = in_stack_00000058;
  iVar5 = func_0x00812078();
  if (iVar5 == 1) {
    func_0x00bce5e0(&uStack00000050,unaff_r7 + 0xb9,0);
    fStack00000070 = uStack00000050;
    iStack00000074 = in_stack_00000054;
    in_stack_00000078 = in_stack_00000058;
  }
  iVar7 = in_stack_00000078;
  iVar5 = iStack00000074;
  fVar19 = fStack00000070;
  if (((*(byte *)(**(int **)(_UNK_00844f58 + 0x844000) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f58 + 0x844000) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfb0(&uStack00000050,fVar19,iVar5,iVar7);
  in_stack_00000078 = in_stack_00000058;
  fVar19 = uStack00000050;
  if (_UNK_00843dc4 < uStack00000050) {
    fVar19 = uStack00000050 + _UNK_00843dc8;
  }
  _fStack00000070 = CONCAT44(in_stack_00000054,fVar19);
  fVar6 = (float)func_0x0085219c();
  iVar5 = func_0x008524cc();
  if (iVar5 == 1) {
    fVar21 = fVar6 + (float)unaff_r7[0x173];
    fVar6 = fVar6 + (float)unaff_r7[0x172];
  }
  else {
    iVar5 = func_0x0082b374();
    fVar21 = _UNK_008445bc;
    if (iVar5 == 0) {
      iVar5 = func_0x00808a1c();
      fVar2 = _UNK_008445c8;
      fVar6 = _UNK_008445c4;
      if ((iVar5 == 0) && (iVar5 = func_0x008222b8(), iVar5 == 0)) {
        iVar5 = func_0x00812078();
        if (iVar5 == 1) {
          iVar5 = **(int **)(_UNK_00844f5c + 0x844b7c);
          if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
            func_0x00785150();
            iVar5 = **(int **)(_UNK_00844f60 + 0x844ba4);
          }
          fVar6 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x62c);
          fVar21 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x630);
        }
      }
      else {
        fVar21 = fVar2;
      }
    }
    else {
      fVar6 = _UNK_008445c0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00844f64 + 0x844220) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f64 + 0x844220) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x00bce358(fVar6,0xc2b00000,0);
  iVar7 = func_0x00bce3c4(fVar21,0x42b00000,0);
  uVar8 = func_0x008222b8();
  bVar18 = uVar8 == 0;
  if (bVar18) {
    uVar8 = (uint)*(byte *)((int)unaff_r7 + 0x331);
  }
  if ((!(bVar18 && uVar8 == 0)) || (iVar20 = func_0x008089e0(), iVar20 == 1)) {
    iVar20 = unaff_r7[0x11d];
    if (((*(byte *)(**(int **)(_UNK_00844f6c + 0x844298) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f6c + 0x844298) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar9 = func_0x011dee74(iVar20,0);
    piVar15 = unaff_r7 + 0x11f;
    iVar20 = *piVar15;
    if (((*(byte *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f70 + 0x8442dc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bce184(iVar20,iVar5,uVar9,0);
    *piVar15 = iVar5;
    iVar7 = func_0x00bce184(unaff_r7[0x120],iVar7,uVar9,0);
    unaff_r7[0x120] = iVar7;
    iVar5 = *piVar15;
  }
  else if (((*(byte *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0xbf) & 2) != 0) &&
          (*(int *)(**(int **)(_UNK_00844f68 + 0x844b30) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar19 = (float)func_0x00bce9c4(fVar19,iVar5,iVar7,0);
  in_stack_00000078 = 0;
  fStack00000070 = fVar19;
  iVar5 = func_0x00812078();
  if (iVar5 == 1) {
    iStack00000074 = func_0x008524f8();
  }
  uVar9 = iStack00000074;
  if (((*(byte *)(**(int **)(_UNK_00844f74 + 0x844394) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f74 + 0x844394) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,fVar19,uVar9,0);
  *(ulonglong *)(unaff_r7 + 0xb9) = CONCAT44(in_stack_00000054,uStack00000050);
  *(ulonglong *)(unaff_r7 + 0xbb) = CONCAT44(in_stack_0000005c,in_stack_00000058);
  iVar5 = func_0x00812078();
  if (iVar5 == 1) {
    func_0x00bce5e0(&uStack00000050,piVar14,0);
    fStack00000070 = uStack00000050;
    fVar19 = uStack00000050;
  }
  uVar17 = 0;
  if (0.0 < (float)unaff_r7[0x147]) {
    func_0x008528a0();
    fVar19 = fStack00000070;
    uVar17 = in_stack_00000078;
    uVar9 = iStack00000074;
  }
  if (((*(byte *)(**(int **)(_UNK_00844f78 + 0x844448) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00844f78 + 0x844448) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000050,fVar19,uVar9,uVar17);
  iVar20 = in_stack_0000005c;
  iVar7 = in_stack_00000058;
  iVar5 = in_stack_00000054;
  fVar19 = uStack00000050;
  piVar10 = (int *)func_0x0084209c();
  piVar15 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    uVar8 = (uint)*(byte *)(**(int **)(_UNK_00844f7c + 0x8444b8) + 0xb8);
    if (uVar8 <= *(byte *)(*piVar10 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar10 + 100) + uVar8 * 4 + -4) !=
          **(int **)(_UNK_00844f7c + 0x8444b8)) {
        piVar10 = (int *)0x0;
      }
      piVar15 = piVar10;
    }
  }
  iVar11 = (**(code **)(*unaff_r7 + 0x480))();
  iVar12 = func_0x008208c8();
  if (piVar15 == (int *)0x0) goto LAB_00844630;
  if (iVar11 == 1) {
    if (unaff_r7[0x6d] == 0) {
      if (((*(byte *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f98 + 0x84452c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x011dc700(0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar11 + 0x29);
      bVar18 = cVar1 == '\0';
      if (bVar18) {
        cVar1 = *(char *)((int)unaff_r7 + 0x1b3);
      }
      if (!bVar18 || cVar1 != '\0') goto LAB_00844578;
      iVar5 = unaff_r7[0x62];
      iVar7 = unaff_r7[99];
      if (iVar12 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c11a60(&uStack00000050,iVar12,iVar5,iVar7);
      *(ulonglong *)piVar14 = CONCAT44(in_stack_00000054,uStack00000050);
      *(ulonglong *)(unaff_r7 + 100) = CONCAT44(in_stack_0000005c,in_stack_00000058);
    }
    else {
LAB_00844578:
      unaff_r7[0x62] = (int)fVar19;
      unaff_r7[99] = iVar5;
      unaff_r7[100] = iVar7;
      unaff_r7[0x65] = iVar20;
    }
    if (((char)unaff_r7[0x54] != '\0') &&
       (*(undefined1 *)((int)unaff_r7 + 0x151) = 1, *(char *)((int)unaff_r7 + 0x152) != '\0')) {
      *(undefined1 *)(unaff_r7 + 0x54) = 0;
    }
  }
  else {
    if (unaff_r7[0x6d] != 2) {
      if (((*(byte *)(**(int **)(_UNK_00844f80 + 0x8445e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844f80 + 0x8445e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar11 = func_0x011dc700(0);
      if (iVar11 == 0) {
        func_0x0079f71c(0);
      }
      cVar1 = *(char *)(iVar11 + 0x29);
      bVar18 = cVar1 == '\0';
      if (bVar18) {
        cVar1 = *(char *)((int)unaff_r7 + 0x1b3);
      }
      if (!(!bVar18 || cVar1 != '\0')) {
        iVar5 = unaff_r7[0x62];
        iVar7 = unaff_r7[100];
        iVar20 = unaff_r7[99];
        if (((*(byte *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f84 + 0x844bdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce7e4(&uStack00000060,0);
        if (((*(byte *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844f88 + 0x844c20) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce094(&uStack00000040,iVar5,iVar20,iVar7);
        uVar4 = in_stack_00000048;
        uVar3 = in_stack_00000044;
        uVar17 = uStack00000040;
        piVar15 = (int *)unaff_r7[0x6a];
        if (piVar15 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar15;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f8c + 0x844ca8)) {
              puVar13 = (undefined4 *)
                        (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 200);
              goto LAB_00844d74;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar15,**(int **)(_UNK_00844f8c + 0x844ca8),1);
LAB_00844d74:
        (*(code *)*puVar13)(piVar15,uVar17,uVar3,uVar4);
        piVar15 = (int *)unaff_r7[0x6a];
        if (piVar15 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar5 = *piVar15;
        if (*(ushort *)(iVar5 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f90 + 0x844dc0)) {
              puVar13 = (undefined4 *)
                        (iVar5 + *(int *)(*(int *)(iVar5 + 0x58) + (uint)uVar16 * 8 + 4) * 8 + 0xd0)
              ;
              goto LAB_00844e28;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar5 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar15,**(int **)(_UNK_00844f90 + 0x844dc0),2);
LAB_00844e28:
        (*(code *)*puVar13)(piVar15,uVar17,uVar3,uVar4);
        iVar5 = unaff_r7[0x62];
        iVar7 = unaff_r7[99];
        piVar15 = (int *)unaff_r7[0x6a];
        if (piVar15 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar20 = *piVar15;
        if (*(ushort *)(iVar20 + 0xb6) != 0) {
          uVar16 = 0;
          do {
            if (*(int *)(*(int *)(iVar20 + 0x58) + (uint)uVar16 * 8) ==
                **(int **)(_UNK_00844f94 + 0x844e98)) {
              puVar13 = (undefined4 *)
                        (iVar20 + *(int *)(*(int *)(iVar20 + 0x58) + (uint)uVar16 * 8 + 4) * 8 +
                        0xd8);
              goto LAB_00844ef8;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(ushort *)(iVar20 + 0xb6));
        }
        puVar13 = (undefined4 *)func_0x0076bdec(piVar15,**(int **)(_UNK_00844f94 + 0x844e98),3);
LAB_00844ef8:
        (*(code *)*puVar13)(&uStack00000050,piVar15,iVar5,iVar7);
        *(ulonglong *)piVar14 = CONCAT44(in_stack_00000054,uStack00000050);
        *(ulonglong *)(unaff_r7 + 100) = CONCAT44(in_stack_0000005c,in_stack_00000058);
        goto LAB_00844648;
      }
    }
LAB_00844630:
    unaff_r7[0x62] = (int)fVar19;
    unaff_r7[99] = iVar5;
    unaff_r7[100] = iVar7;
    unaff_r7[0x65] = iVar20;
  }
LAB_00844648:
  iVar5 = func_0x008216e4();
  if (*(char *)((int)unaff_r7 + 0x551) == '\0') {
    iVar7 = func_0x008529a4();
    if (iVar7 == 1) {
      bVar18 = false;
      cVar1 = '\x01';
      if (iVar5 == 1) {
        cVar1 = *(char *)((int)unaff_r7 + 0x32f);
      }
      if (iVar5 == 1 && cVar1 == '\0') goto LAB_00844890;
    }
    else {
LAB_00844890:
      iVar7 = func_0x00808a58();
      bVar18 = false;
      if ((iVar7 == 0) && (iVar7 = func_0x00812078(), iVar7 == 0)) goto LAB_00844660;
    }
  }
  else {
LAB_00844660:
    in_stack_00000078 = 0;
    fStack00000070 = 0.0;
    if (((*(byte *)(**(int **)(_UNK_00844f9c + 0x844678) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844f9c + 0x844678) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce5ec(&uStack00000050,0,uVar9,0);
    uVar8 = func_0x01f6dbb4();
    bVar18 = true;
    if (iVar5 == 1) {
      uVar8 = (uint)*(byte *)((int)unaff_r7 + 0x32f);
    }
    if (iVar5 == 1 && uVar8 == 0) {
      iVar5 = func_0x01f6d890();
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&uStack00000050,iVar5,0);
      iVar5 = unaff_r7[0xb3];
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x01f6d890(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcea0c(&uStack00000060,iVar5,0);
      if (((*(byte *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fa0 + 0x84475c) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar19 = (float)func_0x00bce5f8(uStack00000050,in_stack_00000054,in_stack_00000058,
                                      uStack00000060);
      if (fVar19 < 0.0) {
        iVar5 = func_0x01f6d890();
        iVar7 = func_0x01f6d890();
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea0c(&uStack00000050,iVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00844fa4 + 0x8447f8) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce1a8(&uStack00000060,uStack00000050,in_stack_00000054,in_stack_00000058);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bcea18(iVar5,uStack00000060,in_stack_00000064,in_stack_00000068);
      }
    }
  }
  if (*(char *)((int)unaff_r7 + 0x32f) == '\0') {
LAB_00844954:
    if (!bVar18) goto LAB_0084497c;
  }
  else {
    iVar5 = unaff_r7[0xb3];
    if (((*(byte *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fa8 + 0x8448d0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x00bcdf38(iVar5,0,0);
    if (iVar5 != 1) goto LAB_00844954;
    iVar5 = unaff_r7[0xb3];
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6db78(&uStack00000050,iVar5,0);
    func_0x01f6dbb4();
  }
  func_0x01f6d9c8(&uStack00000050);
  func_0x00852a90();
LAB_0084497c:
  if (*(char *)((int)unaff_r7 + 0x1b2) != '\0') {
    iVar11 = unaff_r7[0x66];
    iVar5 = unaff_r7[0x67];
    iVar7 = unaff_r7[0x68];
    iVar20 = unaff_r7[0x69];
    if (((*(byte *)(**(int **)(_UNK_00844fac + 0x84499c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00844fac + 0x84499c) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar19 = (float)func_0x00bce5bc(iVar11,iVar5,iVar7,iVar20);
    if (0.5 < fVar19) {
      iVar5 = unaff_r7[0x66];
      iVar7 = unaff_r7[0x67];
      iVar20 = unaff_r7[0x68];
      iVar11 = unaff_r7[0x11e];
      if (((*(byte *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb0 + 0x844a58) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x011dee74(iVar11,0);
      if (((*(byte *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00844fb4 + 0x844a98) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcea24(&uStack00000050,iVar5,iVar7,iVar20);
      *(ulonglong *)(unaff_r7 + 0x66) = CONCAT44(in_stack_00000054,uStack00000050);
      *(ulonglong *)(unaff_r7 + 0x68) = CONCAT44(in_stack_0000005c,in_stack_00000058);
      return;
    }
  }
  *(undefined1 *)((int)unaff_r7 + 0x1b2) = 0;
  unaff_r7[0x66] = unaff_r7[0x62];
  unaff_r7[0x67] = unaff_r7[99];
  unaff_r7[0x68] = unaff_r7[100];
  unaff_r7[0x69] = unaff_r7[0x65];
  return;
}


