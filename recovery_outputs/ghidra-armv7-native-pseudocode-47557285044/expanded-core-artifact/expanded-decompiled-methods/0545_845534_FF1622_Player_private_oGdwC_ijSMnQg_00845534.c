/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x845534
 * Type: Player
 * IL2CPP signature: private {oGdwC ijSMnQg() { }
 * Ghidra function: FF1622_Player_private_oGdwC_ijSMnQg_00845534
 * Function entry: 00845534
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00845550: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845604: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008456bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084572c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084575c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845788: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008457a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845850: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084587c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845904: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845944: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084563c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x008456c0) */
/* WARNING: Removing unreachable block (ram,0x00845ab4) */
/* WARNING: Removing unreachable block (ram,0x00845640) */
/* WARNING: Removing unreachable block (ram,0x00845650) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_oGdwC_ijSMnQg_00845534(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float unaff_r8;
  int *unaff_r9;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined4 uStack00000014;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 uStack00000040;
  float in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 uStack0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  
  iVar2 = func_0x00bce958();
  if (unaff_r4 != iVar2) {
    iVar2 = unaff_r9[0x19b];
    if (iVar2 == 0) {
      halt_baddata();
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x30);
    uVar6 = *(undefined4 *)(iVar2 + 0x34);
    uVar7 = *(undefined4 *)(iVar2 + 0x38);
    if (((*(byte *)(**(int **)(_UNK_00845ad4 + 0x845568) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00845ad4 + 0x845568) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack0000004c,uVar5,uVar6,uVar7);
    uVar6 = in_stack_00000054;
    fVar11 = in_stack_00000050;
    uVar5 = uStack0000004c;
    iVar2 = **(int **)(_UNK_00845ad8 + 0x8455b8);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00845adc + 0x8455e4);
    }
    if (*(char *)(*(int *)(iVar2 + 0x5c) + 0xbf0) != '\0') {
      if (unaff_r9[0x19b] == 0) {
        halt_baddata();
      }
      iVar2 = func_0x00c377b0(unaff_r9[0x19b],0);
      bVar10 = iVar2 == 0x13;
      if (bVar10) {
        iVar2 = unaff_r9[0xeb];
      }
      if ((bVar10 && iVar2 == 0) && (iVar2 = unaff_r9[0x39], iVar2 != 0)) {
        uVar7 = func_0x02808680(0);
        func_0x01c93c80(&uStack0000004c,iVar2,uVar7,0);
        if (((*(byte *)(**(int **)(_UNK_00845ae0 + 0x8459d0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00845ae0 + 0x8459d0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(&uStack00000040,uStack0000004c,in_stack_00000050,in_stack_00000054);
        if (((*(byte *)(**(int **)(_UNK_00845ae4 + 0x845a10) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00845ae4 + 0x845a10) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfa4(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
        in_stack_00000024 = 0;
        uStack00000020 = 0;
        in_stack_00000028 = 0;
        func_0x00bce010(&uStack00000020,uStack00000030,0,in_stack_00000038);
        func_0x00bcdfb0(&uStack00000014,uVar5,fVar11,uVar6);
        uVar5 = uStack00000014;
        uVar6 = in_stack_0000001c;
      }
    }
    iVar2 = unaff_r9[0x19b];
    if (iVar2 == 0) {
      halt_baddata();
    }
    fVar11 = *(float *)(iVar2 + 0x28);
    fVar12 = *(float *)(iVar2 + 0x28);
    iVar3 = **(int **)(_UNK_00845aec + 0x84566c);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_00845af0 + 0x845694);
    }
    *(float *)(iVar2 + 0x28) = fVar12 + **(float **)(iVar3 + 0x5c) * unaff_r8;
    iVar2 = unaff_r9[0x19b];
    if (iVar2 == 0) {
      halt_baddata();
    }
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar2 + 0x28);
    iVar2 = unaff_r9[0x19b];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    if (unaff_r9[0x3a] == 0) {
      halt_baddata();
    }
    fVar11 = (fVar11 + *(float *)(iVar2 + 0x34)) * unaff_r8 * 0.5;
    iVar2 = func_0x0280a17c(unaff_r9[0x3a],0);
    if (iVar2 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack0000004c,iVar2,0);
    fVar12 = in_stack_00000050;
    if (unaff_r9[0x3a] == 0) {
      halt_baddata();
    }
    func_0x00bce9dc(unaff_r9[0x3a],uVar5,fVar11,uVar6);
    if (unaff_r9[0x3a] == 0) {
      halt_baddata();
    }
    iVar2 = func_0x0280a17c(unaff_r9[0x3a],0);
    if (iVar2 == 0) {
      halt_baddata();
    }
    func_0x00bce0ac(&uStack00000040,iVar2,0);
    fVar1 = in_stack_00000044;
    iVar2 = func_0x00809b00();
    if ((fVar11 <= 0.0) && (iVar2 != 0)) {
      bVar10 = fVar12 < fVar1;
      bVar8 = fVar12 == fVar1;
      bVar9 = NAN(fVar12) || NAN(fVar1);
      if (!bVar8 && !bVar10) {
        fVar11 = fVar11 + (fVar12 - fVar1);
        bVar10 = fVar11 < _UNK_00845af4;
        bVar8 = fVar11 == _UNK_00845af4;
        bVar9 = NAN(fVar11) || NAN(_UNK_00845af4);
      }
      if (!bVar8 && bVar10 == bVar9) {
        if (((*(byte *)(**(int **)(_UNK_00845af8 + 0x845808) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00845af8 + 0x845808) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bcdfec(&uStack0000004c,0);
        if (unaff_r9[0x3a] == 0) {
          halt_baddata();
        }
        func_0x00bce9dc(unaff_r9[0x3a],uStack0000004c,fVar11,in_stack_00000054);
      }
    }
  }
  if (unaff_r9[0x19b] != 0) {
    iVar2 = func_0x00c377b0(unaff_r9[0x19b],0);
    if (iVar2 == 0xf) {
      func_0x01f6d9c8(&uStack0000004c);
      uVar5 = uStack0000004c;
      func_0x01f6d9c8(&uStack00000040);
      in_stack_00000034 = 0;
      uStack00000030 = 0;
      in_stack_00000038 = 0;
      func_0x00bce010(&uStack00000030,uVar5,0,in_stack_00000048);
      func_0x01f6da04();
    }
    if (unaff_r9[0x3a] != 0) {
      iVar2 = func_0x00bce9e8(unaff_r9[0x3a],0);
      if (iVar2 == 1) {
        (**(code **)(*unaff_r9 + 0x780))();
        if (unaff_r9[0x82] == 0) {
          halt_baddata();
        }
        uVar4 = func_0x0173cb94(unaff_r9[0x82],0);
        bVar10 = uVar4 == 0;
        if (bVar10) {
          uVar4 = (uint)*(byte *)((int)unaff_r9 + 0x32e);
        }
        if (!bVar10 || uVar4 != 0) {
          (**(code **)(*unaff_r9 + 0x420))();
        }
      }
      else {
        func_0x00887e48();
      }
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


