/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8712C4
 * Type: Player
 * IL2CPP signature: public void RemoveAssistantMark({QAb~u {NRRyd, uint SfusqvD, uint JKbhxLn) { }
 * Ghidra function: FF1622_Player_public_void_RemoveAssistantMark_008712C4
 * Function entry: 008712c4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00ad38b8) */
/* WARNING: Removing unreachable block (ram,0x00ad38dc) */
/* WARNING: Removing unreachable block (ram,0x00ad38e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RemoveAssistantMark_008712C4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  uVar5 = uRam0000004c;
  func_0x0079f71c(0);
  uVar1 = uRam00000050;
  func_0x0079f71c(0);
  uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
  if (((*(byte *)(**(int **)(_UNK_008713e4 + 0x8712f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_008713e4 + 0x8712f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_008713ec + 0x87132c));
  func_0x00cb7024(uVar2,uVar5,uVar1,uVar6);
  *(undefined4 *)(unaff_r4 + 0x21c) = uVar2;
  iVar4 = *(int *)(unaff_r4 + 0x218);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00ad0dcc(iVar4,uVar2,0);
  iVar4 = *(int *)(unaff_r4 + 0x218);
  if (iVar4 == 0) {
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
  uVar5 = *(undefined4 *)(iVar4 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(uVar5,0,0);
  if (iVar3 == 1) {
    iVar4 = *(int *)(iVar4 + 0x54);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = **(undefined4 **)(_UNK_00ad391c + 0xad38a0);
    unaff_r11[-6] = 0;
    func_0x00bcfd44(iVar4,uVar5,0xffffffff,0);
  }
  return;
}


