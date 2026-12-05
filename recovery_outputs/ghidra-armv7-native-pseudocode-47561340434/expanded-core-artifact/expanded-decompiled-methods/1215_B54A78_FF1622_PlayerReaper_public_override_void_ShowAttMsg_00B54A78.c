/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB54A78
 * Type: PlayerReaper
 * IL2CPP signature: public override void ShowAttMsg(string ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerReaper_public_override_void_ShowAttMsg_00B54A78
 * Function entry: 00b54a78
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerReaper_public_override_void_ShowAttMsg_00B54A78(void)

{
  int *piVar1;
  int unaff_r4;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c();
  iVar3 = *(int *)(unaff_r4 + 0x14);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252ad7c(iVar3,0,0);
  iVar3 = *(int *)(unaff_r4 + 0x1c);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x24);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x28);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0252da64(iVar3,uVar6,uVar7,uVar8);
  if (((*(byte *)(**(int **)(_UNK_00b54d50 + 0xb54b00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00b54d50 + 0xb54b00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = unaff_r11[-5];
  uVar7 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-6];
  unaff_r11[-2] = unaff_r11[-7];
  if (*(char *)(_UNK_011dffac + 0x11dff00) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011dffb0 + 0x11dff14),0);
    *(undefined1 *)(_UNK_011dffb4 + 0x11dff28) = 1;
  }
  iVar3 = **(int **)(_UNK_011dffb8 + 0x11dff30);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(_UNK_011dffbc + 0x11dff58);
  }
  piVar1 = *(int **)(_UNK_011dffc0 + 0x11dff68);
  *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x18) = 1;
  uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 4);
  uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x18);
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = unaff_r11[-2];
  uVar5 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar7;
  unaff_r11[-2] = uVar6;
  unaff_r11[-3] = uVar5;
  unaff_r11[-4] = uVar2;
  if (*(char *)(_UNK_01ef9eec + 0x1ef9d34) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01ef9ef0 + 0x1ef9d48),uVar4,0,0);
    *(undefined1 *)(_UNK_01ef9ef4 + 0x1ef9d5c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01ef9ef8 + 0x1ef9d64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01ef9ef8 + 0x1ef9d64) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar6 = func_0x01ef951c(uVar8,0);
  func_0x02937ce0(uVar6,uVar4,0);
  return;
}


