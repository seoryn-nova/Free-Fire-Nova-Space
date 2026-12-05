/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x166DD70
 * Type: LevelDamageZone
 * IL2CPP signature: private void ciC^PTK() { }
 * Ghidra function: FF1622_LevelDamageZone_private_void_ciC_PTK_0166DD70
 * Function entry: 0166dd70
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelDamageZone_private_void_ciC_PTK_0166DD70(int *param_1)

{
  int unaff_r5;
  int iVar1;
  undefined4 uVar2;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 uStack00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e1440();
  iVar1 = *(int *)(unaff_r10 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x035e0a24(iVar1,0);
  uVar2 = *(undefined4 *)(unaff_r10 + 0x58);
  if (((*(byte *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0166e204 + 0x166ddf8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar2,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r10 + 0x58);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    FUN_02813134(iVar1,0,0);
  }
  uVar2 = *(undefined4 *)(unaff_r10 + 0x50);
  iVar1 = **(int **)(iRam0166e208 + 0x166de64);
  if (*(char *)(unaff_r9 + 0x1c) == '\0') {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar1,**(undefined4 **)(iRam0166e224 + 0x166e038),0);
    }
    uVar2 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e228 + 0x166e050) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e228 + 0x166e050) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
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
      FUN_02813134(iVar1);
    }
  }
  else {
    if (((*(ushort *)(iVar1 + 0xbe) & 0x200) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x50);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0359be5c(iVar1,**(undefined4 **)
                              (FF1622_LevelDamageZone_public_uint_GetID_0166DEC8 + iRam0166e20c),0);
    }
    uVar2 = *(undefined4 *)(unaff_r10 + 0x48);
    if (((*(byte *)(**(int **)(iRam0166e210 + 0x166dee0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0166e210 + 0x166dee0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r10 + 0x48);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      FUN_02813134(iVar1,0,0);
    }
    iVar1 = **(int **)(iRam0166e214 + 0x166df44);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(iRam0166e218 + 0x166df6c);
    }
    iVar1 = **(int **)(iVar1 + 0x5c);
    uVar2 = func_0x007ade20(**(undefined4 **)(iRam0166e21c + 0x166df7c));
    func_0x035ccff0(uVar2);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f5942c(iVar1,0x40200000,uVar2,0);
  }
  return;
}


