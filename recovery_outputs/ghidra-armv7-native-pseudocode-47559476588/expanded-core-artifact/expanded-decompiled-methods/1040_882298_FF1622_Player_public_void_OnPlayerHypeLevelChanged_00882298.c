/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x882298
 * Type: Player
 * IL2CPP signature: public void OnPlayerHypeLevelChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerHypeLevelChanged_00882298
 * Function entry: 00882298
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Player_public_void_OnPlayerHypeLevelChanged_00882298(void)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int unaff_r11;
  undefined4 uVar5;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  if (*(char *)(_UNK_00882670 + 0x8822a4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00882674 + 0x8822b8));
    *(undefined1 *)(_UNK_00882678 + 0x8822cc) = 1;
  }
  iVar1 = func_0x008524cc();
  if (((((iVar1 == 0) &&
        (fVar2 = (float)func_0x00bce028(0), (float)unaff_r4[0x176] + (float)unaff_r4[0x177] <= fVar2
        )) && (iVar1 = func_0x00fe7e8c(), iVar1 == 0)) &&
      ((iVar1 = func_0x0080fae8(), iVar1 == 0 && (iVar1 = func_0x0080f89c(), iVar1 == 0)))) &&
     (iVar1 = func_0x0082241c(), iVar1 == 0)) {
    iVar1 = func_0x00821050();
    if (iVar1 == 0) {
      iVar1 = func_0x0280a17c();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(unaff_r11 + -0x24,iVar1,0);
      if (((*(byte *)(**(int **)(_UNK_0088267c + 0x8823a8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0088267c + 0x8823a8) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce058(&uStack00000028,0);
      if (((*(byte *)(**(int **)(_UNK_00882680 + 0x8823e0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00882680 + 0x8823e0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bcdfa4(&uStack0000001c,uStack00000028,in_stack_0000002c,in_stack_00000030);
      func_0x00bcdfb0(&uStack00000010,*(undefined4 *)(unaff_r11 + -0x24),
                      *(undefined4 *)(unaff_r11 + -0x20),*(undefined4 *)(unaff_r11 + -0x1c));
      iVar1 = **(int **)(_UNK_00882690 + 0x88246c);
      uVar5 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0088268c + 0x882468) + 0x5c) + 0x2c0);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00882694 + 0x8824a0);
      }
      func_0x00cf1b60(*(undefined4 *)(*(int *)(iVar1 + 0x5c) + 8),0);
      iVar1 = func_0x00bcedd8(uStack00000010,in_stack_00000014,in_stack_00000018,uVar5);
      if (iVar1 != 1) {
        (**(code **)(*unaff_r4 + 0x780))();
        *(undefined2 *)(unaff_r4 + 0x175) = 0;
        return 1;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_00882698 + 0x8824e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00882698 + 0x8824e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar3 = (int *)func_0x011c46dc(0);
    if (((*(byte *)(**(int **)(_UNK_0088269c + 0x882518) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0088269c + 0x882518) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_008826a0 + 0x882540));
    uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_008826a4 + 0x882558),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)0x0;
    uVar5 = func_0x019b9834(iVar1,**(undefined4 **)(_UNK_008826a8 + 0x882588),uVar5,0);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    else {
      iVar1 = **(int **)(_UNK_008826ac + 0x8825ac);
      if (((uint)*(byte *)(*piVar3 + 0xb8) < (uint)*(byte *)(iVar1 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1)) {
        func_0x0079f71c(0);
        iVar1 = **(int **)(_UNK_008826b0 + 0x8825e4);
      }
      piVar4 = (int *)0x0;
      if ((uint)*(byte *)(iVar1 + 0xb8) <= (uint)*(byte *)(*piVar3 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar3 + 100) + (uint)*(byte *)(iVar1 + 0xb8) * 4 + -4) != iVar1) {
          piVar3 = (int *)0x0;
        }
        piVar4 = piVar3;
      }
    }
    func_0x00933d08(piVar4,uVar5,0x40000000,0);
  }
  return 0;
}


