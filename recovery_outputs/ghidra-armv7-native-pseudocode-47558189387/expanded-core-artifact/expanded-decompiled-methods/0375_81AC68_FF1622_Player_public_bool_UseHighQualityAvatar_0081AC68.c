/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81AC68
 * Type: Player
 * IL2CPP signature: public bool UseHighQualityAvatar() { }
 * Ghidra function: FF1622_Player_public_bool_UseHighQualityAvatar_0081AC68
 * Function entry: 0081ac68
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0081ac8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081acbc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081afdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081ae00: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081aea4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081aef8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081af48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081afbc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0081ae04) */

void FF1622_Player_public_bool_UseHighQualityAvatar_0081AC68(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  int *piVar9;
  int iVar10;
  int unaff_r5;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int unaff_r9;
  uint unaff_r10;
  uint in_fpscr;
  uint uVar14;
  double dVar15;
  uint uStack0000001c;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 uStack00000040;
  undefined4 in_stack_00000048;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined8 uStack00000068;
  undefined4 uStack00000070;
  
  uStack0000001c = *(uint *)(unaff_r5 + 0x2c);
  if (uStack0000001c < unaff_r10) {
    *(uint *)(unaff_r5 + 0x2c) = unaff_r10;
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    uStack00000070 = param_1;
    func_0x02021f98(&uStack00000030,*(undefined4 *)(unaff_r9 + 0x14),0);
    uVar4 = in_stack_00000038;
    uVar3 = in_stack_00000034;
    uVar2 = uStack00000030;
    if (unaff_r9 == 0) {
      halt_baddata();
    }
    func_0x02021d68(&uStack0000005c,*(undefined4 *)(unaff_r9 + 0x18),0);
    uVar7 = in_stack_00000064;
    uVar6 = in_stack_00000060;
    uVar5 = uStack0000005c;
    func_0x01f6d938(&uStack00000050);
    if (((*(byte *)(**(int **)(_FF1622_Player_public_virtual_void_SetAI_0081B00C + 0x81ad08) + 0xbf)
         & 2) != 0) &&
       (*(int *)(**(int **)(_FF1622_Player_public_virtual_void_SetAI_0081B00C + 0x81ad08) + 0x70) ==
        0)) {
      func_0x00785150();
    }
    func_0x00bce5a4(&uStack00000040,uVar2,uVar3,uVar4);
    uStack00000070 = in_stack_00000048;
    uStack00000068 = uStack00000040;
    fVar8 = (float)func_0x00bce04c(&uStack00000068,0);
    uVar12 = in_fpscr & 0xfffffff | (uint)(fVar8 < 2.0) << 0x1f | (uint)(fVar8 == 2.0) << 0x1e;
    uVar14 = uVar12 | (uint)NAN(fVar8) << 0x1c;
    bVar1 = (byte)(uVar12 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
      piVar11 = (int *)(unaff_r5 + 0x28);
      iVar10 = *piVar11;
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      uVar12 = 0;
      if (*(int *)(iVar10 + 8) != 0) {
        iVar10 = *piVar11;
        if (iVar10 == 0) {
          halt_baddata();
        }
        if (*(uint *)(iVar10 + 0xc) < *(uint *)(iVar10 + 8)) {
          iVar13 = *piVar11;
          iVar10 = iVar13;
          if (iVar13 == 0) {
            func_0x0079f71c(0);
            iVar10 = *piVar11;
            if (iVar10 == 0) {
              halt_baddata();
            }
          }
          uVar12 = *(int *)(iVar13 + 8) - *(int *)(iVar10 + 0xc);
          if (uVar12 - 9 < 7) {
            dVar15 = (double)VectorUnsignedToFloat(uVar12,(byte)(uVar14 >> 0x16) & 3);
            fVar8 = (float)func_0x0058f070((float)dVar15 *
                                           FF1622_Player_public_virtual_void_SetAI_0081B00C);
            uVar12 = (uint)fVar8;
          }
          else if (0xf < uVar12) {
            uVar12 = 0;
          }
        }
      }
      if (*piVar11 == 0) {
        halt_baddata();
      }
      *(uint *)(*piVar11 + 8) = (unaff_r10 - uStack0000001c) + uVar12;
      iVar10 = *piVar11;
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar10 + 0xc) = 0;
      iVar10 = *(int *)(unaff_r5 + 0x28);
      func_0x01f6d938(&uStack0000005c);
      if (iVar10 == 0) {
        halt_baddata();
      }
      *(undefined4 *)(iVar10 + 0x10) = uStack0000005c;
      *(undefined4 *)(iVar10 + 0x14) = in_stack_00000060;
      *(undefined4 *)(iVar10 + 0x18) = in_stack_00000064;
      iVar10 = *piVar11;
      if (iVar10 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar10 + 0x1c) = uVar2;
      *(undefined4 *)(iVar10 + 0x20) = uVar3;
      *(undefined4 *)(iVar10 + 0x24) = uVar4;
      iVar10 = iRam0081b014;
      iVar13 = *piVar11;
      if (iVar13 == 0) {
        halt_baddata();
      }
      *(undefined4 *)(iVar13 + 0x30) = uVar7;
      *(undefined4 *)(iVar13 + 0x2c) = uVar6;
      piVar9 = *(int **)(iVar10 + 0x81af68);
      *(undefined4 *)(iVar13 + 0x28) = uVar5;
      if (((*(byte *)(*piVar9 + 0xbf) & 2) != 0) && (*(int *)(*piVar9 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x019c9670(&uStack00000030,uVar5,uVar6,uVar7);
      iVar10 = *piVar11;
      if (iVar10 == 0) {
        halt_baddata();
      }
      *(ulonglong *)(iVar10 + 0x34) = CONCAT44(in_stack_00000034,uStack00000030);
      *(ulonglong *)(iVar10 + 0x3c) = CONCAT44(in_stack_0000003c,in_stack_00000038);
    }
    else {
      func_0x01f6d974();
      func_0x01f6da04();
    }
    if (*(int *)(unaff_r5 + 0x28) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(undefined4 *)(*(int *)(unaff_r5 + 0x28) + 0x44) = *(undefined4 *)(unaff_r9 + 0x10);
  }
  return;
}


