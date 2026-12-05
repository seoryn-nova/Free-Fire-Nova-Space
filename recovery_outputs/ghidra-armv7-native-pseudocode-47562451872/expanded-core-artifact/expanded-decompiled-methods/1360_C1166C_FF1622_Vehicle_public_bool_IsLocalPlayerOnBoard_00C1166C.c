/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1166C
 * Type: Vehicle
 * IL2CPP signature: public bool IsLocalPlayerOnBoard() { }
 * Ghidra function: FF1622_Vehicle_public_bool_IsLocalPlayerOnBoard_00C1166C
 * Function entry: 00c1166c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_public_bool_IsLocalPlayerOnBoard_00C1166C(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar7;
  int unaff_r11;
  bool bVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  float fVar11;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack0000002c;
  float in_stack_00000030;
  undefined1 uStack00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  
  if (((*(byte *)(param_1 + 0xbf) & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar13 = in_stack_0000004c;
  fVar12 = _UNK_00c11978;
  uVar2 = in_fpscr & 0xfffffff | (uint)(ABS(unaff_s22) < _UNK_00c11978) << 0x1f;
  uVar9 = uVar2 | (uint)(NAN(ABS(unaff_s22)) || NAN(_UNK_00c11978)) << 0x1c;
  if ((byte)(uVar2 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) {
    if (((*(byte *)(**(int **)(_UNK_00c1197c + 0xc116ac) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c1197c + 0xc116ac) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar2 = uVar9 & 0xfffffff | (uint)(ABS(fVar13) < fVar12) << 0x1f;
    uVar9 = uVar2 | (uint)(NAN(ABS(fVar13)) || NAN(fVar12)) << 0x1c;
    if ((byte)(uVar2 >> 0x1f) != ((byte)(uVar9 >> 0x1c) & 1)) {
      fVar13 = *(float *)(unaff_r11 + 0x14);
      fVar12 = *(float *)(unaff_r11 + 0x10);
      if (((*(byte *)(**(int **)(_UNK_00c11980 + 0xc116ec) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c11980 + 0xc116ec) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar12 = (float)func_0x02927d30((1.0 - (fVar13 / unaff_s18) * unaff_s16) * fVar12,0);
      piVar4 = *(int **)(unaff_r9 + 0x18);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar2 = (**(code **)(*piVar4 + 0x480))(piVar4,*(undefined4 *)(*piVar4 + 0x484));
      bVar8 = uVar2 == 1;
      if (bVar8) {
        uVar2 = (uint)*(byte *)(unaff_r9 + 0x30);
      }
      if (bVar8 && uVar2 == 0) {
        fVar13 = *(float *)(unaff_r11 + 0x18);
        uVar2 = uVar9 & 0xfffffff | (uint)(fVar13 == 0.0) << 0x1e;
        uVar9 = uVar2 | (uint)(0.0 <= fVar13) << 0x1d;
        if (!(bool)((byte)(uVar9 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0)) {
          return 0;
        }
        uVar7 = *(undefined4 *)(unaff_r11 + 0x28);
        uVar5 = *(undefined4 *)(unaff_r11 + 0x24);
        iVar3 = func_0x00d9edfc();
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02808008(&uStack0000002c,iVar3,uVar5,uVar7);
        fVar12 = uStack0000002c;
        fVar14 = in_stack_00000030 + unaff_s20;
        uVar5 = func_0x029f6810(0);
        uVar7 = func_0x029f678c(0);
        fVar10 = (float)VectorSignedToFloat(uVar5,(byte)(uVar9 >> 0x16) & 3);
        fVar11 = (float)VectorSignedToFloat(uVar7,(byte)(uVar9 >> 0x16) & 3);
        func_0x029f4708(&uStack00000040,fVar12 + unaff_s20,(fVar14 * fVar10) / fVar11,0);
        fVar12 = in_stack_0000004c;
        uVar7 = uStack00000048;
        uVar5 = uStack00000040;
        if (((*(byte *)(**(int **)(_UNK_00c11984 + 0xc11890) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00c11984 + 0xc11890) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x02a068ec(&uStack00000038,uVar7,fVar12,uVar5);
        fVar12 = (float)func_0x02a061dc(&uStack00000038,0);
        fVar12 = fVar12 * fVar13;
      }
      unaff_r10 = 0;
      if (0.0 < fVar12) {
        unaff_r10 = 0;
        fVar13 = (float)func_0x02a061dc(&uStack00000048,0);
        if (fVar13 <= fVar12) {
          uVar5 = *(undefined4 *)(unaff_r11 + 0x30);
          iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_00c11988 + 0xc117a8));
          func_0x00da21cc(iVar3,0);
          uVar1 = (undefined1)uVar5;
          if (iVar3 == 0) {
            func_0x0079f71c(0);
            uRam0000000c = unaff_r8;
            func_0x0079f71c(0);
            uRam00000024 = uVar1;
            func_0x0079f71c(0);
          }
          else {
            *(undefined1 *)(iVar3 + 0x24) = uVar1;
            *(undefined4 *)(iVar3 + 0xc) = unaff_r8;
          }
          *(float *)(iVar3 + 0x14) = unaff_s16;
          iVar6 = *(int *)(unaff_r9 + 0x10);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00fc03b4(iVar6,iVar3,**(undefined4 **)(_UNK_00c1198c + 0xc11940));
          unaff_r10 = 1;
        }
      }
    }
  }
  return unaff_r10;
}


