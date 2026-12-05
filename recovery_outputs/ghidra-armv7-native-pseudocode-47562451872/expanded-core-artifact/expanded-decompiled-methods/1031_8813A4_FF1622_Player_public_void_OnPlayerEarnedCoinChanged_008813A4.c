/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8813A4
 * Type: Player
 * IL2CPP signature: public void OnPlayerEarnedCoinChanged(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerEarnedCoinChanged_008813A4
 * Function entry: 008813a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_Player_public_void_OnPlayerEarnedCoinChanged_008813A4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r11;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  if (param_1 == 0) {
    func_0x00775e50(**(undefined4 **)(_UNK_00881894 + 0x8813b8));
    *(undefined1 *)(_UNK_00881898 + 0x8813cc) = 1;
  }
  iVar1 = _UNK_0088189c;
  *(undefined4 *)(unaff_r11 + -0x2c) = 0;
  uVar7 = *(undefined4 *)(unaff_r4 + 0x5c);
  if (((*(byte *)(**(int **)(iVar1 + 0x8813e0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x8813e0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(uVar7,0,0);
  if (iVar1 == 1) {
    uVar7 = func_0x0082099c();
    if (((*(byte *)(**(int **)(_UNK_008818a0 + 0x88142c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008818a0 + 0x88142c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar7,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x5c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(unaff_r11 + -0x38,iVar1,0);
      uVar7 = *(undefined4 *)(unaff_r11 + -0x38);
      uVar10 = *(undefined4 *)(unaff_r4 + 0x188);
      uVar8 = *(undefined4 *)(unaff_r4 + 0x18c);
      uVar9 = *(undefined4 *)(unaff_r4 + 400);
      uVar3 = *(undefined4 *)(unaff_r11 + -0x34);
      uVar4 = *(undefined4 *)(unaff_r11 + -0x30);
      if (((*(byte *)(**(int **)(_UNK_008818a4 + 0x881498) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008818a4 + 0x881498) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce7e4(unaff_r11 + -0x44,0);
      if (((*(byte *)(**(int **)(_UNK_008818a8 + 0x8814f0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008818a8 + 0x8814f0) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce094(&uStack00000050,uVar10,uVar8,uVar9);
      uVar10 = in_stack_00000058;
      uVar9 = in_stack_00000054;
      uVar8 = uStack00000050;
      iVar1 = func_0x0082099c();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bcdfa4(&uStack00000044,uVar8,uVar9,uVar10);
      func_0x00bcdfb0(&uStack00000038,uVar7,uVar3,uVar4);
      uVar4 = in_stack_00000040;
      uVar3 = in_stack_0000003c;
      uVar7 = uStack00000038;
      if (((*(byte *)(**(int **)(_UNK_008818ac + 0x8815bc) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008818ac + 0x8815bc) + 0x70) == 0)) {
        func_0x00785150();
      }
      if (((*(byte *)(**(int **)(_UNK_008818b4 + 0x881600) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008818b4 + 0x881600) + 0x70) == 0)) {
        func_0x00785150();
      }
      *(undefined4 *)(unaff_r11 + -0x2c) = 0;
      func_0x0280a20c();
      iVar1 = func_0x00cfa9a8(uVar7,uVar3,uVar4,uVar8);
      if (iVar1 == 1) {
        iVar1 = *(int *)(unaff_r11 + -0x2c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = *(int *)(iVar1 + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        piVar2 = (int *)func_0x02090a88(iVar1,**(undefined4 **)(_UNK_008818bc + 0x8816cc));
        if (((*(byte *)(**(int **)(_UNK_008818c0 + 0x8816e4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008818c0 + 0x8816e4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x00bcdf38(piVar2,0,0);
        if (iVar1 == 1) {
          piVar6 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            uVar5 = (uint)*(byte *)(**(int **)(_UNK_008818c4 + 0x881734) + 0xb8);
            if ((uVar5 <= *(byte *)(*piVar2 + 0xb8)) &&
               (piVar6 = piVar2,
               *(int *)(*(int *)(*piVar2 + 100) + uVar5 * 4 + -4) !=
               **(int **)(_UNK_008818c4 + 0x881734))) {
              piVar6 = (int *)0x0;
            }
          }
          if (((*(byte *)(**(int **)(_UNK_008818c8 + 0x881768) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_008818c8 + 0x881768) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar1 = func_0x00bcdf38(piVar6,0,0);
          if (iVar1 == 1) {
            if (piVar6 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar7 = func_0x01676cd8(piVar6,0);
            if (((*(byte *)(**(int **)(_UNK_008818cc + 0x8817c8) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008818cc + 0x8817c8) + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar7 = func_0x0167bdcc(uVar7,0);
            if (((*(byte *)(**(int **)(_UNK_008818d0 + 0x881800) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_008818d0 + 0x881800) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x011dc554(0);
            if (piVar2 == (int *)0x0) {
              func_0x0079f71c(0);
            }
            uVar3 = func_0x00d3ee2c(piVar2,0);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            iVar1 = func_0x0119dbc0(iVar1,uVar7,uVar3,0);
            if (iVar1 == 0) {
              return (int *)0x0;
            }
            return piVar6;
          }
        }
      }
    }
  }
  return (int *)0x0;
}


