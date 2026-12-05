/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29500
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void Dead(bool mHzuEX~) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_Dead_00C29500
 * Function entry: 00c29500
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_Dead_00C29500(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(param_1 + 0xc29508) + 0x5c) + param_2);
  uVar1 = func_0x0280a17c();
  if (((*(byte *)(**(int **)(_UNK_00c296c8 + 0xc2952c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c296c8 + 0xc2952c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x01f98ef0(uVar4,uVar1,0,0);
  iVar3 = _UNK_00c296cc;
  unaff_r4[0x89] = iVar2;
  if (((*(byte *)(**(int **)(iVar3 + 0xc2958c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0xc2958c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x02931360(iVar2,0);
  if (iVar3 == 1) {
    iVar3 = unaff_r4[0x89];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02a04b5c(iVar3,**(undefined4 **)(_UNK_00c296d0 + 0xc29600),0);
    unaff_r4[0x8a] = iVar3;
    (**(code **)(*unaff_r4 + 0x250))();
    func_0x00c20684();
    iVar3 = unaff_r4[0x89];
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x02812ee8(iVar3,0);
    if (((*(byte *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack0000001c,0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a022bc(iVar3,uStack0000001c,in_stack_00000020,in_stack_00000024);
  }
  return;
}


