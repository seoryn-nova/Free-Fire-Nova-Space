/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C0B20
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestOpenedWithDeepLinkUrl() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestOpenedWithDeepLinkUrl_011C0B20
 * Function entry: 011c0b20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestOpenedWithDeepLinkUrl_011C0B20
               (int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r6;
  int unaff_r7;
  int iVar7;
  uint uVar8;
  uint unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  int in_r12;
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar9;
  bool bVar10;
  
  bVar9 = false;
  bVar10 = in_CY;
  if (in_ZR) {
    bVar10 = unaff_r8 < 0x5e || 0x5e - unaff_r8 < (uint)in_CY;
    unaff_r7 = 0x5e - (unaff_r8 + !in_CY);
    bVar9 = unaff_r7 == 0;
  }
  if (bVar9) {
    param_4 = 0x3700 - (in_r12 + (uint)!bVar10);
    register0x00000054 =
         (BADSPACEBASE *)
         ("_ES10__hccfgna121__arn_hqfxx_yduj_nsktI2Ja" + (10 - (unaff_r9 + (uint)!bVar10)));
    param_2 = 0x3c000 - (unaff_r11 + (uint)!bVar10);
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(char *)(_UNK_011c0bbc + 0x11c0b58) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c0bc0 + 0x11c0b6c),param_2,param_3,param_4);
    *(undefined1 *)(_UNK_011c0bc4 + 0x11c0b80) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_011c0bc8 + 0x11c0b88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_011c0bc8 + 0x11c0b88) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = **(undefined4 **)(_UNK_011c0bcc + 0x11c0bb0);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  if (*(char *)(_UNK_01d154b8 + 0x1d15440) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01d154bc + 0x1d15454),uVar2);
    *(undefined1 *)(_UNK_01d154c0 + 0x1d15468) = 1;
  }
  if (param_1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0242fbd4(param_1,0);
  if (((*(byte *)(**(int **)(_UNK_01d154c4 + 0x1d1548c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01d154c4 + 0x1d1548c) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  if (*(char *)(_UNK_01e78a44 + 0x1e789b8) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e78a48 + 0x1e789cc),0);
    *(undefined1 *)(_UNK_01e78a4c + 0x1e789e0) = 1;
  }
  iVar1 = **(int **)(_UNK_01e78a50 + 0x1e789e8);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e78a54 + 0x1e78a10);
  }
  iVar1 = **(int **)(iVar1 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = **(int **)(_UNK_01e78a58 + 0x1e78a38);
  uVar4 = *(undefined4 *)((int)register0x00000054 + -0x10);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar2;
  *(uint *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = uVar4;
  iVar6 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(iVar1 + 0xc);
  if (iVar6 == 0) {
    func_0x03617a34(0);
  }
  if (iVar7 == *(int *)(iVar6 + 0xc)) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar3 + 0xc) + 0x60) + 0x44))(iVar1,1);
  }
  iVar3 = *(int *)(iVar1 + 8);
  uVar8 = *(uint *)(iVar1 + 0xc);
  *(uint *)(iVar1 + 0xc) = uVar8 + 1;
  if (iVar3 == 0) {
    func_0x03617a34(0);
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar8) {
    uVar2 = func_0x03617b18();
    func_0x03617a94(uVar2,0,0);
  }
  *(int *)(iVar3 + uVar8 * 4 + 0x10) = param_1;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


