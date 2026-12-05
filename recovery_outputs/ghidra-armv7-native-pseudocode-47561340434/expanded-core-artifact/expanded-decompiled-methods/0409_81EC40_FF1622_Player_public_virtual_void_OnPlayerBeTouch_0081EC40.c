/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81EC40
 * Type: Player
 * IL2CPP signature: public virtual void OnPlayerBeTouch() { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnPlayerBeTouch_0081EC40
 * Function entry: 0081ec40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnPlayerBeTouch_0081EC40(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  iVar1 = func_0x027d5e2c();
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0081eec0 + 0x81ec5c) + 0x5c) + 0x2f4c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1,uVar4,0,0);
  iVar1 = _UNK_0081eec8;
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 != **(int **)(_UNK_0081eec4 + 0x81eca0)) {
      piVar2 = (int *)0x0;
    }
    piVar3 = piVar2;
  }
  *(int **)(unaff_r4 + 0x48) = piVar3;
  if (((*(byte *)(**(int **)(iVar1 + 0x81ecbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar1 + 0x81ecbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38(piVar3,0,0);
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x48);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x1f0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce694(iVar1,uVar4,0);
    iVar1 = *(int *)(unaff_r4 + 0x48);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_0081eecc + 0x81ed68) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0081eecc + 0x81ed68) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x00bcdfec(&uStack00000014,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcdff8(iVar1,uStack00000014,in_stack_00000018,in_stack_0000001c);
    iVar1 = *(int *)(unaff_r4 + 0x48);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    func_0x00bce16c(&uStack00000008,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce178(iVar1,uStack00000008,in_stack_0000000c,in_stack_00000010);
  }
  return;
}


