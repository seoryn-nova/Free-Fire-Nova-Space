/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC17C14
 * Type: Vehicle
 * IL2CPP signature: private bool wCpgcQd(int nvOf`b, float }FBEqHq) { }
 * Ghidra function: FF1622_Vehicle_private_bool_wCpgcQd_00C17C14
 * Function entry: 00c17c14
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c17c3c: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x00c17fc4) */
/* WARNING: Removing unreachable block (ram,0x00c18420) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_bool_wCpgcQd_00C17C14(void)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  double dVar13;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  float in_stack_00000038;
  undefined8 uStack00000040;
  float in_stack_00000048;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  func_0x02a03844();
  uVar9 = *(undefined4 *)(unaff_r11 + -0x4c);
  uVar11 = *(undefined4 *)(unaff_r11 + -0x48);
  uVar12 = *(undefined4 *)(unaff_r11 + -0x44);
  *(undefined4 *)(unaff_r10 + 0x124) = uVar9;
  *(undefined4 *)(unaff_r10 + 0x128) = uVar11;
  *(undefined4 *)(unaff_r10 + 300) = uVar12;
  if (*(int *)(unaff_r10 + 0x120) == 0) {
    halt_baddata();
  }
  uVar3 = func_0x00fc0978(*(int *)(unaff_r10 + 0x120),**(undefined4 **)(_UNK_00c1847c + 0xc17c4c));
  VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  func_0x02a074d0(&uStack00000050,uVar9,uVar11,uVar12);
  *(undefined4 *)(unaff_r10 + 0x130) = uStack00000050;
  *(undefined4 *)(unaff_r10 + 0x134) = in_stack_00000054;
  *(undefined4 *)(unaff_r10 + 0x138) = in_stack_00000058;
  if (*(int *)(unaff_r10 + 0x1c8) != 0) {
    if (*(int *)(unaff_r10 + 0x1c4) == 0) {
      halt_baddata();
    }
    iVar4 = func_0x01e7fe38(*(int *)(unaff_r10 + 0x1c4),in_stack_0000002c,0);
    if (iVar4 == 1) {
      func_0x00c18740();
    }
    if (*(int *)(unaff_r10 + 0x1c0) == 0) {
      halt_baddata();
    }
    iVar4 = func_0x01e7fe38(*(int *)(unaff_r10 + 0x1c0),in_stack_0000002c,0);
    if (iVar4 == 1) {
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
  iVar4 = func_0x019c86a4();
  if (iVar4 == 0) {
    func_0x01f6d938(&uStack00000040);
    if (((*(byte *)(**(int **)(_UNK_00c18484 + 0xc18050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c18484 + 0xc18050) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02a03fc0(&uStack00000030,(undefined4)uStack00000040,uStack00000040._4_4_,
                    in_stack_00000048);
    func_0x02a074d0(unaff_r11 + -0x4c,uStack00000030,in_stack_00000034,in_stack_00000038);
    uVar9 = *(undefined4 *)(unaff_r11 + -0x48);
    uVar11 = *(undefined4 *)(unaff_r11 + -0x44);
    *(undefined4 *)(unaff_r10 + 0xbc) = *(undefined4 *)(unaff_r11 + -0x4c);
    *(undefined4 *)(unaff_r10 + 0xc0) = uVar9;
    *(undefined4 *)(unaff_r10 + 0xc4) = uVar11;
    func_0x01f6d938(&uStack00000050);
    *(undefined4 *)(unaff_r10 + 0xb0) = uStack00000050;
    *(undefined4 *)(unaff_r10 + 0xb4) = in_stack_00000054;
    *(undefined4 *)(unaff_r10 + 0xb8) = in_stack_00000058;
  }
  uVar9 = *(undefined4 *)(unaff_r10 + 0x48);
  if (((*(byte *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x029326a4(uVar9,0,0);
  if (iVar4 != 1) {
    return;
  }
  uStack00000040 = 0;
  in_stack_00000048 = 0.0;
  func_0x00c12554(&uStack00000030);
  in_stack_00000048 = in_stack_00000038;
  uStack00000040 = CONCAT44(in_stack_00000034,uStack00000030);
  fVar5 = (float)func_0x02a07410(&uStack00000040,0);
  iVar4 = (int)fVar5;
  if (*(int *)(unaff_r10 + 0x48) == 0) {
    halt_baddata();
  }
  uVar9 = *(undefined4 *)(*(int *)(unaff_r10 + 0x48) + 0x80);
  if (((*(byte *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = iVar4 * 9;
  iVar6 = func_0x029326a4(uVar9,0,0);
  if (iVar6 == 1) {
    dVar13 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)dVar13;
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar5 < 1.0) << 0x1f | (uint)(fVar5 == 1.0) << 0x1e;
    in_fpscr = uVar7 | (uint)NAN(fVar5) << 0x1c;
    bVar2 = (byte)(uVar7 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_00c18268:
      iVar6 = *(int *)(unaff_r10 + 0x48);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(iVar6 + 0x80);
      if (iVar6 == 0) {
        halt_baddata();
      }
      uVar9 = 0;
    }
    else {
      iVar6 = func_0x0280a17c();
      func_0x00c12554(&uStack00000040);
      if (iVar6 == 0) {
        halt_baddata();
      }
      func_0x02a0434c(&uStack00000030,iVar6,(undefined4)uStack00000040,uStack00000040._4_4_);
      dVar13 = (double)in_stack_00000038;
      uVar7 = in_fpscr & 0xfffffff | (uint)(dVar13 < _UNK_00c18430) << 0x1f |
              (uint)(dVar13 == _UNK_00c18430) << 0x1e;
      in_fpscr = uVar7 | (uint)(NAN(dVar13) || NAN(_UNK_00c18430)) << 0x1c;
      bVar2 = (byte)(uVar7 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00c18268;
      if (*(int *)(unaff_r10 + 0x48) == 0) {
        halt_baddata();
      }
      iVar6 = *(int *)(*(int *)(unaff_r10 + 0x48) + 0x80);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      uVar9 = 1;
    }
    FUN_02813134(iVar6,uVar9,0);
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
    piVar10 = *(int **)(unaff_r10 + 0x48);
    if (piVar10 == (int *)0x0) {
      halt_baddata();
    }
    iVar4 = *piVar10;
    uVar9 = 4;
  }
  else {
    iVar6 = *(int *)(unaff_r10 + 0x48);
    if (iVar6 == 0) {
      func_0x0079f71c(0,0,uVar7 + iVar4 * -9);
    }
    uVar7 = *(uint *)(iVar6 + 0x14);
    if (((int)uVar7 >> 0x1f < (int)(uint)(uVar7 < uVar1)) && (*(char *)(unaff_r10 + 0x1bc) == '\0'))
    {
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0,0,uVar7 + iVar4 * -9);
      }
      iVar4 = *piVar10;
      uVar9 = 3;
    }
    else {
      dVar13 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        halt_baddata();
      }
      if ((float)dVar13 < _UNK_00c18490) {
        uVar9 = 1;
        pcVar8 = *(code **)(*piVar10 + 0x108);
        uVar11 = *(undefined4 *)(*piVar10 + 0x10c);
        goto LAB_00c1840c;
      }
      uVar7 = piVar10[5];
      iVar4 = (int)uVar7 >> 0x1f;
      if ((int)-(iVar4 + (uint)(uVar1 < uVar7)) < 0 ==
          (SBORROW4(0,iVar4) != SBORROW4(-iVar4,(uint)(uVar1 < uVar7)))) {
        return;
      }
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        halt_baddata();
      }
      iVar4 = *piVar10;
      uVar9 = 2;
    }
  }
  pcVar8 = *(code **)(iVar4 + 0x108);
  uVar11 = *(undefined4 *)(iVar4 + 0x10c);
LAB_00c1840c:
  (*pcVar8)(piVar10,uVar9,uVar11);
  return;
}


