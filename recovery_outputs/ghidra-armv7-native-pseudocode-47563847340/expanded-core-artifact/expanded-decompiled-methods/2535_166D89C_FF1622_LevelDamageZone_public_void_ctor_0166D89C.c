/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166D89C
 * Type: LevelDamageZone
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_LevelDamageZone_public_void_ctor_0166D89C
 * Function entry: 0166d89c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_LevelDamageZone_public_void_ctor_0166D89C(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r8;
  undefined4 uVar6;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar7;
  int unaff_r11;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined4 *in_stack_00000020;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  iVar1 = func_0x029f836c();
  if (iVar1 == 1) {
    iVar1 = func_0x0280a17c();
    iVar2 = func_0x0280a17c();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02968(unaff_r11 + -0x60,iVar2,0);
    if (*(int *)(unaff_r11 + -0x34) == 0) {
      func_0x0079f71c(0);
    }
    if (((*(byte *)(**(int **)(iRam0166e1d4 + 0x166d910) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e1d4 + 0x166d910) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x02939584(unaff_r11 + -0x50,*(undefined4 *)(unaff_r11 + -0x60),
                    *(undefined4 *)(unaff_r11 + -0x5c),*(undefined4 *)(unaff_r11 + -0x58));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a024d8(iVar1,*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r11 + -0x4c),
                    *(undefined4 *)(unaff_r11 + -0x48));
    unaff_r8 = in_stack_00000028;
  }
  uVar4 = *(undefined4 *)(unaff_r10 + 0x54);
  if (((*(byte *)(**(int **)(iRam0166e1d8 + 0x166d98c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e1d8 + 0x166d98c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar4,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,1,0);
  }
  if ((unaff_r8 != 0) && (*(char *)(unaff_r9 + 0x1c) == '\0')) {
    if (((*(byte *)(**(int **)(iRam0166e1dc + 0x166da04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e1dc + 0x166da04) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x011dcbb0(0);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar6 = *in_stack_00000020;
    uVar7 = in_stack_00000020[1];
    if ((int)uVar10 == 0) {
      func_0x0079f71c(0);
      uVar4 = extraout_r1;
    }
    iVar1 = func_0x009fab20((int)uVar10,uVar4,uVar6,uVar7);
    if (((*(byte *)(**(int **)(iRam0166e1e0 + 0x166da8c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e1e0 + 0x166da8c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(iVar1,0,0);
    unaff_r8 = in_stack_00000028;
    unaff_r9 = in_stack_00000030;
    unaff_r10 = in_stack_0000002c;
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00857ae4(iVar1,5,0);
      iVar2 = func_0x01f6d890(in_stack_0000002c,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0208c(unaff_r11 + -0x50,iVar2,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0088103c(iVar1,3,*(undefined4 *)(unaff_r11 + -0x50),*(undefined4 *)(unaff_r11 + -0x4c))
      ;
    }
  }
  uVar4 = *(undefined4 *)(unaff_r10 + 0x5c);
  if (((*(byte *)(**(int **)(iRam0166e1e4 + 0x166db5c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e1e4 + 0x166db5c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar4,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x5c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x035df76c(iVar1,0);
    if ((iVar1 == 0) && (unaff_r8 != 0)) {
      iVar1 = *(int *)(unaff_r10 + 0x5c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035e105c(iVar1,1,0);
      iVar1 = *(int *)(unaff_r10 + 0x5c);
      if (((*(byte *)(**(int **)(iRam0166e1e8 + 0x166dbf4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0166e1e8 + 0x166dbf4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam0166e1ec + 0x166dc1c));
      uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam0166e1f0 + 0x166dc38) + 0x5c) + 0x24dc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      piVar3 = (int *)func_0x01f946d8(iVar2,uVar4,1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar5 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 == **(int **)(iRam0166e1f4 + 0x166dc94)) {
          piVar5 = piVar3;
        }
        else {
          func_0x007d5514(unaff_r11 + -0x50,*(undefined4 *)(*piVar3 + 0x20));
          uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x50));
          func_0x0079f670(uVar4,0,0);
          func_0x007dba24(unaff_r11 + -0x50);
          piVar5 = (int *)0x0;
        }
      }
      func_0x035e08d0(iVar1,piVar5,0);
      iVar1 = *(int *)(unaff_r10 + 0x5c);
      if (((*(byte *)(**(int **)(iRam0166e1f8 + 0x166dcf4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0166e1f8 + 0x166dcf4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x01733d38(iVar2,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035e0658(iVar1,uVar4,0);
      iVar2 = *(int *)(unaff_r10 + 0x5c);
      fVar8 = *(float *)(in_stack_00000030 + 0x10);
      iVar1 = **(int **)(FF1622_LevelDamageZone_private_void_ciC_PTK_0166DD70 + iRam0166e1fc + 4);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(iRam0166e200 + 0x166dd9c);
      }
      fVar9 = **(float **)(iVar1 + 0x5c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035e1440(iVar2,fVar8 + fVar9,0);
      iVar1 = *(int *)(unaff_r10 + 0x5c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x035e0a24(iVar1,0);
      unaff_r9 = in_stack_00000030;
    }
  }
  uVar4 = *(undefined4 *)(unaff_r10 + 0x58);
  if (((*(byte *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar4,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02813134(iVar1,0,0);
  }
  uVar4 = *(undefined4 *)(unaff_r10 + 0x50);
  iVar1 = **(int **)(iRam0166e208 + 0x166de64);
  if (*(char *)(unaff_r9 + 0x1c) == '\0') {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar1,**(undefined4 **)(iRam0166e224 + 0x166e038),0);
    }
    uVar4 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e228 + 0x166e050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e228 + 0x166e050) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x48);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      if (((*(byte *)(**(int **)(iRam0166e22c + 0x166e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0166e22c + 0x166e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a083d4(unaff_r11 + -0x50,0);
      func_0x02a074fc(unaff_r11 + -0x60,*(undefined4 *)(unaff_r11 + -0x50),
                      *(undefined4 *)(unaff_r11 + -0x4c),*(undefined4 *)(unaff_r11 + -0x48));
      func_0x02a074fc(&uStack00000064,*(undefined4 *)(unaff_r11 + -0x60),
                      *(undefined4 *)(unaff_r11 + -0x5c),*(undefined4 *)(unaff_r11 + -0x58));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0318c(iVar1,uStack00000064,in_stack_00000068,in_stack_0000006c);
      iVar1 = *(int *)(unaff_r10 + 0x48);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar1,unaff_r8,0);
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar1,**(undefined4 **)
                              (FF1622_LevelDamageZone_public_uint_GetID_0166DEC8 + iRam0166e20c),0);
    }
    uVar4 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e210 + 0x166dee0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e210 + 0x166dee0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar4,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x48);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02813134(iVar1,0,0);
    }
    iVar1 = **(int **)(iRam0166e214 + 0x166df44);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(iRam0166e218 + 0x166df6c);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    uVar4 = func_0x007ade20(**(undefined4 **)(iRam0166e21c + 0x166df7c));
    func_0x035ccff0(uVar4,unaff_r10,**(undefined4 **)(iRam0166e220 + 0x166dfa0),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f5942c(iVar1,0x40200000,uVar4,0);
  }
  return;
}


