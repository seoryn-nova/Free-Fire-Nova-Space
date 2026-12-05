/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C2BB4
 * Type: GameConfig
 * IL2CPP signature: public static string get_TestHook() { }
 * Ghidra function: FF1622_GameConfig_public_static_string_get_TestHook_011C2BB4
 * Function entry: 011c2bb4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_string_get_TestHook_011C2BB4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int unaff_r10;
  undefined4 *puVar12;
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
    iVar4 = func_0x022cfe7c(0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x028080f8(&uStack00000018,iVar4,in_stack_00000010,in_stack_0000000c);
    uVar2 = in_stack_00000020;
    uVar1 = in_stack_0000001c;
    uVar9 = uStack00000018;
    iVar4 = *(int *)(unaff_r10 + 0x14);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02f0cc6c(&uStack00000028,iVar4,**(undefined4 **)(_UNK_011c2f3c + 0x11c2c98));
    in_stack_00000090 = CONCAT44(in_stack_0000003c,in_stack_00000038);
    uStack00000080 = uStack00000028;
    in_stack_00000088 = in_stack_00000030;
    in_stack_00000098 = in_stack_00000040;
    puVar11 = *(undefined4 **)(_UNK_011c2f40 + 0x11c2cc0);
    puVar12 = *(undefined4 **)(_UNK_011c2f48 + 0x11c2cc8);
    puVar10 = *(undefined4 **)(_UNK_011c2f4c + 0x11c2cd0);
    puVar5 = *(undefined4 **)(_UNK_011c2f50 + 0x11c2cd8);
    piVar6 = *(int **)(_FF1622_GameConfig_public_static_int_get_TestIAPBundleStoreID_011C2F54 +
                      0x11c2ce4);
    while (iVar4 = func_0x020fb274(&uStack00000080,*puVar11), iVar4 != 0) {
      func_0x020fb46c(&uStack00000028,&uStack00000080,*puVar12);
      *(undefined8 *)(unaff_r11 + -0x90) = uStack00000028;
      *(undefined8 *)(unaff_r11 + -0x88) = in_stack_00000030;
      *(undefined4 *)(unaff_r11 + -0x80) = in_stack_00000038;
      func_0x027eee9c(&uStack00000018,(undefined8 *)(unaff_r11 + -0x90),*puVar10);
      uStack00000070 = CONCAT44(in_stack_0000001c,uStack00000018);
      in_stack_00000078 = CONCAT44(in_stack_00000024,in_stack_00000020);
      iVar4 = func_0x0293bdec(&uStack00000070,uVar9,uVar1,uVar2);
      if (iVar4 != 0) {
        uVar7 = func_0x027eee8c(unaff_r11 + -0x90,*puVar5);
        if (((*(byte *)(*piVar6 + 0xbf) & 2) != 0) && (*(int *)(*piVar6 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x027a5c5c(iVar3,uVar7,0);
      }
    }
    func_0x020fb74c(&uStack00000080,**(undefined4 **)(_UNK_011c2f44 + 0x11c2dc4));
    if (((*(byte *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011c1d94();
    piVar6 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam011c2f60 + 0x11c2e68),1);
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar8 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar6 + 0x20)), iVar8 == 0)
       ) {
      uVar9 = func_0x007a0dd8();
      func_0x0079f670(uVar9,0,0);
    }
    if (piVar6[3] == 0) {
      uVar9 = func_0x007a068c();
      func_0x0079f670(uVar9,0,0);
    }
    piVar6[4] = iVar3;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar4,0x2a4,piVar6,0);
  }
  return;
}


