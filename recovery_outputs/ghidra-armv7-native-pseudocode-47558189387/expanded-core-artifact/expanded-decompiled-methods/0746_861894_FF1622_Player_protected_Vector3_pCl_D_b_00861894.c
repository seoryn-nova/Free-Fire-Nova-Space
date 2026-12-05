/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x861894
 * Type: Player
 * IL2CPP signature: protected Vector3 pClD|b() { }
 * Ghidra function: FF1622_Player_protected_Vector3_pCl_D_b_00861894
 * Function entry: 00861894
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_Vector3_pCl_D_b_00861894(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r8;
  undefined8 *unaff_r9;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uStack00000010;
  undefined8 in_stack_00000018;
  undefined1 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 uStack00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined1 uStack00000044;
  undefined4 in_stack_00000048;
  undefined8 uStack00000050;
  undefined8 in_stack_00000058;
  
  iVar1 = func_0x01f20194();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d50b40(iVar1,0);
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00d510a8(iVar1,0,1);
  uVar5 = func_0x011c46dc(0);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 == 0) {
    func_0x0079f71c(0);
    uVar3 = extraout_r1;
  }
  func_0x01e96e2c((int)uVar5,uVar3,1,0);
  func_0x00823ce4();
  iVar1 = func_0x011df704(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f20194(iVar1,0,**(undefined4 **)(_UNK_00861b9c + 0x861960));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02804fc8(iVar1,0);
  if (iVar2 == 1) {
    iVar2 = **(int **)(_UNK_00861ba0 + 0x86199c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00861ba4 + 0x8619c4);
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x118);
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x11c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00d50aec(iVar1,uVar3,uVar4,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00861ba8 + 0x861a00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00861ba8 + 0x861a00) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_00861bac + 0x861a38),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x34f,uVar3,0);
  func_0x01f6db78(&uStack00000050);
  *unaff_r9 = uStack00000050;
  unaff_r9[1] = in_stack_00000058;
  func_0x00bce5e0(&uStack00000044);
  uVar3 = in_stack_00000048;
  if (((*(byte *)(**(int **)(_UNK_00861bb0 + 0x861aa4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00861bb0 + 0x861aa4) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00bce5ec(&uStack00000034,0,uVar3,0);
  func_0x01f6dbb4();
  func_0x00bce5e0(&uStack00000028,(undefined8 *)(unaff_r4 + 0x188),0);
  func_0x00bce5ec(&uStack00000010,0,in_stack_0000002c,0);
  iVar1 = *(int *)(unaff_r4 + 0x210);
  *(undefined8 *)(unaff_r4 + 0x188) = uStack00000010;
  *(undefined8 *)(unaff_r4 + 400) = in_stack_00000018;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01006a6c(iVar1,0);
  *(undefined1 *)(unaff_r4 + 0x331) = 0;
  func_0x00820708();
  if (unaff_r8 == 1) {
    func_0x00823960();
  }
  func_0x00828e00();
  return;
}


