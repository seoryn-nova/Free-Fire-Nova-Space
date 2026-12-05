/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x81F330
 * Type: Player
 * IL2CPP signature: private bool `bC~RJx(aZ uNlNdAH, uint UM`{TIJ, byte Fw}qH[z) { }
 * Ghidra function: FF1622_Player_private_bool_bC_RJx_0081F330
 * Function entry: 0081f330
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_private_bool_bC_RJx_0081F330(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *in_stack_00000024;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  int *in_stack_00000030;
  undefined4 *in_stack_00000034;
  undefined4 *in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000044;
  int *in_stack_0000004c;
  undefined4 *in_stack_00000050;
  undefined4 *in_stack_00000054;
  int in_stack_00000058;
  undefined4 uStack00000060;
  undefined4 in_stack_00000064;
  
  do {
    func_0x008a5ce8(&uStack00000060,param_2,0);
    iVar2 = *(int *)(unaff_r10 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce274(iVar2,unaff_r9,*in_stack_00000028);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = func_0x007ade20(*in_stack_00000024);
    func_0x00c2d5c0(uVar1,*(undefined4 *)(in_stack_0000003c + 4),uStack00000060,in_stack_00000064);
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce6b8(unaff_r8,*(undefined4 *)(in_stack_00000058 + 4),
                    *(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44));
    while( true ) {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(unaff_r10 + 0x10);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00bce28c(iVar2,*in_stack_00000054);
      if (iVar2 <= unaff_r9) {
        return;
      }
      *(undefined4 *)(unaff_r11 + -0x2c) = 0;
      iVar2 = *(int *)(unaff_r10 + 0x10);
      iVar3 = *(int *)(in_stack_00000044 + 0x34);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00bce274(iVar2,unaff_r9,*in_stack_00000050);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
      if (((*(byte *)(*in_stack_0000004c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000004c + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x008a5ce8(unaff_r11 + -0x48,uVar1,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00bce6ac(iVar3,*(undefined4 *)(in_stack_00000058 + 4),
                              *(undefined4 *)(unaff_r11 + -0x48),*(undefined4 *)(unaff_r11 + -0x44))
      ;
      if (iVar2 != 1) break;
      iVar2 = *(int *)(unaff_r10 + 0x10);
      iVar3 = *(int *)(unaff_r11 + -0x2c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x00bce274(iVar2,unaff_r9,*in_stack_00000038);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00c2d6c0(iVar3,uVar1,0);
    }
    iVar2 = *(int *)(unaff_r10 + 0x10);
    unaff_r8 = *(int *)(in_stack_00000044 + 0x34);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce274(iVar2,unaff_r9,*in_stack_00000034);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
    if (((*(byte *)(*in_stack_00000030 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000030 + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x008a5ce8(unaff_r11 + -0x48,uVar1,0);
    iVar2 = *(int *)(unaff_r10 + 0x10);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce274(iVar2,unaff_r9,*in_stack_0000002c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    param_2 = *(undefined4 *)(iVar2 + 0xc);
  } while( true );
}


