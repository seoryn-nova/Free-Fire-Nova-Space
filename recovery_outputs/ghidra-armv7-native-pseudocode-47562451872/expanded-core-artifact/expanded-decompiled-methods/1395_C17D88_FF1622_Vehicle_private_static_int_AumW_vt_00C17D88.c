/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC17D88
 * Type: Vehicle
 * IL2CPP signature: private static int AumW]vt(Vehicle VZ~wUj) { }
 * Ghidra function: FF1622_Vehicle_private_static_int_AumW_vt_00C17D88
 * Function entry: 00c17d88
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c17e2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c17f60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c17f90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c17fc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c18164: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c181fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c18244: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c182b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c182f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c18364: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c183b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c183d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c1828c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c17e30) */
/* WARNING: Removing unreachable block (ram,0x00c17fc4) */
/* WARNING: Removing unreachable block (ram,0x00c18420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_static_int_AumW_vt_00C17D88(undefined4 param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  int *unaff_r5;
  int *piVar11;
  ushort uVar12;
  undefined4 uVar13;
  int unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  uint uVar14;
  double dVar15;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack00000040;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  iVar3 = *unaff_r5;
  if (*(ushort *)(iVar3 + 0xb6) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar12 * 8) == **(int **)(param_2 + 0xc17d94)) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar12 * 8 + 4) * 8 + 0x170);
        goto LAB_00c17de8;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar3 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec();
LAB_00c17de8:
  (*(code *)*puVar4)();
  func_0x01f6d974();
  iVar3 = *(int *)(unaff_r10 + 0x108);
  if (iVar3 == 0) {
    halt_baddata();
  }
  uVar13 = *(undefined4 *)(iVar3 + 0x2c);
  uVar8 = *(undefined4 *)(iVar3 + 0x30);
  uVar9 = *(undefined4 *)(iVar3 + 0x34);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c18458 + 0xc17e74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18458 + 0xc17e74) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02939808(&uStack00000040,uVar13,uVar8,uVar9);
  func_0x01f6db78(&uStack00000030);
  fVar5 = (float)func_0x0293a7f0(uStack00000030,in_stack_00000034,in_stack_00000038,
                                 in_stack_0000003c);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 < 0.5) << 0x1f | (uint)(fVar5 == 0.5) << 0x1e;
  uVar14 = uVar1 | (uint)NAN(fVar5) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar14 >> 0x1c) & 1)) {
    func_0x01f6dbb4();
  }
  func_0x00c18494();
  if (*(int *)(unaff_r10 + 0x1c8) != 0) {
    if (*(int *)(unaff_r10 + 0x1c4) == 0) {
      halt_baddata();
    }
    iVar3 = func_0x01e7fe38(*(int *)(unaff_r10 + 0x1c4),in_stack_0000002c,0);
    if (iVar3 == 1) {
      func_0x00c18740();
    }
    if (*(int *)(unaff_r10 + 0x1c0) == 0) {
      halt_baddata();
    }
    iVar3 = func_0x01e7fe38(*(int *)(unaff_r10 + 0x1c0),in_stack_0000002c,0);
    if (iVar3 == 1) {
      if (*(int *)(unaff_r10 + 0x1c8) == 0) {
        halt_baddata();
      }
      func_0x00c18bd0();
      *(undefined4 *)(unaff_r10 + 0x1c8) = 0;
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c18480 + 0xc17ff4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18480 + 0xc17ff4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x019c86a4(in_stack_00000028,0x3727c5ac,0);
  if (iVar3 == 0) {
    func_0x01f6d938(&uStack00000040);
    if (((*(byte *)(**(int **)(_UNK_00c18484 + 0xc18050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c18484 + 0xc18050) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03fc0(&uStack00000030,(undefined4)uStack00000040,uStack00000040._4_4_,
                    in_stack_00000048);
    func_0x02a074d0(unaff_r11 + -0x4c,uStack00000030,in_stack_00000034,in_stack_00000038);
    uVar8 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar9 = *(undefined4 *)(unaff_r11 + -0x44);
    *(undefined4 *)(unaff_r10 + 0xbc) = *(undefined4 *)(unaff_r11 + -0x4c);
    *(undefined4 *)(unaff_r10 + 0xc0) = uVar8;
    *(undefined4 *)(unaff_r10 + 0xc4) = uVar9;
    func_0x01f6d938(&uStack00000050);
    *(undefined4 *)(unaff_r10 + 0xb0) = uStack00000050;
    *(undefined4 *)(unaff_r10 + 0xb4) = in_stack_00000054;
    *(undefined4 *)(unaff_r10 + 0xb8) = in_stack_00000058;
  }
  uVar8 = *(undefined4 *)(unaff_r10 + 0x48);
  if (((*(byte *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(uVar8,0,0);
  if (iVar3 != 1) {
    return;
  }
  uStack00000040 = 0;
  in_stack_00000048 = 0.0;
  func_0x00c12554(&uStack00000030);
  in_stack_00000048 = in_stack_00000038;
  uStack00000040 = CONCAT44(in_stack_00000034,uStack00000030);
  fVar5 = (float)func_0x02a07410(&uStack00000040,0);
  iVar3 = (int)fVar5;
  if (*(int *)(unaff_r10 + 0x48) == 0) {
    halt_baddata();
  }
  uVar8 = *(undefined4 *)(*(int *)(unaff_r10 + 0x48) + 0x80);
  if (((*(byte *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = iVar3 * 9;
  iVar6 = func_0x029326a4(uVar8,0,0);
  if (iVar6 == 1) {
    dVar15 = (double)VectorUnsignedToFloat(uVar1,(byte)(uVar14 >> 0x16) & 3);
    fVar5 = (float)dVar15;
    uVar7 = uVar14 & 0xfffffff | (uint)(fVar5 < 1.0) << 0x1f | (uint)(fVar5 == 1.0) << 0x1e;
    uVar14 = uVar7 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
LAB_00c18268:
      iVar6 = *(int *)(unaff_r10 + 0x48);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x80);
      if (iVar6 == 0) {
        halt_baddata();
      }
      uVar8 = 0;
    }
    else {
      iVar6 = func_0x0280a17c();
      func_0x00c12554(&uStack00000040);
      if (iVar6 == 0) {
        halt_baddata();
      }
      func_0x02a0434c(&uStack00000030,iVar6,(undefined4)uStack00000040,uStack00000040._4_4_);
      dVar15 = (double)in_stack_00000038;
      uVar7 = uVar14 & 0xfffffff | (uint)(dVar15 < _UNK_00c18430) << 0x1f |
              (uint)(dVar15 == _UNK_00c18430) << 0x1e;
      uVar14 = uVar7 | (uint)(NAN(dVar15) || NAN(_UNK_00c18430)) << 0x1c;
      bVar2 = (byte)(uVar7 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) goto LAB_00c18268;
      if (*(int *)(unaff_r10 + 0x48) == 0) {
        halt_baddata();
      }
      iVar6 = *(int *)(*(int *)(unaff_r10 + 0x48) + 0x80);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar8 = 1;
    }
    FUN_02813134(iVar6,uVar8,0);
  }
  if (*(int *)(unaff_r10 + 0x48) == 0) {
    halt_baddata();
  }
  if (*(int *)(*(int *)(unaff_r10 + 0x48) + 0x14) == 0) {
    return;
  }
  iVar6 = *(int *)(unaff_r10 + 0x48);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar6 + 0x18) == 0) {
    return;
  }
  if (*(int *)(unaff_r10 + 0x48) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = *(uint *)(*(int *)(unaff_r10 + 0x48) + 0x18);
  if (((int)uVar7 >> 0x1f < (int)(uint)(uVar7 < uVar1)) && (*(char *)(unaff_r10 + 0x1bc) == '\0')) {
    piVar11 = *(int **)(unaff_r10 + 0x48);
    if (piVar11 == (int *)0x0) {
      halt_baddata();
    }
    iVar3 = *piVar11;
    uVar8 = 4;
  }
  else {
    iVar6 = *(int *)(unaff_r10 + 0x48);
    if (iVar6 == 0) {
      func_0x0079f71c(0,0,uVar7 + iVar3 * -9);
    }
    uVar7 = *(uint *)(iVar6 + 0x14);
    if (((int)uVar7 >> 0x1f < (int)(uint)(uVar7 < uVar1)) && (*(char *)(unaff_r10 + 0x1bc) == '\0'))
    {
      piVar11 = *(int **)(unaff_r10 + 0x48);
      if (piVar11 == (int *)0x0) {
        func_0x0079f71c(0,0,uVar7 + iVar3 * -9);
      }
      iVar3 = *piVar11;
      uVar8 = 3;
    }
    else {
      dVar15 = (double)VectorUnsignedToFloat(uVar1,(byte)(uVar14 >> 0x16) & 3);
      piVar11 = *(int **)(unaff_r10 + 0x48);
      if (piVar11 == (int *)0x0) {
        halt_baddata();
      }
      if ((float)dVar15 < _UNK_00c18490) {
        uVar8 = 1;
        pcVar10 = *(code **)(*piVar11 + 0x108);
        uVar9 = *(undefined4 *)(*piVar11 + 0x10c);
        goto LAB_00c1840c;
      }
      uVar14 = piVar11[5];
      iVar3 = (int)uVar14 >> 0x1f;
      if ((int)-(iVar3 + (uint)(uVar1 < uVar14)) < 0 ==
          (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(uVar1 < uVar14)))) {
        return;
      }
      piVar11 = *(int **)(unaff_r10 + 0x48);
      if (piVar11 == (int *)0x0) {
        halt_baddata();
      }
      iVar3 = *piVar11;
      uVar8 = 2;
    }
  }
  pcVar10 = *(code **)(iVar3 + 0x108);
  uVar9 = *(undefined4 *)(iVar3 + 0x10c);
LAB_00c1840c:
  (*pcVar10)(piVar11,uVar8,uVar9);
  return;
}


