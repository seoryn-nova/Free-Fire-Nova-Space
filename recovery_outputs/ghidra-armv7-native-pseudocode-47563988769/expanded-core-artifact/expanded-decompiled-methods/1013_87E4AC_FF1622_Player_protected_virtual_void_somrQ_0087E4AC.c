/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87E4AC
 * Type: Player
 * IL2CPP signature: protected virtual void ^}somrQ(ushort l]jgxbG, ushort TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_somrQ_0087E4AC
 * Function entry: 0087e4ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_protected_virtual_void_somrQ_0087E4AC(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  int in_stack_00000024;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    uVar2 = *unaff_r8;
    iVar1 = *(int *)(in_stack_00000024 + 0x544);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce58c(iVar1,uVar2,**(undefined4 **)(iRam0087e978 + 0x87e4fc));
    if (((*(byte *)(**(int **)(iRam0087e97c + 0x87e510) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0087e97c + 0x87e510) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    uVar2 = *unaff_r8;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01744ec0(iVar1,uVar2,0,0);
    *unaff_r8 = 0;
  }
  return;
}


