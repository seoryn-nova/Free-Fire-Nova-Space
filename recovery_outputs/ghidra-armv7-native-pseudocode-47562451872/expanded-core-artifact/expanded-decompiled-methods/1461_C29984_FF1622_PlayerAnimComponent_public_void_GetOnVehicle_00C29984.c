/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29984
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void GetOnVehicle(int cC|iom) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_GetOnVehicle_00C29984
 * Function entry: 00c29984
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_GetOnVehicle_00C29984(void)

{
  int unaff_r4;
  undefined4 uVar1;
  
  func_0x02a03394();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x224);
  if (((*(byte *)(**(int **)(_UNK_00c299e0 + 0xc2999c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c299e0 + 0xc2999c) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x0293210c(uVar1,0);
  *(undefined4 *)(unaff_r4 + 0x224) = 0;
  *(undefined4 *)(unaff_r4 + 0x228) = 0;
  return;
}


