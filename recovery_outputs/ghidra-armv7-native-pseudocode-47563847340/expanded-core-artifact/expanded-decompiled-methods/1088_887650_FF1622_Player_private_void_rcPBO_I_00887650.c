/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x887650
 * Type: Player
 * IL2CPP signature: private void rcPBO~I() { }
 * Ghidra function: FF1622_Player_private_void_rcPBO_I_00887650
 * Function entry: 00887650
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0088766c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887ab8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008873d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088742c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887584: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008875bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887928: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887878: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0088747c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008874ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887810: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887774: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008877e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887c60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887c14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00887b68: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0088787c) */
/* WARNING: Removing unreachable block (ram,0x00887778) */
/* WARNING: Removing unreachable block (ram,0x00887dbc) */

void FF1622_Player_private_void_rcPBO_I_00887650(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar9;
  float fVar10;
  float fVar11;
  float unaff_s16;
  float fVar12;
  undefined8 uVar13;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  float in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 uStack00000050;
  
  uVar6 = in_stack_0000004c;
  fVar10 = in_stack_00000048;
  uVar4 = uStack00000044;
  iVar5 = unaff_r9[0x19b];
  if (iVar5 == 0) {
    halt_baddata();
  }
  uVar13 = *(undefined8 *)(iVar5 + 0x10);
  *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(iVar5 + 0x18);
  *(undefined8 *)(unaff_r11 + -0x48) = uVar13;
  uVar3 = func_0x00bce04c(unaff_r11 + -0x48,0);
  if (((*(byte *)(**(int **)(iRam00887de8 + 0x88769c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00887de8 + 0x88769c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x019c86a4(uVar3,0x3727c5ac,0);
  if ((iVar5 == 0) && (iVar5 = func_0x0080f870(), iVar5 == 0)) {
    uVar3 = *(undefined4 *)(unaff_r11 + -0x48);
    if (((*(byte *)(**(int **)(iRam00887dec + 0x887958) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887dec + 0x887958) + 0x70) == 0)) {
      func_0x00785150();
    }
    fVar12 = (float)func_0x019c8510(uVar4,fVar10,uVar6,uVar3);
    iVar5 = **(int **)(iRam00887df0 + 0x8879ac);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(iRam00887df4 + 0x8879d4);
    }
    fVar11 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x60);
    if (((*(byte *)(**(int **)(iRam00887df8 + 0x8879e8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887df8 + 0x8879e8) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (fVar11 * unaff_s16 <= ABS(fVar12)) {
      if (((*(byte *)(**(int **)(iRam00887dfc + 0x887afc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00887dfc + 0x887afc) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x019c9238(fVar12,0);
      func_0x019c8930(&uStack00000044,uVar4,fVar10,uVar6);
      uVar4 = in_stack_0000004c;
      fVar10 = in_stack_00000048;
      uVar6 = uStack00000044;
    }
    else {
      uVar4 = *(undefined4 *)(unaff_r11 + -0x40);
      fVar10 = *(float *)(unaff_r11 + -0x44);
      uVar6 = *(undefined4 *)(unaff_r11 + -0x48);
    }
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    uVar3 = *(undefined4 *)(unaff_r9[0x19b] + 0x2c);
    if (((*(byte *)(**(int **)(iRam00887e00 + 0x887b7c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887e00 + 0x887b7c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bce184(uVar3,0,ABS(fVar12) / fRam00887e04,0);
    iVar5 = unaff_r9[0x19b];
    if (((*(byte *)(**(int **)(iRam00887e08 + 0x887bd0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887e08 + 0x887bd0) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar6,fVar10,uVar4);
  }
  else {
    iVar5 = func_0x0080f870();
    if (iVar5 == 1) {
      cVar1 = (char)unaff_r9[0x6c];
      bVar9 = cVar1 == '\0';
      if (bVar9) {
        cVar1 = *(char *)((int)unaff_r9 + 0x1b2);
      }
      if (bVar9 && cVar1 == '\0') {
        if (unaff_r9[0x17] == 0) {
          halt_baddata();
        }
        func_0x00bce19c(&uStack00000044,unaff_r9[0x17],0);
        func_0x00bce010(&uStack00000050,uStack00000044,0,in_stack_0000004c);
        func_0x00bce040(&uStack00000038,&uStack00000050,0);
        uVar3 = in_stack_00000040;
        uVar6 = in_stack_0000003c;
        uVar4 = uStack00000038;
        iVar5 = unaff_r9[0x19b];
        iVar8 = func_0x00882f2c();
        if (iVar8 == 1) {
          if (((*(byte *)(**(int **)(iRam00887e1c + 0x887ce0) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00887e1c + 0x887ce0) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfec(&uStack00000044,0);
        }
        else {
          iVar8 = unaff_r9[0x83];
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00c3e350(iVar8,4,0);
          if (((*(byte *)(**(int **)(iRam00887e18 + 0x887d48) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00887e18 + 0x887d48) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(&uStack00000044,uVar4,uVar6,uVar3);
        }
        if (iVar5 == 0) {
          halt_baddata();
        }
        *(undefined4 *)(iVar5 + 0x30) = uStack00000044;
        *(float *)(iVar5 + 0x34) = in_stack_00000048;
        *(undefined4 *)(iVar5 + 0x38) = in_stack_0000004c;
      }
      else {
        iVar8 = unaff_r9[0x19b];
        iVar5 = func_0x00882f2c();
        if (iVar5 == 1) {
          if (((*(byte *)(**(int **)(iRam00887e14 + 0x887734) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00887e14 + 0x887734) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfec(&uStack00000044,0);
        }
        else {
          iVar5 = unaff_r9[0x83];
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00c3e350(iVar5,4,0);
          if (((*(byte *)(**(int **)(iRam00887e10 + 0x887a68) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00887e10 + 0x887a68) + 0x70) == 0)) {
            func_0x00785150();
          }
          func_0x00bcdfa4(&uStack00000044,uVar4,fVar10,uVar6);
        }
        if (iVar8 == 0) {
          halt_baddata();
        }
        *(undefined4 *)(iVar8 + 0x30) = uStack00000044;
        *(float *)(iVar8 + 0x34) = in_stack_00000048;
        *(undefined4 *)(iVar8 + 0x38) = in_stack_0000004c;
      }
      goto LAB_00887330;
    }
    iVar5 = unaff_r9[0x19b];
    if (((*(byte *)(**(int **)(iRam00887e0c + 0x887844) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887e0c + 0x887844) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000044,0);
  }
  if (iVar5 == 0) {
    halt_baddata();
  }
  *(undefined4 *)(iVar5 + 0x30) = uStack00000044;
  *(float *)(iVar5 + 0x34) = in_stack_00000048;
  *(undefined4 *)(iVar5 + 0x38) = in_stack_0000004c;
LAB_00887330:
  func_0x01f6da04();
  cVar1 = (char)unaff_r9[0xcb];
  bVar9 = cVar1 == '\0';
  if (bVar9) {
    cVar1 = *(char *)((int)unaff_r9 + 0x32d);
  }
  if (bVar9 && cVar1 == '\0') {
    iVar5 = unaff_r9[0x19b];
    if (iVar5 == 0) {
      halt_baddata();
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x30);
    uVar6 = *(undefined4 *)(iVar5 + 0x34);
    uVar3 = *(undefined4 *)(iVar5 + 0x38);
    if (((*(byte *)(**(int **)(iRam00887e24 + 0x887490) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887e24 + 0x887490) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfa4(&uStack00000044,uVar4,uVar6,uVar3);
    uVar6 = in_stack_0000004c;
    fVar10 = in_stack_00000048;
    uVar4 = uStack00000044;
    if (unaff_r9[0x19b] == 0) {
      halt_baddata();
    }
    iVar5 = func_0x00c37c88(unaff_r9[0x19b],0);
    if (iVar5 == 1) {
      func_0x01f6d938(&uStack00000044);
      if (((*(byte *)(**(int **)(iRam00887e38 + 0x887524) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00887e38 + 0x887524) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfb0(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c);
      func_0x01f6d974();
    }
    else {
      if (unaff_r10 == 0) {
        iVar5 = unaff_r9[0x19b];
        if (iVar5 == 0) {
          halt_baddata();
        }
        fVar12 = *(float *)(iVar5 + 0x34);
        fVar10 = *(float *)(iVar5 + 0x34);
        iVar8 = **(int **)(iRam00887e28 + 0x887798);
        if (((*(byte *)(iVar8 + 0xbf) & 2) != 0) && (*(int *)(iVar8 + 0x70) == 0)) {
          func_0x00785150();
          iVar8 = **(int **)(iRam00887e2c + 0x8877c0);
        }
        *(float *)(iVar5 + 0x34) = fVar12 + **(float **)(iVar8 + 0x5c) * unaff_s16;
        if (unaff_r9[0x19b] == 0) {
          halt_baddata();
        }
        fVar10 = (fVar10 + *(float *)(unaff_r9[0x19b] + 0x34)) * unaff_s16 * 0.5;
      }
      else {
        iVar5 = **(int **)(iRam00887e30 + 0x887608);
        if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
          func_0x00785150();
          iVar5 = **(int **)(iRam00887e34 + 0x887630);
        }
        fVar10 = *(float *)(*(int *)(iVar5 + 0x5c) + 0x2c) + fVar10;
      }
      if (unaff_r9[0x3a] == 0) {
        halt_baddata();
      }
      func_0x00bce9dc(unaff_r9[0x3a],uVar4,fVar10,uVar6);
    }
  }
  iVar5 = unaff_r9[0x19b];
  iVar8 = unaff_r9[0x82];
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)(iVar5 + 0x30);
    uVar3 = *(undefined4 *)(iVar5 + 0x34);
    uVar4 = *(undefined4 *)(iVar5 + 0x38);
    func_0x01f6d9c8(&uStack00000044);
    if (((*(byte *)(**(int **)(iRam00887e3c + 0x887388) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00887e3c + 0x887388) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x00bce5f8(uVar6,uVar3,uVar4,uStack00000044);
    iVar5 = unaff_r9[0x19b];
    if (iVar5 != 0) {
      uVar6 = *(undefined4 *)(iVar5 + 0x30);
      uVar7 = *(undefined4 *)(iVar5 + 0x34);
      uVar3 = *(undefined4 *)(iVar5 + 0x38);
      func_0x01f6da58(&uStack00000038);
      uVar6 = func_0x00bce5f8(uVar6,uVar7,uVar3,uStack00000038);
      if (iVar8 != 0) {
        func_0x012baa20(iVar8,uVar4,uVar6,0);
        cVar1 = (char)unaff_r9[0xcb];
        bVar9 = cVar1 == '\0';
        if (bVar9) {
          cVar1 = *(char *)((int)unaff_r9 + 0x32d);
        }
        if (bVar9 && cVar1 == '\0') {
          if (unaff_r9[0x3a] == 0) {
            halt_baddata();
          }
          iVar5 = func_0x00bce9e8(unaff_r9[0x3a],0);
          if (iVar5 != 0) {
            return;
          }
          iVar5 = func_0x0080fae8();
          if (iVar5 == 0) {
            if (unaff_r9[0x19b] == 0) {
              halt_baddata();
            }
            uVar2 = func_0x00c37898(unaff_r9[0x19b],0);
            iVar5 = unaff_r9[0x19b];
            *(undefined1 *)(unaff_r9 + 0x40) = uVar2;
            if (iVar5 == 0) {
              halt_baddata();
            }
            *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x30);
            *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar5 + 0x34);
            *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x38);
            (**(code **)(*unaff_r9 + 0x778))();
            func_0x00887e48();
          }
          if (((*(byte *)(**(int **)(iRam00887e40 + 0x8878dc) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam00887e40 + 0x8878dc) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar5 = func_0x011c1d94(0);
          uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam00887e44 + 0x887914),0);
          if (iVar5 == 0) {
            halt_baddata();
          }
          func_0x01f6eac0(iVar5,0x150,uVar4,0);
        }
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


