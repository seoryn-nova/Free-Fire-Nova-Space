/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A164
 * Type: NetworkAIPawn
 * IL2CPP signature: public void TryToTransform(int BCcewvq) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_TryToTransform_0129A164
 * Function entry: 0129a164
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int FF1622_NetworkAIPawn_public_void_TryToTransform_0129A164(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (FF1622_NetworkAIPawn_public_void_SkillTryToTransform_0129A178[iRam0129a1f8 + 4] == (code)0x0)
  {
    func_0x00775e50(**(undefined4 **)(iRam0129a1fc + 0x129a190));
    *(undefined1 *)(iRam0129a200 + 0x129a1a4) = 1;
  }
  iVar1 = *(int *)(*(int *)(**(int **)(iRam0129a204 + 0x129a1ac) + 0x5c) + 8);
  if (iVar1 == 0) {
    uVar2 = func_0x007ade20(**(undefined4 **)(iRam0129a208 + 0x129a1c8));
    func_0x00f1ddb0(uVar2,0);
    iVar1 = **(int **)(iRam0129a20c + 0x129a1e4);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 8) = uVar2;
    return *(int *)(*(int *)(iVar1 + 0x5c) + 8);
  }
  return iVar1;
}


