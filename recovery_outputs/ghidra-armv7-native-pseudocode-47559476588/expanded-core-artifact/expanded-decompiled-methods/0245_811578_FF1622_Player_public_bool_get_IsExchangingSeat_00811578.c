/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811578
 * Type: Player
 * IL2CPP signature: public bool get_IsExchangingSeat() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsExchangingSeat_00811578
 * Function entry: 00811578
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_bool_get_IsExchangingSeat_00811578(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  
  uStack00000024 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack00000028 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack0000002c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _uStack00000020 = 0;
  if (*(int *)(unaff_r5 + 0xc) <= unaff_r4) {
    iVar6 = *(int *)(unaff_r5 + 0x10);
    *(int *)(unaff_r5 + 0xc) = unaff_r4;
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0d0(&uStack00000010,iVar6,**(undefined4 **)(_UNK_008117fc + 0x8115bc));
    puVar7 = *(undefined4 **)(_UNK_00811800 + 0x8115d4);
    _uStack00000020 = uStack00000010;
    uStack00000024 = in_stack_00000014;
    uStack00000028 = in_stack_00000018;
    uStack0000002c = in_stack_0000001c;
    puVar8 = *(undefined4 **)(_UNK_00811808 + 0x8115e0);
    piVar1 = *(int **)(_UNK_0081180c + 0x8115e8);
    puVar2 = *(undefined4 **)(_UNK_00811810 + 0x8115f4);
    piVar3 = *(int **)(_UNK_00811814 + 0x811600);
    while (iVar6 = func_0x0216deb4(&uStack00000020,*puVar7), iVar6 != 0) {
      iVar6 = func_0x0216df8c(&uStack00000020,*puVar8);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar6 + 8) == unaff_r4) {
        if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x01731450(0);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01745bac(iVar4,1,0,0x3f800000);
        if (*(int *)(unaff_r5 + 0x14) != 0) {
          func_0x00bce2ec();
        }
        iVar4 = *(int *)(iVar6 + 0xc);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x00bce28c(iVar4,*puVar2);
        if (iVar4 == 0) {
          if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar6 = func_0x01731450(0);
          if (iVar6 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01745bac(iVar6,1,0,0x3f800000);
        }
        else {
          uVar5 = func_0x0081181c(iVar4,*(undefined4 *)(iVar6 + 0xc));
          *(undefined4 *)(unaff_r5 + 0x14) = uVar5;
          uVar5 = func_0x00bce2f8();
          func_0x0081181c(uVar5,*(undefined4 *)(iVar6 + 0xc));
        }
      }
    }
    func_0x0216dd40(&uStack00000020,**(undefined4 **)(_UNK_00811804 + 0x811774));
  }
  return;
}


