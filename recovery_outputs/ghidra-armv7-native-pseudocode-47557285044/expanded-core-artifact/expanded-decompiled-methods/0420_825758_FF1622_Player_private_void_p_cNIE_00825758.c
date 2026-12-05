/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x825758
 * Type: Player
 * IL2CPP signature: private void p|}cNIE(LevelDoor JW{jS{q) { }
 * Ghidra function: FF1622_Player_private_void_p_cNIE_00825758
 * Function entry: 00825758
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00863534) */
/* WARNING: Removing unreachable block (ram,0x00863564) */
/* WARNING: Removing unreachable block (ram,0x00863568) */
/* WARNING: Removing unreachable block (ram,0x00863580) */
/* WARNING: Removing unreachable block (ram,0x0086358c) */
/* WARNING: Removing unreachable block (ram,0x00863590) */
/* WARNING: Removing unreachable block (ram,0x008635bc) */
/* WARNING: Removing unreachable block (ram,0x008635c4) */
/* WARNING: Removing unreachable block (ram,0x008635e4) */
/* WARNING: Removing unreachable block (ram,0x008635fc) */
/* WARNING: Removing unreachable block (ram,0x00863624) */
/* WARNING: Removing unreachable block (ram,0x00863638) */
/* WARNING: Removing unreachable block (ram,0x00863644) */
/* WARNING: Removing unreachable block (ram,0x0086366c) */
/* WARNING: Removing unreachable block (ram,0x00863678) */
/* WARNING: Removing unreachable block (ram,0x0086367c) */
/* WARNING: Removing unreachable block (ram,0x00863694) */
/* WARNING: Removing unreachable block (ram,0x0086369c) */
/* WARNING: Removing unreachable block (ram,0x008636bc) */
/* WARNING: Removing unreachable block (ram,0x008636c4) */
/* WARNING: Removing unreachable block (ram,0x008636ec) */
/* WARNING: Removing unreachable block (ram,0x008636f8) */
/* WARNING: Removing unreachable block (ram,0x008636fc) */
/* WARNING: Removing unreachable block (ram,0x00863714) */
/* WARNING: Removing unreachable block (ram,0x0086371c) */
/* WARNING: Removing unreachable block (ram,0x00863740) */
/* WARNING: Removing unreachable block (ram,0x00863748) */
/* WARNING: Removing unreachable block (ram,0x00863770) */
/* WARNING: Removing unreachable block (ram,0x00863778) */
/* WARNING: Removing unreachable block (ram,0x00863528) */
/* WARNING: Removing unreachable block (ram,0x008637dc) */
/* WARNING: Removing unreachable block (ram,0x008637f4) */
/* WARNING: Removing unreachable block (ram,0x00863800) */
/* WARNING: Removing unreachable block (ram,0x00863810) */
/* WARNING: Removing unreachable block (ram,0x00863854) */
/* WARNING: Removing unreachable block (ram,0x0086385c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_p_cNIE_00825758(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(0);
  if (iVar1 == 1) {
    uVar3 = *(undefined4 *)(unaff_r4 + 0x440);
    iVar1 = **(int **)(_UNK_008258bc + 0x82578c);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_008258c0 + 0x8257b4);
    }
    iVar1 = func_0x01f91f84(uVar3,**(undefined4 **)(iVar1 + 0x5c),0);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_008258c4 + 0x8257dc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008258c4 + 0x8257dc) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_008258c8 + 0x825804));
      uVar3 = *(undefined4 *)(unaff_r4 + 0x43c);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x440);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f943a8(iVar1,uVar6,uVar3,1);
      iVar1 = _UNK_008258cc;
      *(undefined4 *)(unaff_r4 + 0x43c) = 0;
      iVar1 = **(int **)(iVar1 + 0x825850);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_008258d0 + 0x825878);
      }
      *(undefined4 *)(unaff_r4 + 0x440) = **(undefined4 **)(iVar1 + 0x5c);
      return;
    }
  }
  uVar3 = func_0x0086fd7c();
  uVar6 = unaff_r11[-6];
  uVar4 = unaff_r11[-5];
  uVar5 = unaff_r11[-4];
  uVar7 = unaff_r11[-3];
  uVar8 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r9;
  unaff_r11[-3] = uVar8;
  unaff_r11[-4] = uVar7;
  unaff_r11[-5] = uVar5;
  unaff_r11[-6] = uVar4;
  unaff_r11[-7] = uVar6;
  if (*(char *)(_UNK_008638ac + 0x8633f8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_008638b0 + 0x86340c));
    *(undefined1 *)(_UNK_008638b4 + 0x863420) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_008638b8 + 0x863428) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008638b8 + 0x863428) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011e1cf0(0);
  if (iVar1 == 1) {
    iVar1 = **(int **)(_UNK_008638bc + 0x863460);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(&LAB_00863488 + _UNK_008638c0);
    }
    if ((int *)**(int **)(iVar1 + 0x5c) != (int *)0x0) {
      iVar1 = *(int *)**(int **)(iVar1 + 0x5c);
      uVar2 = (uint)*(byte *)(**(int **)(_UNK_008638c4 + 0x8634a8) + 0xb8);
      if ((uVar2 <= *(byte *)(iVar1 + 0xb8)) &&
         (*(int *)(*(int *)(iVar1 + 100) + uVar2 * 4 + -4) == **(int **)(_UNK_008638c4 + 0x8634a8)))
      {
        return;
      }
    }
    iVar1 = func_0x008638f8();
    if (0 < iVar1) {
      iVar1 = *(int *)(unaff_r4 + 0x448);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcebf8(iVar1,uVar3,unaff_r4 + 0x444,**(undefined4 **)(_UNK_008638c8 + 0x86350c));
      uVar3 = *(undefined4 *)(unaff_r4 + 0x440);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x444);
      if (((*(byte *)(**(int **)(_UNK_008638e4 + 0x8637a0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008638e4 + 0x8637a0) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x01f91f84(uVar3,uVar6,0);
      if (iVar1 == 1) {
        func_0x00863970();
      }
    }
  }
  return;
}


