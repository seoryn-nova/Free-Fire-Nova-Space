/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871298
 * Type: Player
 * IL2CPP signature: public bool CheckMarkItemInfo(uint SfusqvD, uint JKbhxLn) { }
 * Ghidra function: FF1622_Player_public_bool_CheckMarkItemInfo_00871298
 * Function entry: 00871298
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00ad38b8) */
/* WARNING: Removing unreachable block (ram,0x00ad38dc) */
/* WARNING: Removing unreachable block (ram,0x00ad38e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_CheckMarkItemInfo_00871298(int param_1)

{
  int unaff_r4;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  iVar1 = *(int *)(unaff_r4 + 0x21c);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
      uVar4 = uRam0000004c;
      func_0x0079f71c(0);
      uVar5 = uRam00000050;
      func_0x0079f71c(0);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x4c);
      uVar5 = *(undefined4 *)(param_1 + 0x50);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x48);
    if (((*(byte *)(**(int **)(_UNK_008713e4 + 0x8712f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008713e4 + 0x8712f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x007ade20(**(undefined4 **)(_UNK_008713ec + 0x87132c));
    func_0x00cb7024(iVar1,uVar4,uVar5,uVar3);
    *(int *)(unaff_r4 + 0x21c) = iVar1;
  }
  iVar2 = *(int *)(unaff_r4 + 0x218);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00ad0dcc(iVar2,iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0x218);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-4];
  unaff_r11[-3] = unaff_r11[-5];
  unaff_r11[-4] = unaff_r11[-6];
  if (*(char *)(_UNK_00ad3904 + 0xad3808) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00ad3908 + 0xad381c),1,0);
    *(undefined1 *)(_UNK_00ad390c + 0xad3830) = 1;
  }
  uVar4 = *(undefined4 *)(iVar1 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x029326a4(uVar4,0,0);
  if (iVar2 == 1) {
    iVar1 = *(int *)(iVar1 + 0x54);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = **(undefined4 **)(_UNK_00ad391c + 0xad38a0);
    unaff_r11[-6] = 0;
    func_0x00bcfd44(iVar1,uVar4,0xffffffff,0);
  }
  return;
}


