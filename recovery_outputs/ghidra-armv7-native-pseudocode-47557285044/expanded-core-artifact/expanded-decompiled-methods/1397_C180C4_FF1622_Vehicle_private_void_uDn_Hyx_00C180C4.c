/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC180C4
 * Type: Vehicle
 * IL2CPP signature: private void uDn~Hyx(int |moXXXV, {QAb~u zlPiaN, float kPAMT) { }
 * Ghidra function: FF1622_Vehicle_private_void_uDn_Hyx_00C180C4
 * Function entry: 00c180c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_uDn_Hyx_00C180C4
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int unaff_r10;
  uint in_fpscr;
  int iVar11;
  double dVar12;
  undefined8 uStack00000030;
  float in_stack_00000038;
  undefined8 uStack00000040;
  float in_stack_00000048;
  
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  *(undefined4 *)(unaff_r10 + 0xb0) = *param_3;
  *(undefined4 *)(unaff_r10 + 0xb4) = uVar6;
  *(undefined4 *)(unaff_r10 + 0xb8) = uVar7;
  uVar6 = *(undefined4 *)(unaff_r10 + 0x48);
  if (((*(byte *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18488 + 0xc180e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(uVar6,0,0);
  if (iVar3 != 1) {
    return;
  }
  uStack00000040 = 0;
  in_stack_00000048 = 0.0;
  func_0x00c12554(&uStack00000030);
  in_stack_00000048 = in_stack_00000038;
  uStack00000040 = uStack00000030;
  fVar4 = (float)func_0x02a07410(&uStack00000040,0);
  iVar11 = (int)fVar4;
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar3 + 0x80);
  if (((*(byte *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c1848c + 0xc1817c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = iVar11 * 9;
  iVar3 = func_0x029326a4(uVar6,0,0);
  if (iVar3 == 1) {
    dVar12 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)dVar12;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar4 < 1.0) << 0x1f | (uint)(fVar4 == 1.0) << 0x1e;
    in_fpscr = uVar5 | (uint)NAN(fVar4) << 0x1c;
    bVar2 = (byte)(uVar5 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_00c18268:
      iVar3 = *(int *)(unaff_r10 + 0x48);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(iVar3 + 0x80);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = 0;
    }
    else {
      iVar3 = func_0x0280a17c();
      func_0x00c12554(&uStack00000040);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0434c(&uStack00000030,iVar3,(undefined4)uStack00000040,uStack00000040._4_4_);
      dVar12 = (double)in_stack_00000038;
      uVar5 = in_fpscr & 0xfffffff | (uint)(dVar12 < _UNK_00c18430) << 0x1f |
              (uint)(dVar12 == _UNK_00c18430) << 0x1e;
      in_fpscr = uVar5 | (uint)(NAN(dVar12) || NAN(_UNK_00c18430)) << 0x1c;
      bVar2 = (byte)(uVar5 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00c18268;
      iVar3 = *(int *)(unaff_r10 + 0x48);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = *(int *)(iVar3 + 0x80);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar6 = 1;
    }
    FUN_02813134(iVar3,uVar6,0);
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar3 + 0x14) == 0) {
    return;
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  if (*(int *)(iVar3 + 0x18) == 0) {
    return;
  }
  iVar3 = *(int *)(unaff_r10 + 0x48);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = *(uint *)(iVar3 + 0x18);
  iVar3 = uVar5 + iVar11 * -9;
  if (((int)uVar5 >> 0x1f < (int)(uint)(uVar5 < uVar1)) && (*(char *)(unaff_r10 + 0x1bc) == '\0')) {
    piVar10 = *(int **)(unaff_r10 + 0x48);
    if (piVar10 == (int *)0x0) {
      func_0x0079f71c(0,0,iVar3);
    }
    iVar3 = *piVar10;
    uVar6 = 4;
  }
  else {
    iVar9 = *(int *)(unaff_r10 + 0x48);
    if (iVar9 == 0) {
      func_0x0079f71c(0,0,iVar3);
    }
    uVar5 = *(uint *)(iVar9 + 0x14);
    iVar3 = uVar5 + iVar11 * -9;
    if (((int)uVar5 >> 0x1f < (int)(uint)(uVar5 < uVar1)) && (*(char *)(unaff_r10 + 0x1bc) == '\0'))
    {
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0,0,iVar3);
      }
      iVar3 = *piVar10;
      uVar6 = 3;
    }
    else {
      dVar12 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0,0,iVar3);
      }
      if ((float)dVar12 < _UNK_00c18490) {
        uVar6 = 1;
        pcVar8 = *(code **)(*piVar10 + 0x108);
        uVar7 = *(undefined4 *)(*piVar10 + 0x10c);
        goto LAB_00c1840c;
      }
      uVar5 = piVar10[5];
      iVar3 = (int)uVar5 >> 0x1f;
      if ((int)-(iVar3 + (uint)(uVar1 < uVar5)) < 0 ==
          (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)(uVar1 < uVar5)))) {
        return;
      }
      piVar10 = *(int **)(unaff_r10 + 0x48);
      if (piVar10 == (int *)0x0) {
        func_0x0079f71c(0,0,uVar1 - uVar5);
      }
      iVar3 = *piVar10;
      uVar6 = 2;
    }
  }
  pcVar8 = *(code **)(iVar3 + 0x108);
  uVar7 = *(undefined4 *)(iVar3 + 0x10c);
LAB_00c1840c:
  (*pcVar8)(piVar10,uVar6,uVar7);
  return;
}


