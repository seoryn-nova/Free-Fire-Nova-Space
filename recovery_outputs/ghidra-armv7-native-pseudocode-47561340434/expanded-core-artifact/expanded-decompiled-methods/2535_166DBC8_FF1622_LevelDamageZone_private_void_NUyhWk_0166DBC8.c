/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166DBC8
 * Type: LevelDamageZone
 * IL2CPP signature: private void ^NUyhWk() { }
 * Ghidra function: FF1622_LevelDamageZone_private_void_NUyhWk_0166DBC8
 * Function entry: 0166dbc8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelDamageZone_private_void_NUyhWk_0166DBC8(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  float fVar6;
  float fVar7;
  int in_stack_00000030;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x035e105c();
  iVar5 = *(int *)(unaff_r10 + 0x5c);
  if (((*(byte *)(**(int **)(iRam0166e1e8 + 0x166dbf4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e1e8 + 0x166dbf4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0166e1ec + 0x166dc1c));
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam0166e1f0 + 0x166dc38) + 0x5c) + 0x24dc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f946d8(iVar1,uVar4,1,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(iRam0166e1f4 + 0x166dc94)) {
      piVar3 = piVar2;
    }
    else {
      func_0x007d5514(unaff_r11 + -0x50,*(undefined4 *)(*piVar2 + 0x20));
      uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x50));
      func_0x0079f670(uVar4,0,0);
      func_0x007dba24(unaff_r11 + -0x50);
      piVar3 = (int *)0x0;
    }
  }
  func_0x035e08d0(iVar5,piVar3,0);
  iVar5 = *(int *)(unaff_r10 + 0x5c);
  if (((*(byte *)(**(int **)(iRam0166e1f8 + 0x166dcf4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e1f8 + 0x166dcf4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01733d38(iVar1,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e0658(iVar5,uVar4,0);
  iVar1 = *(int *)(unaff_r10 + 0x5c);
  fVar6 = *(float *)(in_stack_00000030 + 0x10);
  iVar5 = **(int **)(FF1622_LevelDamageZone_private_void_ciC_PTK_0166DD70 + iRam0166e1fc + 4);
  if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
    func_0x00785150();
    iVar5 = **(int **)(iRam0166e200 + 0x166dd9c);
  }
  fVar7 = **(float **)(iVar5 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e1440(iVar1,fVar6 + fVar7,0);
  iVar5 = *(int *)(unaff_r10 + 0x5c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e0a24(iVar5,0);
  uVar4 = *(undefined4 *)(unaff_r10 + 0x58);
  if (((*(byte *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x029326a4(uVar4,0,0);
  if (iVar5 == 1) {
    iVar5 = *(int *)(unaff_r10 + 0x58);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar5,0,0);
  }
  uVar4 = *(undefined4 *)(unaff_r10 + 0x50);
  iVar5 = **(int **)(iRam0166e208 + 0x166de64);
  if (*(char *)(in_stack_00000030 + 0x1c) == '\0') {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(uVar4,0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(unaff_r10 + 0x50);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar5,**(undefined4 **)(iRam0166e224 + 0x166e038),0);
    }
    uVar4 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e228 + 0x166e050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e228 + 0x166e050) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(uVar4,0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(unaff_r10 + 0x48);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar5,0);
      if (((*(byte *)(**(int **)(iRam0166e22c + 0x166e0b8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0166e22c + 0x166e0b8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x02a083d4(unaff_r11 + -0x50,0);
      func_0x02a074fc(unaff_r11 + -0x60,*(undefined4 *)(unaff_r11 + -0x50),
                      *(undefined4 *)(unaff_r11 + -0x4c),*(undefined4 *)(unaff_r11 + -0x48));
      func_0x02a074fc(&uStack00000064,*(undefined4 *)(unaff_r11 + -0x60),
                      *(undefined4 *)(unaff_r11 + -0x5c),*(undefined4 *)(unaff_r11 + -0x58));
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a0318c(iVar5,uStack00000064,in_stack_00000068,in_stack_0000006c);
      iVar5 = *(int *)(unaff_r10 + 0x48);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar5);
    }
  }
  else {
    if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(uVar4,0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(unaff_r10 + 0x50);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar5,**(undefined4 **)
                              (FF1622_LevelDamageZone_public_uint_GetID_0166DEC8 + iRam0166e20c),0);
    }
    uVar4 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e210 + 0x166dee0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e210 + 0x166dee0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x029326a4(uVar4,0,0);
    if (iVar5 == 1) {
      iVar5 = *(int *)(unaff_r10 + 0x48);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar5,0,0);
    }
    iVar5 = **(int **)(iRam0166e214 + 0x166df44);
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = **(int **)(iRam0166e218 + 0x166df6c);
    }
    iVar5 = **(int **)(iVar5 + 0x5c);
    uVar4 = func_0x007ade20(**(undefined4 **)(iRam0166e21c + 0x166df7c));
    func_0x035ccff0(uVar4);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f5942c(iVar5,0x40200000,uVar4,0);
  }
  return;
}


