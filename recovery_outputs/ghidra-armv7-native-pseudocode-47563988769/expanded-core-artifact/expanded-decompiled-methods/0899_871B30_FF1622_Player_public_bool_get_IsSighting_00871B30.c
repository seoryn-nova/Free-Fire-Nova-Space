/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x871B30
 * Type: Player
 * IL2CPP signature: public bool get_IsSighting() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsSighting_00871B30
 * Function entry: 00871b30
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00871cc0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00871cc4) */

void FF1622_Player_public_bool_get_IsSighting_00871B30(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r11;
  int *piVar7;
  int iVar8;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 uStack00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 uStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  
  iVar1 = func_0x00bcdfc8();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x164);
    if (((*(byte *)(**(int **)(iRam00871f4c + 0x871b70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00871f4c + 0x871b70) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar4,0,0);
    if (iVar1 != 1) {
      iVar1 = *(int *)(unaff_r4 + 0x15c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce4fc(iVar1,0,1,0);
      iVar1 = *(int *)(unaff_r4 + 0x15c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      func_0x00871894(unaff_r11 + -9);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000000 = 0;
      func_0x00bce01c(iVar1,unaff_r11[-9],unaff_r11[-8],unaff_r11[-7]);
      iVar1 = *(int *)(unaff_r4 + 0x15c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      func_0x01f6d9c8(unaff_r11 + -0xc);
      iVar5 = *(int *)(unaff_r4 + 0x15c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x02812ee8(iVar5,0);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack0000002c,iVar5,0);
      in_stack_00000000 = uStack0000002c;
      in_stack_00000004 = in_stack_00000030;
      in_stack_00000008 = in_stack_00000034;
      in_stack_0000000c = 0;
      func_0x01668e00(&uStack00000020,unaff_r11[-0xc],unaff_r11[-0xb],unaff_r11[-10]);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000000 = 0;
      func_0x00bcecd0(iVar1,uStack00000020,in_stack_00000024,in_stack_00000028);
      iVar1 = *(int *)(unaff_r4 + 0x15c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x02812ee8(iVar1,0);
      if (((*(byte *)(**(int **)(iRam00871f50 + 0x871e68) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00871f50 + 0x871e68) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce16c(&uStack00000014,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000000 = 0;
      func_0x00bce178(iVar1,uStack00000014,in_stack_00000018,in_stack_0000001c);
      uVar4 = *(undefined4 *)(unaff_r4 + 0x160);
      if (((*(byte *)(**(int **)(iRam00871f54 + 0x871ec8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00871f54 + 0x871ec8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(uVar4,0,0);
      if (iVar1 == 1) {
        iVar1 = *(int *)(unaff_r4 + 0x160);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00cb6ca8(iVar1,0,1,0);
      }
      uVar4 = *(undefined4 *)(unaff_r4 + 0x15c);
      *(undefined4 *)(unaff_r4 + 0x15c) = 0;
      *(undefined4 *)(unaff_r4 + 0x160) = 0;
      *(undefined4 *)(unaff_r4 + 0x164) = uVar4;
      return;
    }
    iVar1 = *(int *)(unaff_r4 + 0x164);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    func_0x00871894(unaff_r11 + -9);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000000 = 0;
    func_0x00bce01c(iVar1,unaff_r11[-9],unaff_r11[-8],unaff_r11[-7]);
    iVar1 = *(int *)(unaff_r4 + 0x164);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x02812ee8(iVar1,0);
    func_0x01f6d9c8(unaff_r11 + -0xc);
    iVar1 = *(int *)(unaff_r4 + 0x164);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce0ac(&uStack0000002c,iVar1,0);
    iVar5 = in_stack_00000034;
    iVar1 = in_stack_00000030;
    in_stack_00000000 = uStack0000002c;
    in_stack_00000004 = in_stack_00000030;
    in_stack_00000008 = in_stack_00000034;
    in_stack_0000000c = 0;
    func_0x01668e00(&uStack00000020,unaff_r11[-0xc],unaff_r11[-0xb],unaff_r11[-10]);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    in_stack_00000000 = 0;
    func_0x00bcecd0(iVar2,uStack00000020,in_stack_00000024,in_stack_00000028);
    iVar8 = 0x871cc4;
    iVar3 = unaff_r4;
    piVar7 = unaff_r11;
  }
  else {
    iVar3 = unaff_r11[-6];
    iVar2 = unaff_r11[-5];
    iVar1 = unaff_r11[-4];
    iVar5 = unaff_r11[-3];
    piVar7 = (int *)*unaff_r11;
    iVar8 = unaff_r11[1];
    register0x00000054 = (BADSPACEBASE *)(unaff_r11 + 2);
  }
  *(int *)((int)register0x00000054 + -4) = iVar8;
  *(int **)((int)register0x00000054 + -8) = piVar7;
  *(int *)((int)register0x00000054 + -0xc) = iVar5;
  *(int *)((int)register0x00000054 + -0x10) = iVar1;
  *(int *)((int)register0x00000054 + -0x14) = iVar2;
  *(int *)((int)register0x00000054 + -0x18) = iVar3;
  if (*(char *)(iRam0085c178 + 0x85c0b0) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0085c17c + 0x85c0c4));
    *(undefined1 *)(iRam0085c180 + 0x85c0d8) = 1;
  }
  if (*(int *)(unaff_r4 + 0x168) != 0) {
    if (((*(byte *)(**(int **)(iRam0085c184 + 0x85c0ec) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0085c184 + 0x85c0ec) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0085c188 + 0x85c114));
    iVar5 = *(int *)(unaff_r4 + 0x168);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(unaff_r4 + 0x15c);
    uVar6 = *(undefined4 *)(iVar5 + 0x14);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
    func_0x01f943a8(iVar1,uVar6,uVar4,1);
  }
  *(undefined4 *)(unaff_r4 + 0x15c) = 0;
  *(undefined4 *)(unaff_r4 + 0x160) = 0;
  return;
}


