/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E9904
 * Type: GameStartup
 * IL2CPP signature: private UIBaseController CreateUI(Transform root, string path, Type classType) { }
 * Ghidra function: FF1622_GameStartup_private_UIBaseController_CreateUI_010E9904
 * Function entry: 010e9904
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_GameStartup_private_UIBaseController_CreateUI_010E9904(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_r11;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_010e9c9c + 0x10e9918));
    *(undefined1 *)(_UNK_010e9ca0 + 0x10e992c) = 1;
  }
  in_stack_00000024 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  in_stack_00000028 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  in_stack_0000002c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(unaff_r11 + -0x1d) = 1;
  uStack00000020 = 0;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    func_0x00d925e8(0,0);
    func_0x0079f71c(0);
  }
  else {
    func_0x00d925e8();
  }
  uVar5 = 0;
  iVar1 = func_0x00d925f0();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x010e8b28();
  if ((iVar1 != 0) &&
     (iVar2 = func_0x01399cd4(iVar1,**(undefined4 **)(_UNK_010e9ca4 + 0x10e99c8)), 0 < iVar2)) {
    if (*(char *)(unaff_r11 + -0x1d) == '\0') {
      if (((*(byte *)(**(int **)(iRam010e9cc8 + 0x10e9b00) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam010e9cc8 + 0x10e9b00) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar5 = 0;
      func_0x01362b34(**(undefined4 **)(iRam010e9ccc + 0x10e9b30),0);
    }
    else {
      func_0x01399fb0(&uStack00000010,iVar1,
                      **(undefined4 **)
                        (_FF1622_GameStartup_private_void_Start_m_1_010E9CA8 + 0x10e99fc));
      iStack0000000c = -1;
      uStack00000020 = uStack00000010;
      in_stack_00000024 = in_stack_00000014;
      in_stack_00000028 = in_stack_00000018;
      in_stack_0000002c = in_stack_0000001c;
      puVar4 = *(undefined4 **)(FF1622_GameStartup_private_void_Start_m_1_010E9CA8 + 0x10e9a20);
      puVar6 = *(undefined4 **)(iRam010e9cb4 + 0x10e9a28);
      puVar7 = *(undefined4 **)(iRam010e9cb8 + 0x10e9a30);
      while (iVar1 = func_0x0216d740(&uStack00000020,*puVar4), iVar1 != 0) {
        uVar5 = func_0x0216d818(&uStack00000020,*puVar6);
        iVar1 = *(int *)(unaff_r6 + 8);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01d08d38(iVar1,uVar5,*puVar7);
        if (iVar1 != 0) {
          iVar2 = func_0x015f69ec(iVar1,0);
          if (iStack0000000c < iVar2) {
            iStack0000000c = iVar2;
          }
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x00d930a8(unaff_r5,0);
          if (unaff_r5 == 0) {
            func_0x0079f71c(0);
          }
          uVar3 = func_0x00d930b0(unaff_r5,0);
          func_0x015f6ad4(iVar1,uVar5,uVar3,0);
        }
      }
      func_0x0216d5cc(&uStack00000020,**(undefined4 **)(iRam010e9cb0 + 0x10e9b44));
      uVar5 = 1;
      if (-1 < iStack0000000c) {
        if (((*(byte *)(**(int **)(iRam010e9cc0 + 0x10e9bc8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam010e9cc0 + 0x10e9bc8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x011de924(0);
        if (iVar1 != 0) {
          iVar1 = func_0x008ae64c(iVar1,iStack0000000c,0);
          if (((*(byte *)(**(int **)(iRam010e9cc4 + 0x10e9c10) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam010e9cc4 + 0x10e9c10) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x029326a4(iVar1,0,0);
          if (iVar2 == 1) {
            if (unaff_r5 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00d9325c(unaff_r5,iVar1,0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00d948dc(iVar1,unaff_r5,0);
          }
        }
      }
    }
  }
  return uVar5;
}


