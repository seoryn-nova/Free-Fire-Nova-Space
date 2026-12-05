/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7DAD4
 * Type: UDPSession
 * IL2CPP signature: private void OnRecvDataThread() { }
 * Ghidra function: FF1622_UDPSession_private_void_OnRecvDataThread_01E7DAD4
 * Function entry: 01e7dad4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x01e7e084: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01e7e4ec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e7e088) */
/* WARNING: Removing unreachable block (ram,0x01e7e25c) */
/* WARNING: Removing unreachable block (ram,0x01e7e0b0) */
/* WARNING: Removing unreachable block (ram,0x01e7e288) */
/* WARNING: Removing unreachable block (ram,0x01e7e298) */
/* WARNING: Removing unreachable block (ram,0x01e7e2a0) */
/* WARNING: Removing unreachable block (ram,0x01e7e4f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_private_void_OnRecvDataThread_01E7DAD4
               (int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  ushort uVar7;
  undefined4 uVar8;
  int unaff_r4;
  undefined4 uVar9;
  uint unaff_r5;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *unaff_r6;
  int iVar13;
  int iVar14;
  int unaff_r7;
  int iVar15;
  code *pcVar16;
  int unaff_r8;
  uint unaff_r9;
  undefined1 *puVar17;
  undefined1 *unaff_r10;
  int *unaff_r11;
  undefined1 *puVar18;
  undefined4 unaff_lr;
  bool in_ZR;
  undefined8 uVar19;
  undefined1 auStack_b8 [40];
  int *piStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_7c;
  int *piStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 *puStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int aiStack_2c [2];
  
  if (in_ZR) {
    param_3 = (uint)unaff_r11 & 0xd000;
  }
  piVar5 = aiStack_2c + 9;
  if (*(char *)(iRam01e7e9a0 + 0x1e7daf4) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam01e7e9a4 + 0x1e7db08),param_2,param_3);
    *(undefined1 *)(iRam01e7e9a8 + 0x1e7db1c) = 1;
  }
  puVar18 = auStack_b8;
  cVar1 = *(char *)(param_1 + 0xc);
  func_0x00796dcc();
  if (cVar1 == '\0') {
    iVar13 = 0;
    iVar15 = -1;
    puStack_40 = *(undefined4 **)(iRam01e7e9d0 + 0x1e7db48);
    puStack_44 = *(undefined4 **)(iRam01e7e9d4 + 0x1e7db54);
    piStack_5c = *(int **)(iRam01e7ea04 + 0x1e7db60);
    puStack_60 = *(undefined4 **)(iRam01e7ea08 + 0x1e7db6c);
    uStack_64 = *(undefined4 *)(iRam01e7ea0c + 0x1e7db78);
    uStack_6c = *(undefined4 *)(iRam01e7ea10 + 0x1e7db84);
    piStack_38 = *(int **)(iRam01e7e9d8 + 0x1e7db90);
    puStack_3c = *(undefined4 **)(iRam01e7e9dc + 0x1e7db9c);
    piStack_48 = *(int **)(iRam01e7e9e0 + 0x1e7dba8);
    piStack_84 = *(int **)(iRam01e7e9fc + 0x1e7dbb4);
    puStack_88 = *(undefined4 **)(iRam01e7ea00 + 0x1e7dbc0);
    piStack_58 = *(int **)(iRam01e7e9ec + 0x1e7dbcc);
    puStack_68 = *(undefined4 **)(iRam01e7e9f8 + 0x1e7dbd8);
    piStack_80 = *(int **)(iRam01e7e9f4 + 0x1e7dbe4);
    piStack_7c = *(int **)(iRam01e7e9f0 + 0x1e7dbf0);
    puStack_54 = *(undefined4 **)(iRam01e7e9e8 + 0x1e7dbfc);
    piStack_78 = *(int **)(iRam01e7e9e4 + 0x1e7dc08);
    uStack_8c = *(undefined4 *)(iRam01e7e9ac + 0x1e7dc14);
    uStack_34 = 0;
    puVar17 = puVar18;
    do {
      if (*(int *)(param_1 + 8) == 3) {
        iVar11 = *(int *)(param_1 + 0x38);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = func_0x02745d74(iVar11,0);
        if (iVar11 == 0) {
          if (((*(byte *)(**(int **)(iRam01e7e9b4 + 0x1e7e7a8) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam01e7e9b4 + 0x1e7e7a8) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x01368150(**(undefined4 **)(iRam01e7e9b8 + 0x1e7e7d8),2,0);
          uVar3 = 0;
          uVar2 = unaff_r9;
          puVar18 = (undefined1 *)register0x00000054;
SUB_019d540c:
          *(undefined4 *)(puVar18 + -4) = unaff_lr;
          *(int **)(puVar18 + -8) = unaff_r11;
          *(undefined1 **)(puVar18 + -0xc) = unaff_r10;
          *(int **)(puVar18 + -0x10) = unaff_r6;
          *(uint *)(puVar18 + -0x14) = unaff_r5;
          *(int *)(puVar18 + -0x18) = unaff_r4;
          if (*(char *)(_UNK_019d54b4 + 0x19d5428) == '\0') {
            func_0x00775e50(**(undefined4 **)(_UNK_019d54b8 + 0x19d543c),uVar3,0);
            *(undefined1 *)(_UNK_019d54bc + 0x19d5450) = 1;
          }
          uVar4 = *(undefined4 *)(param_1 + 0x2c);
          func_0x02c7abd8(uVar4,0);
          *(uint *)(param_1 + 0x34) = uVar3;
          *(undefined1 *)(param_1 + 0x30) = 1;
          func_0x02c7abdc(uVar4,0);
          if (((*(byte *)(**(int **)(_UNK_019d54c0 + 0x19d5480) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_019d54c0 + 0x19d5480) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar4 = **(undefined4 **)(_UNK_019d54c4 + 0x19d54ac);
          param_1 = *(int *)(puVar18 + -0x18);
          unaff_r5 = *(uint *)(puVar18 + -0x14);
          piVar10 = *(int **)(puVar18 + -0x10);
          puVar17 = *(undefined1 **)(puVar18 + -0xc);
          piVar5 = *(int **)(puVar18 + -8);
          unaff_lr = *(undefined4 *)(puVar18 + -4);
          goto SUB_013530f4;
        }
        iVar11 = *(int *)(param_1 + 0x38);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar11 = func_0x02745d6c(iVar11,0);
        iVar14 = *(int *)(param_1 + 0x3c);
        iStack_4c = iVar13;
        if (iVar14 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x019ca7a4(iVar14,0);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        iVar13 = func_0x02741378(iVar11,uVar4,0);
        if (iVar13 < 1) {
          aiStack_2c[0] = iVar13;
          uVar4 = func_0x007add8c(**(undefined4 **)(iRam01e7e9bc + 0x1e7e804),aiStack_2c);
          if (((*(byte *)(**(int **)(iRam01e7e9c0 + 0x1e7e81c) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam01e7e9c0 + 0x1e7e81c) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar4 = func_0x027b2a90(**(undefined4 **)(iRam01e7e9c4 + 0x1e7e844),uVar4,0);
          uVar8 = func_0x007ade20(**(undefined4 **)(iRam01e7e9c8 + 0x1e7e860));
          func_0x0298a6a0(uVar8,uVar4,0);
          func_0x0079f670(uVar8,0,**(undefined4 **)(iRam01e7e9cc + 0x1e7e884));
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar11 = *(int *)(param_1 + 0x3c);
        if (iVar11 == 0) {
          func_0x0079f71c(0);
        }
        func_0x019ca754(iVar11,iVar13,0);
        uStack_70 = *(undefined4 *)(param_1 + 0x88);
        func_0x02c7abd8(uStack_70,0);
        iStack_74 = iVar15;
        piVar10 = (int *)func_0x007ade20(*puStack_40);
        func_0x026d49bc(piVar10,0);
        piVar12 = *(int **)(param_1 + 0x40);
        if (piVar12 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar19 = (**(code **)(*piVar12 + 0x108))(piVar12,*(undefined4 *)(*piVar12 + 0x10c));
        if ((int)(uint)((int)uVar19 == 0) <= (int)((ulonglong)uVar19 >> 0x20)) {
          piVar12 = *(int **)(param_1 + 0x40);
          if (piVar12 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar4 = (**(code **)(*piVar12 + 400))(piVar12,*(undefined4 *)(*piVar12 + 0x194));
          piVar12 = *(int **)(param_1 + 0x40);
          if (piVar12 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar8 = (**(code **)(*piVar12 + 0x108))(piVar12,*(undefined4 *)(*piVar12 + 0x10c));
          if (piVar10 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          (**(code **)(*piVar10 + 0x158))(piVar10,uVar4,0,uVar8,*(undefined4 *)(*piVar10 + 0x15c));
          piVar12 = *(int **)(param_1 + 0x40);
          if (piVar12 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          pcVar16 = *(code **)(*piVar12 + 0x150);
          (*pcVar16)(piVar12,pcVar16,0,0,*(undefined4 *)(*piVar12 + 0x154));
        }
        iVar13 = *(int *)(param_1 + 0x3c);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar4 = func_0x019ca7a4(iVar13,0);
        iVar13 = *(int *)(param_1 + 0x3c);
        if (iVar13 == 0) {
          func_0x0079f71c(0);
        }
        uVar8 = func_0x019ca7ac(iVar13,0);
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar10 + 0x158))(piVar10,uVar4,0,uVar8,*(undefined4 *)(*piVar10 + 0x15c));
        iVar13 = (**(code **)(*piVar10 + 0x108))(piVar10,*(undefined4 *)(*piVar10 + 0x10c));
        pcVar16 = *(code **)(*piVar10 + 0x148);
        (*pcVar16)(piVar10,pcVar16,0,0,0,*(undefined4 *)(*piVar10 + 0x14c));
        piVar12 = (int *)func_0x007ade20(*puStack_44);
        func_0x026c5dcc(piVar12,piVar10,0);
        piStack_90 = piVar10;
        puStack_50 = puVar17;
        while (piVar10 = piVar12, iVar15 = iVar13, piStack_30 = piVar10, 0 < iVar15) {
          if (piVar10 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          uVar2 = (**(code **)(*piVar10 + 0x130))(piVar10,*(undefined4 *)(*piVar10 + 0x134));
          piVar12 = piStack_90;
          iVar13 = iVar15 + -1;
          if (uVar2 == 2) {
            piVar12 = piStack_30;
            if (*(char *)(param_1 + 0x8c) == '\0') {
              unaff_r5 = *(uint *)(param_1 + 0x74);
              if (unaff_r5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02c8cdfc(unaff_r5,0);
              *(undefined1 *)(param_1 + 0x8c) = 1;
              if (((*(byte *)(*piStack_5c + 0xbf) & 2) != 0) && (*(int *)(*piStack_5c + 0x70) == 0))
              {
                func_0x00785150();
              }
              uVar4 = *puStack_60;
              unaff_lr = 0x1e7e088;
              unaff_r7 = iVar15;
              unaff_r8 = iVar13;
              goto SUB_013530f4;
            }
          }
          else {
            if (iVar13 < 4) {
              if (piStack_90 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              iVar13 = *piVar12;
              pcVar16 = *(code **)(iVar13 + 0x148);
              (*pcVar16)(piVar12,pcVar16,0xffffffff,0xffffffff,1,*(undefined4 *)(iVar13 + 0x14c));
              piVar12 = *(int **)(param_1 + 0x40);
              if (piVar12 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              pcVar16 = *(code **)(*piVar12 + 0x150);
              (*pcVar16)(piVar12,pcVar16,iVar15,iVar15 >> 0x1f,*(undefined4 *)(*piVar12 + 0x154));
              piVar12 = *(int **)(param_1 + 0x40);
              if (piVar12 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              uVar4 = (**(code **)(*piVar12 + 400))(piVar12,*(undefined4 *)(*piVar12 + 0x194));
              (**(code **)(*piVar10 + 0x118))
                        (piVar10,uVar4,0,iVar15,*(undefined4 *)(*piVar10 + 0x11c));
              break;
            }
            uVar4 = (**(code **)(*piVar10 + 0x168))(piVar10,*(undefined4 *)(*piVar10 + 0x16c));
            if (((*(byte *)(*piStack_38 + 0xbf) & 2) != 0) && (*(int *)(*piStack_38 + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar13 = func_0x027370a0(uVar4,0);
            puVar17 = puStack_50;
            piVar12 = piStack_90;
            if (iVar15 + -5 < iVar13) {
              if (piStack_90 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              iVar13 = *piVar12;
              pcVar16 = *(code **)(iVar13 + 0x148);
              (*pcVar16)(piVar12,pcVar16,0xfffffffb,0xffffffff,1,*(undefined4 *)(iVar13 + 0x14c));
              piVar12 = *(int **)(param_1 + 0x40);
              if (piVar12 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              pcVar16 = *(code **)(*piVar12 + 0x150);
              (*pcVar16)(piVar12,pcVar16,iVar15,iVar15 >> 0x1f,*(undefined4 *)(*piVar12 + 0x154));
              piVar12 = *(int **)(param_1 + 0x40);
              if (piVar12 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              uVar4 = (**(code **)(*piVar12 + 400))(piVar12,*(undefined4 *)(*piVar12 + 0x194));
              (**(code **)(*piVar10 + 0x118))
                        (piVar10,uVar4,0,iVar15,*(undefined4 *)(*piVar10 + 0x11c));
              break;
            }
            iVar11 = func_0x007ade20(*puStack_3c);
            func_0x0242fbd4(iVar11,0);
            if (iVar11 == 0) {
              func_0x0079f71c(0);
              uRam00000008 = (char)uVar2;
              func_0x0079f71c(0);
            }
            else {
              *(char *)(iVar11 + 8) = (char)uVar2;
            }
            *(int *)(iVar11 + 0xc) = iVar13;
            uVar4 = (**(code **)(*piStack_30 + 0x138))
                              (piStack_30,iVar13,*(undefined4 *)(*piStack_30 + 0x13c));
            *(undefined4 *)(iVar11 + 0x10) = uVar4;
            iVar14 = *piStack_48;
            if (((*(byte *)(iVar14 + 0xbf) & 2) != 0) && (*(int *)(iVar14 + 0x70) == 0)) {
              func_0x00785150();
              iVar14 = *piStack_78;
            }
            puVar17 = puStack_50;
            iVar13 = (iVar15 + -5) - iVar13;
            if (uVar2 == *(byte *)(*(int *)(iVar14 + 0x5c) + 0x20)) {
              iVar15 = *(int *)(iVar11 + 0x10);
              if (iVar15 == 0) {
                func_0x0079f71c(0);
              }
              iVar14 = iStack_74;
              if (*(int *)(iVar15 + 0xc) < 1) {
                if (((*(byte *)(*piStack_84 + 0xbf) & 2) != 0) &&
                   (*(int *)(*piStack_84 + 0x70) == 0)) {
                  func_0x00785150();
                }
                uVar3 = 0;
                func_0x01362b34(*puStack_88,0);
LAB_01e7e4e0:
                unaff_lr = 0x1e7e4f0;
                unaff_r4 = param_1;
                unaff_r5 = uVar3;
                unaff_r6 = piVar10;
                unaff_r7 = iVar14;
                unaff_r8 = iVar11;
                unaff_r10 = puVar17;
                unaff_r11 = piVar5;
                goto SUB_019d540c;
              }
              iVar15 = *piStack_58;
              if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
                func_0x00785150();
                iVar15 = *piStack_7c;
                puVar17 = puStack_50;
              }
              iVar14 = *(int *)(*(int *)(iVar15 + 0x5c) + 0x24);
              if (iVar14 == 0) {
                uVar3 = 0;
LAB_01e7e4dc:
                iVar14 = iStack_74;
                goto LAB_01e7e4e0;
              }
              if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) && (*(int *)(iVar15 + 0x70) == 0)) {
                func_0x00785150();
                puVar17 = puStack_50;
                iVar14 = *(int *)(*(int *)(*piStack_80 + 0x5c) + 0x24);
                if (iVar14 == 0) {
                  iVar14 = 0;
                  func_0x0079f71c(0);
                }
              }
              uVar3 = func_0x01e7be0c(iVar14,iVar11,0);
              if ((uVar3 & 0xfffffffe) != 4) goto LAB_01e7e4dc;
              iVar15 = *(int *)(param_1 + 0x88);
              if (iVar15 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02d70d88(iVar15,iVar11,*puStack_68);
              piVar12 = piStack_30;
            }
            else {
              iVar15 = *(int *)(param_1 + 0x88);
              if (iVar15 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02d70d88(iVar15,iVar11,*puStack_54);
              piVar12 = piStack_30;
            }
          }
        }
        iVar13 = iStack_74;
        iVar11 = iStack_74 + 1;
        *(undefined4 *)(puVar17 + iVar11 * 4) = 0x2f7;
        uVar4 = uStack_34;
        func_0x02c7abdc(uStack_70,0);
        if (iVar13 == -2) {
LAB_01e7e650:
          if (iStack_4c == 0) {
            iVar13 = 0;
            uVar4 = 0;
          }
          else {
            func_0x0079f670(uVar4,0,0);
            iVar13 = 0;
            uVar4 = 0;
          }
        }
        else {
          if (*(int *)(puVar17 + iVar11 * 4) != 0x2f7) {
            if (*(int *)(puVar17 + iVar11 * 4) == 0x353) {
              return;
            }
            goto LAB_01e7e650;
          }
          iVar11 = iVar11 + ~(iVar11 >> 0x1f);
          iVar13 = iStack_4c;
        }
        uVar8 = *(undefined4 *)(param_1 + 0x60);
        func_0x02c7abd8(uVar8,0);
        uVar19 = func_0x01bfd658(0);
        iVar15 = iVar11 + 1;
        *(undefined8 *)(param_1 + 0x68) = uVar19;
        *(undefined4 *)(puVar17 + iVar15 * 4) = 0x31e;
        func_0x02c7abdc(uVar8,0);
        if ((iVar11 == -2) || (*(int *)(puVar17 + iVar15 * 4) != 0x31e)) {
          if (iVar13 == 0) {
            iVar13 = 0;
            uStack_34 = 0;
          }
          else {
            uStack_34 = 0;
            func_0x0079f670(iVar13,0,0);
            iVar13 = 0;
          }
        }
        else {
          iVar15 = iVar15 + ~(iVar15 >> 0x1f);
          uStack_34 = uVar4;
        }
      }
      else {
        piVar10 = *(int **)(param_1 + 0x24);
        if (piVar10 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar10 + 0x110))(piVar10,*(undefined4 *)(*piVar10 + 0x114));
      }
      cVar1 = *(char *)(param_1 + 0xc);
      func_0x00796dcc();
    } while (cVar1 == '\0');
  }
  if (((*(byte *)(**(int **)(iRam01e7ea1c + 0x1e7e764) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01e7ea1c + 0x1e7e764) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = **(undefined4 **)(iRam01e7ea20 + 0x1e7e790);
  param_1 = unaff_r4;
  piVar10 = unaff_r6;
  uVar2 = unaff_r9;
  puVar17 = unaff_r10;
  piVar5 = unaff_r11;
  puVar18 = (undefined1 *)register0x00000054;
SUB_013530f4:
  *(undefined4 *)(puVar18 + -4) = unaff_lr;
  *(int **)(puVar18 + -8) = piVar5;
  *(undefined1 **)(puVar18 + -0xc) = puVar17;
  *(int *)(puVar18 + -0x10) = param_1;
  if (*(char *)(_UNK_01353168 + 0x135310c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0135316c + 0x1353120),0);
    *(undefined1 *)(_UNK_01353170 + 0x1353134) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01353174 + 0x135313c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01353174 + 0x135313c) + 0x70) == 0)) {
    func_0x00785150();
  }
  *(undefined4 *)(puVar18 + -4) = *(undefined4 *)(puVar18 + -4);
  *(undefined4 *)(puVar18 + -8) = *(undefined4 *)(puVar18 + -8);
  *(uint *)(puVar18 + -0xc) = unaff_r5;
  *(undefined4 *)(puVar18 + -0x10) = *(undefined4 *)(puVar18 + -0x10);
  if (*(char *)(_UNK_0136dd9c + 0x136dccc) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0136dda0 + 0x136dce0));
    *(undefined1 *)(_UNK_0136dda4 + 0x136dcf4) = 1;
  }
  iVar13 = **(int **)(_UNK_0136dda8 + 0x136dcfc);
  if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) && (*(int *)(iVar13 + 0x70) == 0)) {
    func_0x00785150();
    iVar13 = **(int **)(&LAB_0136dd24 + _UNK_0136ddac);
  }
  if (**(char **)(iVar13 + 0x5c) == '\0') {
    return;
  }
  if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) && (*(int *)(iVar13 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar4 = func_0x0136e190(uVar4);
  func_0x0136e2bc();
  if (((*(byte *)(**(int **)(_UNK_0136ddb0 + 0x136dd6c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0136ddb0 + 0x136dd6c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar8 = *(undefined4 *)(puVar18 + -0x10);
  uVar9 = *(undefined4 *)(puVar18 + -0xc);
  *(undefined4 *)(puVar18 + -4) = *(undefined4 *)(puVar18 + -4);
  *(undefined4 *)(puVar18 + -8) = *(undefined4 *)(puVar18 + -8);
  *(uint *)(puVar18 + -0xc) = uVar2;
  *(int *)(puVar18 + -0x10) = unaff_r8;
  *(int *)(puVar18 + -0x14) = unaff_r7;
  *(int **)(puVar18 + -0x18) = piVar10;
  *(undefined4 *)(puVar18 + -0x1c) = uVar9;
  *(undefined4 *)(puVar18 + -0x20) = uVar8;
  if (*(char *)(_UNK_0280c4c8 + 0x280c3d8) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280c4cc + 0x280c3ec),0,0);
    *(undefined1 *)(_UNK_0280c4d0 + 0x280c400) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280c4d4 + 0x280c408) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280c4d4 + 0x280c408) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar5 = (int *)func_0x0280bc94();
  if (piVar5 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar13 = *piVar5;
  if (*(ushort *)(iVar13 + 0xb6) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar13 + 0x58) + (uint)uVar7 * 8) ==
          **(int **)(_UNK_0280c4d8 + 0x280c44c)) {
        puVar6 = (undefined4 *)
                 (iVar13 + *(int *)(*(int *)(iVar13 + 0x58) + (uint)uVar7 * 8 + 4) * 8 + 0xd8);
        goto LAB_0280c4a0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar13 + 0xb6));
  }
  puVar6 = (undefined4 *)func_0x02aeca64(piVar5,**(int **)(_UNK_0280c4d8 + 0x280c44c),3);
LAB_0280c4a0:
  pcVar16 = (code *)*puVar6;
  *(undefined4 *)(puVar18 + -0x28) = puVar6[1];
  (*pcVar16)(piVar5,3,uVar4,0);
  return;
}


