/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2AC4
 * Type: GameConfig
 * IL2CPP signature: public static long get_TestPlayTestNotifyTimeOfDay_Local_MS() { }
 * Ghidra function: FF1622_GameConfig_public_static_long_get_TestPlayTestNotifyTimeOfDay_Local_MS_011C2AC4
 * Function entry: 011c2ac4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_long_get_TestPlayTestNotifyTimeOfDay_Local_MS_011C2AC4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int unaff_r4;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *unaff_r9;
  int unaff_r10;
  undefined4 *puVar13;
  int unaff_r11;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  uint in_stack_00000014;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined8 uStack00000028;
  undefined8 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 in_stack_00000040;
  undefined8 uStack00000070;
  undefined8 in_stack_00000078;
  undefined8 uStack00000080;
  undefined8 in_stack_00000088;
  undefined8 in_stack_00000090;
  undefined8 in_stack_00000098;
  
  while( true ) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    uVar10 = *(undefined4 *)(unaff_r4 + 0xc);
    if (((*(byte *)(*unaff_r9 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r9 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x02920b48(uVar10,0,0);
    if (iVar3 == 0) {
      iVar3 = *(int *)(unaff_r4 + 0xc);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = func_0x0281326c(iVar3,0);
      in_stack_00000014 = in_stack_00000014 | uVar4;
    }
    iVar3 = func_0x0216deb4();
    if (iVar3 == 0) break;
    unaff_r4 = func_0x0216df8c();
  }
  func_0x0216dd40(unaff_r11 + -0x78,**(undefined4 **)(_UNK_011c2f20 + 0x11c2b5c));
  if ((in_stack_00000014 & 1) != 0) {
    iVar3 = **(int **)(_UNK_011c2f30 + 0x11c2bcc);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_011c2f34 + 0x11c2bf4);
    }
    iVar3 = **(int **)(iVar3 + 0x5c);
    if (((*(byte *)(**(int **)(_UNK_011c2f38 + 0x11c2c04) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011c2f38 + 0x11c2c04) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x022cfe7c(0);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x028080f8(&uStack00000018,iVar5,in_stack_00000010,in_stack_0000000c);
    uVar2 = in_stack_00000020;
    uVar1 = in_stack_0000001c;
    uVar10 = uStack00000018;
    iVar5 = *(int *)(unaff_r10 + 0x14);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02f0cc6c(&uStack00000028,iVar5,**(undefined4 **)(_UNK_011c2f3c + 0x11c2c98));
    in_stack_00000090 = CONCAT44(in_stack_0000003c,in_stack_00000038);
    uStack00000080 = uStack00000028;
    in_stack_00000088 = in_stack_00000030;
    in_stack_00000098 = in_stack_00000040;
    puVar12 = *(undefined4 **)(_UNK_011c2f40 + 0x11c2cc0);
    puVar13 = *(undefined4 **)(_UNK_011c2f48 + 0x11c2cc8);
    puVar11 = *(undefined4 **)(_UNK_011c2f4c + 0x11c2cd0);
    puVar6 = *(undefined4 **)(_UNK_011c2f50 + 0x11c2cd8);
    piVar7 = *(int **)(_FF1622_GameConfig_public_static_int_get_TestIAPBundleStoreID_011C2F54 +
                      0x11c2ce4);
    while (iVar5 = func_0x020fb274(&uStack00000080,*puVar12), iVar5 != 0) {
      func_0x020fb46c(&uStack00000028,&uStack00000080,*puVar13);
      *(undefined8 *)(unaff_r11 + -0x90) = uStack00000028;
      *(undefined8 *)(unaff_r11 + -0x88) = in_stack_00000030;
      *(undefined4 *)(unaff_r11 + -0x80) = in_stack_00000038;
      func_0x027eee9c(&uStack00000018,(undefined8 *)(unaff_r11 + -0x90),*puVar11);
      uStack00000070 = CONCAT44(in_stack_0000001c,uStack00000018);
      in_stack_00000078 = CONCAT44(in_stack_00000024,in_stack_00000020);
      iVar5 = func_0x0293bdec(&uStack00000070,uVar10,uVar1,uVar2);
      if (iVar5 != 0) {
        uVar8 = func_0x027eee8c(unaff_r11 + -0x90,*puVar6);
        if (((*(byte *)(*piVar7 + 0xbf) & 2) != 0) && (*(int *)(*piVar7 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x027a5c5c(iVar3,uVar8,0);
      }
    }
    func_0x020fb74c(&uStack00000080,**(undefined4 **)(_UNK_011c2f44 + 0x11c2dc4));
    if (((*(byte *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011c1d94();
    piVar7 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam011c2f60 + 0x11c2e68),1);
    if (piVar7 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar9 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar7 + 0x20)), iVar9 == 0)
       ) {
      uVar10 = func_0x007a0dd8();
      func_0x0079f670(uVar10,0,0);
    }
    if (piVar7[3] == 0) {
      uVar10 = func_0x007a068c();
      func_0x0079f670(uVar10,0,0);
    }
    piVar7[4] = iVar3;
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar5,0x2a4,piVar7,0);
  }
  return;
}


