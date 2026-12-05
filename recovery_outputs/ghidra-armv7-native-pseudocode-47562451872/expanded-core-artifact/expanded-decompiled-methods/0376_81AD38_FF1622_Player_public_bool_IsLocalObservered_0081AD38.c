/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81AD38
 * Type: Player
 * IL2CPP signature: public bool IsLocalObservered() { }
 * Ghidra function: FF1622_Player_public_bool_IsLocalObservered_0081AD38
 * Function entry: 0081ad38
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0081afdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081ae00: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081aea4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081aef8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081af48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0081afbc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0081ae04) */

void FF1622_Player_public_bool_IsLocalObservered_0081AD38(void)

{
  byte bVar1;
  float fVar2;
  int *piVar3;
  undefined4 unaff_r4;
  int iVar4;
  int unaff_r5;
  int *piVar5;
  undefined4 unaff_r7;
  uint uVar6;
  int iVar7;
  int unaff_r9;
  int unaff_r10;
  uint in_fpscr;
  uint uVar8;
  double dVar9;
  int in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined8 uStack00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 uStack0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined8 uStack00000068;
  undefined4 in_stack_00000070;
  
  func_0x00bce5a4();
  in_stack_00000070 = in_stack_00000048;
  uStack00000068 = in_stack_00000040;
  fVar2 = (float)func_0x00bce04c(&uStack00000068,0);
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar2 < 2.0) << 0x1f | (uint)(fVar2 == 2.0) << 0x1e;
  uVar8 = uVar6 | (uint)NAN(fVar2) << 0x1c;
  bVar1 = (byte)(uVar6 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
    piVar5 = (int *)(unaff_r5 + 0x28);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = 0;
    if (*(int *)(iVar4 + 8) != 0) {
      iVar4 = *piVar5;
      if (iVar4 == 0) {
        halt_baddata();
      }
      if (*(uint *)(iVar4 + 0xc) < *(uint *)(iVar4 + 8)) {
        iVar7 = *piVar5;
        iVar4 = iVar7;
        if (iVar7 == 0) {
          func_0x0079f71c(0);
          iVar4 = *piVar5;
          if (iVar4 == 0) {
            halt_baddata();
          }
        }
        uVar6 = *(int *)(iVar7 + 8) - *(int *)(iVar4 + 0xc);
        if (uVar6 - 9 < 7) {
          dVar9 = (double)VectorUnsignedToFloat(uVar6,(byte)(uVar8 >> 0x16) & 3);
          fVar2 = (float)func_0x0058f070((float)dVar9 *
                                         FF1622_Player_public_virtual_void_SetAI_0081B00C);
          uVar6 = (uint)fVar2;
        }
        else if (0xf < uVar6) {
          uVar6 = 0;
        }
      }
    }
    if (*piVar5 == 0) {
      halt_baddata();
    }
    *(uint *)(*piVar5 + 8) = (unaff_r10 - in_stack_0000001c) + uVar6;
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0xc) = 0;
    iVar4 = *(int *)(unaff_r5 + 0x28);
    func_0x01f6d938(&uStack0000005c);
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar4 + 0x10) = uStack0000005c;
    *(undefined4 *)(iVar4 + 0x14) = in_stack_00000060;
    *(undefined4 *)(iVar4 + 0x18) = in_stack_00000064;
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)(iVar4 + 0x1c) = unaff_r7;
    *(undefined4 *)(iVar4 + 0x20) = unaff_r4;
    *(undefined4 *)(iVar4 + 0x24) = in_stack_0000002c;
    iVar4 = iRam0081b014;
    iVar7 = *piVar5;
    if (iVar7 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar7 + 0x30) = in_stack_00000020;
    *(undefined4 *)(iVar7 + 0x2c) = in_stack_00000028;
    piVar3 = *(int **)(iVar4 + 0x81af68);
    *(undefined4 *)(iVar7 + 0x28) = in_stack_00000024;
    if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x019c9670(&uStack00000030,in_stack_00000024,in_stack_00000028,in_stack_00000020);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      halt_baddata();
    }
    *(undefined8 *)(iVar4 + 0x34) = uStack00000030;
    *(undefined8 *)(iVar4 + 0x3c) = in_stack_00000038;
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
  return;
}


