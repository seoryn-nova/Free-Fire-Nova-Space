/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xA10E74
 * Type: COWGameBase
 * IL2CPP signature: protected override void OnAwake() { }
 * Ghidra function: FF1622_COWGameBase_protected_override_void_OnAwake_00A10E74
 * Function entry: 00a10e74
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_COWGameBase_protected_override_void_OnAwake_00A10E74(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  int *in_stack_00000054;
  undefined4 uStack00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 uStack00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000070);
  func_0x00a094a4(in_stack_0000004c,in_stack_0000008c,in_stack_00000044,in_stack_00000040);
  iVar2 = *in_stack_00000054;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0081e288(&uStack00000058,iVar2,0);
  func_0x00a0cdfc(in_stack_0000004c,in_stack_00000064,uStack00000058,in_stack_0000005c);
  iVar2 = **(int **)(iRam00a11074 + 0xa10f54);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam00a11078 + 0xa10f7c);
  }
  iVar2 = **(int **)(iVar2 + 0x5c);
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00a1107c + 0xa10f8c));
  func_0x00bce154(uVar1,in_stack_00000048,**(undefined4 **)(iRam00a11080 + 0xa10fb0),0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f5942c(iVar2,0x40a00000,uVar1,0);
  return;
}


