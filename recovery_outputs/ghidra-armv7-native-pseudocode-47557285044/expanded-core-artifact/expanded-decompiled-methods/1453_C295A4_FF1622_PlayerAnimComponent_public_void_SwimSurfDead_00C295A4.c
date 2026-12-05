/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC295A4
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SwimSurfDead() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SwimSurfDead_00C295A4
 * Function entry: 00c295a4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_SwimSurfDead_00C295A4(void)

{
  int iVar1;
  int *unaff_r4;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  func_0x00785150();
  iVar1 = func_0x02931360();
  if (iVar1 == 1) {
    iVar1 = unaff_r4[0x89];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02a04b5c(iVar1,**(undefined4 **)(_UNK_00c296d0 + 0xc29600),0);
    unaff_r4[0x8a] = iVar1;
    (**(code **)(*unaff_r4 + 0x250))();
    func_0x00c20684();
    iVar1 = unaff_r4[0x89];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(iVar1,0);
    if (((*(byte *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack0000001c,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  }
  return;
}


