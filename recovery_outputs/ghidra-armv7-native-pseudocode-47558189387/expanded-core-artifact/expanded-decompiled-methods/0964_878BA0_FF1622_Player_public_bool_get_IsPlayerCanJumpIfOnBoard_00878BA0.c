/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x878BA0
 * Type: Player
 * IL2CPP signature: public bool get_IsPlayerCanJumpIfOnBoard() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsPlayerCanJumpIfOnBoard_00878BA0
 * Function entry: 00878ba0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsPlayerCanJumpIfOnBoard_00878BA0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = 0;
  uStack00000004 = 0;
  func_0x00d510a8();
  iVar1 = func_0x011e11a4(0);
  if (iVar1 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00878e10 + 0x878bdc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00878e10 + 0x878bdc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  if (*(char *)(_UNK_00d51a18 + 0xd51754) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00d51a1c + 0xd51768),0);
    *(undefined1 *)(_UNK_00d51a20 + 0xd5177c) = 1;
  }
  iVar2 = **(int **)(_UNK_00d51a24 + 0xd51784);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_00d51a28 + 0xd517ac);
  }
  if (*(char *)(*(int *)(iVar2 + 0x5c) + 0x722) != '\0') {
    if (((*(byte *)(**(int **)(_UNK_00d51a2c + 0xd517c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00d51a2c + 0xd517c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x010f1a70(1,0);
    if (iVar2 == 3) {
      if (((*(byte *)(**(int **)(_UNK_00d51a30 + 0xd51804) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00d51a30 + 0xd51804) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x010f1fd4(0);
      if (iVar2 != 0) {
        if (((*(byte *)(**(int **)(_UNK_00d51a34 + 0xd5183c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00d51a34 + 0xd5183c) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar3 = func_0x022cfe7c(0);
        if (((*(byte *)(**(int **)(_UNK_00d51a38 + 0xd51870) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00d51a38 + 0xd51870) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x029326a4(uVar3,0,0);
        if (iVar2 != 1) {
          return;
        }
        if (((*(byte *)(**(int **)(_UNK_00d51a3c + 0xd518b0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00d51a3c + 0xd518b0) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x022cfe7c(0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar2 = func_0x0280a20c(iVar2,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x02090a88(iVar2,**(undefined4 **)(_UNK_00d51a40 + 0xd51914));
        iVar2 = _UNK_00d51a44;
        *(undefined4 *)(iVar1 + 0x10) = uVar3;
        if (((*(byte *)(**(int **)(iVar2 + 0xd51930) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar2 + 0xd51930) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x02920b48(uVar3,0,0);
        if (iVar2 == 0) {
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        else {
          if (((*(byte *)(**(int **)(_UNK_00d51a48 + 0xd51970) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00d51a48 + 0xd51970) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x022cfe7c(0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x0280a20c(iVar2,0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          iVar2 = func_0x020908fc(iVar2,**(undefined4 **)(_UNK_00d51a4c + 0xd519d4));
          *(int *)(iVar1 + 0x10) = iVar2;
        }
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02804f24(iVar2,1,0);
        *(undefined1 *)(iVar1 + 0x20) = 1;
      }
    }
  }
  return;
}


