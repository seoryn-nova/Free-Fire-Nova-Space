/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x845A04
 * Type: Player
 * IL2CPP signature: public bool IsAmimingSelfVehicleShield(Collider XRNiDep) { }
 * Ghidra function: FF1622_Player_public_bool_IsAmimingSelfVehicleShield_00845A04
 * Function entry: 00845a04
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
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

void FF1622_Player_public_bool_IsAmimingSelfVehicleShield_00845A04(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r9;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  float unaff_s16;
  float fVar10;
  float fVar11;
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
  
  if (((*(byte *)(**(int **)(_UNK_00845ae4 + 0x845a10) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00845ae4 + 0x845a10) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bcdfa4(&uStack00000030,uStack00000040,in_stack_00000044,in_stack_00000048);
  in_stack_00000024 = 0;
  uStack00000020 = 0;
  in_stack_00000028 = 0;
  func_0x00bce010(&uStack00000020,uStack00000030,0,in_stack_00000038);
  func_0x00bcdfb0(&uStack00000014);
  uVar2 = in_stack_0000001c;
  uVar1 = uStack00000014;
  iVar6 = unaff_r9[0x19b];
  if (iVar6 != 0) {
    fVar10 = *(float *)(iVar6 + 0x28);
    fVar11 = *(float *)(iVar6 + 0x28);
    iVar4 = **(int **)(_UNK_00845aec + 0x84566c);
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = **(int **)(_UNK_00845af0 + 0x845694);
    }
    *(float *)(iVar6 + 0x28) = fVar11 + **(float **)(iVar4 + 0x5c) * unaff_s16;
    iVar6 = unaff_r9[0x19b];
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x28);
      iVar6 = unaff_r9[0x19b];
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (unaff_r9[0x3a] != 0) {
        fVar10 = (fVar10 + *(float *)(iVar6 + 0x34)) * unaff_s16 * 0.5;
        iVar6 = func_0x0280a17c(unaff_r9[0x3a],0);
        if (iVar6 != 0) {
          func_0x00bce0ac(&uStack0000004c,iVar6,0);
          fVar11 = in_stack_00000050;
          if (unaff_r9[0x3a] != 0) {
            func_0x00bce9dc(unaff_r9[0x3a],uVar1,fVar10,uVar2);
            if ((unaff_r9[0x3a] != 0) && (iVar6 = func_0x0280a17c(unaff_r9[0x3a],0), iVar6 != 0)) {
              func_0x00bce0ac(&uStack00000040,iVar6,0);
              fVar3 = in_stack_00000044;
              iVar6 = func_0x00809b00();
              if ((fVar10 <= 0.0) && (iVar6 != 0)) {
                bVar9 = fVar11 < fVar3;
                bVar7 = fVar11 == fVar3;
                bVar8 = NAN(fVar11) || NAN(fVar3);
                if (!bVar7 && !bVar9) {
                  fVar10 = fVar10 + (fVar11 - fVar3);
                  bVar9 = fVar10 < _UNK_00845af4;
                  bVar7 = fVar10 == _UNK_00845af4;
                  bVar8 = NAN(fVar10) || NAN(_UNK_00845af4);
                }
                if (!bVar7 && bVar9 == bVar8) {
                  if (((*(byte *)(**(int **)(_UNK_00845af8 + 0x845808) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(_UNK_00845af8 + 0x845808) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  func_0x00bcdfec(&uStack0000004c,0);
                  if (unaff_r9[0x3a] == 0) {
                    halt_baddata();
                  }
                  func_0x00bce9dc(unaff_r9[0x3a],uStack0000004c,fVar10,in_stack_00000054);
                }
              }
              if (unaff_r9[0x19b] != 0) {
                iVar6 = func_0x00c377b0(unaff_r9[0x19b],0);
                if (iVar6 == 0xf) {
                  func_0x01f6d9c8(&uStack0000004c);
                  uVar1 = uStack0000004c;
                  func_0x01f6d9c8(&uStack00000040);
                  in_stack_00000034 = 0;
                  uStack00000030 = 0;
                  in_stack_00000038 = 0;
                  func_0x00bce010(&uStack00000030,uVar1,0,in_stack_00000048);
                  func_0x01f6da04();
                }
                if (unaff_r9[0x3a] != 0) {
                  iVar6 = func_0x00bce9e8(unaff_r9[0x3a],0);
                  if (iVar6 == 1) {
                    (**(code **)(*unaff_r9 + 0x780))();
                    if (unaff_r9[0x82] == 0) {
                      halt_baddata();
                    }
                    uVar5 = func_0x0173cb94(unaff_r9[0x82],0);
                    bVar9 = uVar5 == 0;
                    if (bVar9) {
                      uVar5 = (uint)*(byte *)((int)unaff_r9 + 0x32e);
                    }
                    if (!bVar9 || uVar5 != 0) {
                      (**(code **)(*unaff_r9 + 0x420))();
                    }
                  }
                  else {
                    func_0x00887e48();
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


