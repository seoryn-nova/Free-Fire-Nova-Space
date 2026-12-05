/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1681294
 * Type: LevelVehicle
 * IL2CPP signature: public void PlayDamageEffectAndSound() { }
 * Ghidra function: FF1622_LevelVehicle_public_void_PlayDamageEffectAndSound_01681294
 * Function entry: 01681294
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelVehicle_public_void_PlayDamageEffectAndSound_01681294(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  
  if (((*(byte *)(**(int **)(iRam0168140c + 0x16812a8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0168140c + 0x16812a8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48();
  if (iVar1 == 0) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00822cf4();
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam01681410 + 0x168130c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01681410 + 0x168130c) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam01681414 + 0x1681344),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x34,uVar2,0);
      iVar1 = func_0x007ade20(**(undefined4 **)(iRam01681418 + 0x1681380));
      func_0x0238be74(iVar1,0);
      uVar2 = func_0x00d3f0ec();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      func_0x011df0ac(0x210,iVar1,2,0);
    }
  }
  return;
}


