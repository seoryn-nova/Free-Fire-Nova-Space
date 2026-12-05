/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3BC70
 * Type: PlayerNetwork
 * IL2CPP signature: public void NotifyServerGotForceSyncState(uint IKBQ|}A) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_NotifyServerGotForceSyncState_00C3BC70
 * Function entry: 00c3bc70
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_PlayerNetwork_public_void_NotifyServerGotForceSyncState_00C3BC70(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  
  uVar2 = (uint)*(byte *)(*unaff_r4 + 0xb8);
  if ((uVar2 <= *(byte *)(*unaff_r7 + 0xb8)) &&
     (*(int *)(*(int *)(*unaff_r7 + 100) + uVar2 * 4 + -4) == *unaff_r4)) {
    uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c3bd6c + 0xc3bca8));
    func_0x00fc0b7c(uVar1,**(undefined4 **)(_UNK_00c3bd70 + 0xc3bcbc));
    func_0x00fc0b88();
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc0b94();
  }
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0ba0();
  func_0x00c3b2b8();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x00fc0bac();
  *(undefined4 *)(unaff_r9 + 0x48) = uVar1;
  return 1;
}


