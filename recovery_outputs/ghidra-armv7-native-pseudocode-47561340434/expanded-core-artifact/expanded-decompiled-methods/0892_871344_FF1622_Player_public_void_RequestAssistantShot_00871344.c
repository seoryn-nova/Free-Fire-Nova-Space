/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871344
 * Type: Player
 * IL2CPP signature: public void RequestAssistantShot(JjGdwja Dr~VNBn, zv^S^X `OMeC[p, Vector3 CWMm{IV) { }
 * Ghidra function: FF1622_Player_public_void_RequestAssistantShot_00871344
 * Function entry: 00871344
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00ad38b8) */
/* WARNING: Removing unreachable block (ram,0x00ad38dc) */
/* WARNING: Removing unreachable block (ram,0x00ad38e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_RequestAssistantShot_00871344(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  uStack00000004 = param_1;
  uStack00000008 = param_1;
  uStack0000000c = param_1;
  uStack00000010 = param_1;
  func_0x00cb7024();
  *(undefined4 *)(unaff_r4 + 0x21c) = unaff_r5;
  iVar2 = *(int *)(unaff_r4 + 0x218);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00ad0dcc(iVar2);
  iVar2 = *(int *)(unaff_r4 + 0x218);
  if (iVar2 == 0) {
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
  uVar3 = *(undefined4 *)(iVar2 + 0x54);
  if (((*(byte *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00ad3910 + 0xad383c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar3,0,0);
  if (iVar1 == 1) {
    iVar2 = *(int *)(iVar2 + 0x54);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = **(undefined4 **)(_UNK_00ad391c + 0xad38a0);
    unaff_r11[-6] = 0;
    func_0x00bcfd44(iVar2,uVar3,0xffffffff,0);
  }
  return;
}


