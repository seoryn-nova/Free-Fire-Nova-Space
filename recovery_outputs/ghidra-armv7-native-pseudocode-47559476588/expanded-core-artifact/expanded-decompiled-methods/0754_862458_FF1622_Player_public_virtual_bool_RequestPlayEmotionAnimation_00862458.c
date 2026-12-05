/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x862458
 * Type: Player
 * IL2CPP signature: public virtual bool RequestPlayEmotionAnimation(uint ItXfeh^ = 1, float }ugMGwi = 0) { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestPlayEmotionAnimation_00862458
 * Function entry: 00862458
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_bool_RequestPlayEmotionAnimation_00862458(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  iVar1 = func_0x007b3b9c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x007ae0cc();
  if (iVar2 == 0) {
    uVar3 = func_0x007a0dd8();
    func_0x0079f670(uVar3,0,0);
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  *(int *)(iVar1 + 0x10) = unaff_r4;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0();
  uVar3 = *(undefined4 *)(unaff_r4 + 0x3e4);
  if (((*(byte *)(**(int **)(_UNK_00862594 + 0x8624ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00862594 + 0x8624ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar3,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x3e4);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00f0ec5c(iVar1,0,0);
  }
  uVar3 = unaff_r11[-3];
  uVar5 = unaff_r11[-2];
  uVar6 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  if (*(int *)(unaff_r4 + 0x728) != 0) {
    unaff_r11[-4] = 0;
    unaff_r11[-3] = 0;
    func_0x00c36894();
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    func_0x008614f8();
  }
  uVar4 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar6;
  unaff_r11[-2] = uVar5;
  unaff_r11[-3] = uVar3;
  unaff_r11[-4] = uVar4;
  if (*(char *)(_UNK_00823b64 + 0x82397c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00823b68 + 0x823990));
    *(undefined1 *)(_UNK_00823b6c + 0x8239a4) = 1;
  }
  iVar1 = func_0x00809b00();
  if ((iVar1 == 1) && (*(char *)(unaff_r4 + 0x52c) != '\0')) {
    iVar1 = **(int **)(_UNK_00823b70 + 0x8239c8);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_00823b74 + 0x8239f0);
    }
    if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x70d) != '\0') {
      if (((*(byte *)(**(int **)(_UNK_00823b78 + 0x823a0c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00823b78 + 0x823a0c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00823b7c + 0x823a48) + 0x5c) + 0x2734);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01745acc(iVar1,uVar3,0,0);
      if (iVar1 == 0) {
        if (((*(byte *)(**(int **)(_UNK_00823b80 + 0x823a88) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_00823b80 + 0x823a88) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x01731450(0);
        uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00823b84 + 0x823ac4) + 0x5c) + 0x2330);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01745acc(iVar1,uVar3,0,0);
        if (iVar1 != 1) {
          return;
        }
      }
      iVar1 = _UNK_00823b88;
      *(undefined1 *)(unaff_r4 + 0x52c) = 0;
      if (((*(byte *)(**(int **)(iVar1 + 0x823b04) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iVar1 + 0x823b04) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01731450(0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-6] = 0;
      func_0x01745bac(iVar1,1,0,0x3e4ccccd);
    }
  }
  return;
}


