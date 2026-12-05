/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81E448
 * Type: Player
 * IL2CPP signature: private void ZgN{auC(bool OTRX|}) { }
 * Ghidra function: FF1622_Player_private_void_ZgN_auC_0081E448
 * Function entry: 0081e448
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_ZgN_auC_0081E448(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000014;
  undefined4 in_stack_0000001c;
  
  if (((*(byte *)(**(int **)(param_1 + 0x81e450) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x81e450) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f91f84();
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0081e658 + 0x81e4a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081e658 + 0x81e4a0) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027d5e2c(**(undefined4 **)(_UNK_0081e65c + 0x81e4c8));
    uVar6 = *(undefined4 *)(unaff_r4 + 0x3c);
    uVar3 = func_0x01f6d890();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = (int *)func_0x01f9431c(iVar2,uVar6,uVar3,0);
    iVar2 = _UNK_0081e664;
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != **(int **)(_UNK_0081e660 + 0x81e524)) {
        piVar4 = (int *)0x0;
      }
      piVar5 = piVar4;
    }
    *(int **)(unaff_r4 + 0x38) = piVar5;
    if (((*(byte *)(**(int **)(iVar2 + 0x81e540) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar2 + 0x81e540) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(piVar5,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x01f6d890();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000014,iVar2,0);
      uVar6 = in_stack_0000001c;
      uVar3 = uStack00000014;
      iVar2 = *(int *)(unaff_r4 + 0x1cc);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce0ac(&uStack00000008,iVar2,0);
      uVar1 = in_stack_0000000c;
      iVar2 = *(int *)(unaff_r4 + 0x38);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x02812ee8(iVar2,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce01c(iVar2,uVar3,uVar1,uVar6);
    }
  }
  return;
}


