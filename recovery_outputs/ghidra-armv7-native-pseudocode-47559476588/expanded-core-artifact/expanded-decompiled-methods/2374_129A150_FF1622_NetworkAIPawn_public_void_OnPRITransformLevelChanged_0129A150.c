/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129A150
 * Type: NetworkAIPawn
 * IL2CPP signature: public void OnPRITransformLevelChanged(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_OnPRITransformLevelChanged_0129A150
 * Function entry: 0129a150
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_NetworkAIPawn_public_void_OnPRITransformLevelChanged_0129A150(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (FF1622_NetworkAIPawn_public_void_SkillTryToTransform_0129A178[_UNK_0129a1f8 + 4] == (code)0x0)
  {
    func_0x00775e50(**(undefined4 **)(_UNK_0129a1fc + 0x129a190));
    *(undefined1 *)(_UNK_0129a200 + 0x129a1a4) = 1;
  }
  iVar1 = *(int *)(*(int *)(**(int **)(_UNK_0129a204 + 0x129a1ac) + 0x5c) + 8);
  if (iVar1 == 0) {
    uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_0129a208 + 0x129a1c8));
    func_0x00f1ddb0(uVar2,0);
    iVar1 = **(int **)(_UNK_0129a20c + 0x129a1e4);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 8) = uVar2;
    return *(int *)(*(int *)(iVar1 + 0x5c) + 8);
  }
  return iVar1;
}


