/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB539F0
 * Type: PlayerReaper
 * IL2CPP signature: private void }HhkJ`x(Transform VT`lIxO) { }
 * Ghidra function: FF1622_PlayerReaper_private_void_HhkJ_x_00B539F0
 * Function entry: 00b539f0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerReaper_private_void_HhkJ_x_00B539F0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int *unaff_r9;
  int unaff_r10;
  undefined4 *in_stack_00000010;
  int *in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  
  while( true ) {
    puVar1 = (undefined4 *)func_0x00784e5c(*(undefined4 *)(param_1 + 0xc4));
    piVar2 = (int *)(*(code *)*puVar1)();
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x00bce274();
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar2 + 0x1a0))(piVar2,uVar3,in_stack_0000001c,*(undefined4 *)(*piVar2 + 0x1a4));
    iVar4 = unaff_r9[0x12];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce238(iVar4,piVar2,*in_stack_00000010);
    unaff_r4 = unaff_r4 + 1;
    iVar4 = unaff_r9[0x10];
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = *(int **)(iVar4 + 0x14);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if (in_stack_00000020 <= unaff_r4) break;
    func_0x0280a17c(piVar2,0);
    param_1 = *unaff_r9 + (uint)*(ushort *)(*in_stack_00000018 + 0x28) * 8;
  }
                    /* WARNING: Could not recover jumptable at 0x00b53af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x100))(piVar2,*(undefined4 *)(*piVar2 + 0x104));
  return;
}


