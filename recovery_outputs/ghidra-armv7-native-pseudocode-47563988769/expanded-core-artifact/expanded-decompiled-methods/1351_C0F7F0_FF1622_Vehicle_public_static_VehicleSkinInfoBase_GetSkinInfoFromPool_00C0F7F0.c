/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0F7F0
 * Type: Vehicle
 * IL2CPP signature: public static VehicleSkinInfoBase GetSkinInfoFromPool(ResourceID sVShSIa) { }
 * Ghidra function: FF1622_Vehicle_public_static_VehicleSkinInfoBase_GetSkinInfoFromPool_00C0F7F0
 * Function entry: 00c0f7f0
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_static_VehicleSkinInfoBase_GetSkinInfoFromPool_00C0F7F0
               (undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r7;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (param_3 == *param_2) {
    *(undefined4 *)(unaff_r4 + 100) = param_1;
  }
  else {
    *(undefined4 *)(unaff_r4 + 100) = unaff_r7;
    func_0x0079f71c(0);
    param_1 = unaff_r7;
  }
  iVar1 = func_0x02812ee8(param_1,0);
  if (((*(byte *)(**(int **)(iRam00c0f92c + 0xc0f830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c0f92c + 0xc0f830) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x029f82d0(&uStack0000001c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc(iVar1,uStack0000001c,in_stack_00000020,in_stack_00000024);
  iVar1 = *(int *)(unaff_r4 + 100);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x02812ee8(iVar1,0);
  if (((*(byte *)(**(int **)(iRam00c0f930 + 0xc0f8b0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c0f930 + 0xc0f8b0) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293a258(&uStack0000000c,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02678(iVar1,uStack0000000c,in_stack_00000010,in_stack_00000014);
  return;
}


