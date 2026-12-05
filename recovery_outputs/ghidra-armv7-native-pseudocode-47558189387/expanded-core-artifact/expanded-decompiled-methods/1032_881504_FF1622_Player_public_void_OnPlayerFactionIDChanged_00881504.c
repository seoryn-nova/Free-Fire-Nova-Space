/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x881504
 * Type: Player
 * IL2CPP signature: public void OnPlayerFactionIDChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_public_void_OnPlayerFactionIDChanged_00881504
 * Function entry: 00881504
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_Player_public_void_OnPlayerFactionIDChanged_00881504(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r11;
  bool in_ZR;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  if (in_ZR) {
    func_0x00785150();
  }
  func_0x00bce094(&uStack00000050);
  uVar1 = in_stack_00000058;
  uVar6 = in_stack_00000054;
  uVar5 = uStack00000050;
  iVar3 = func_0x0082099c();
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcdfa4(&uStack00000044,uVar5,uVar6,uVar1);
  func_0x00bcdfb0(&uStack00000038,in_stack_00000034,in_stack_00000030,in_stack_00000028);
  uVar2 = in_stack_00000040;
  uVar1 = in_stack_0000003c;
  uVar6 = uStack00000038;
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
  iVar3 = func_0x00cfa9a8(uVar6,uVar1,uVar2,uVar5);
  if (iVar3 == 1) {
    iVar3 = *(int *)(unaff_r11 + -0x2c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x02090a88(iVar3,**(undefined4 **)(_UNK_008818bc + 0x8816cc));
    if (((*(byte *)(**(int **)(_UNK_008818c0 + 0x8816e4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008818c0 + 0x8816e4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x00bcdf38(piVar4,0,0);
    if (iVar3 == 1) {
      piVar8 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        uVar7 = (uint)*(byte *)(**(int **)(_UNK_008818c4 + 0x881734) + 0xb8);
        if ((uVar7 <= *(byte *)(*piVar4 + 0xb8)) &&
           (piVar8 = piVar4,
           *(int *)(*(int *)(*piVar4 + 100) + uVar7 * 4 + -4) !=
           **(int **)(_UNK_008818c4 + 0x881734))) {
          piVar8 = (int *)0x0;
        }
      }
      if (((*(byte *)(**(int **)(_UNK_008818c8 + 0x881768) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_008818c8 + 0x881768) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x00bcdf38(piVar8,0,0);
      if (iVar3 == 1) {
        if (piVar8 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar5 = func_0x01676cd8(piVar8,0);
        if (((*(byte *)(**(int **)(_UNK_008818cc + 0x8817c8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008818cc + 0x8817c8) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar5 = func_0x0167bdcc(uVar5,0);
        if (((*(byte *)(**(int **)(_UNK_008818d0 + 0x881800) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_008818d0 + 0x881800) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x011dc554(0);
        if (piVar4 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        uVar6 = func_0x00d3ee2c(piVar4,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x0119dbc0(iVar3,uVar5,uVar6,0);
        if (iVar3 == 0) {
          return (int *)0x0;
        }
        return piVar8;
      }
    }
  }
  return (int *)0x0;
}


