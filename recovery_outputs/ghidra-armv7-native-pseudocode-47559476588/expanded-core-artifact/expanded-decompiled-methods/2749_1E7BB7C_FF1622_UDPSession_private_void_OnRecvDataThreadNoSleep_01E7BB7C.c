/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7BB7C
 * Type: UDPSession
 * IL2CPP signature: private void OnRecvDataThreadNoSleep() { }
 * Ghidra function: FF1622_UDPSession_private_void_OnRecvDataThreadNoSleep_01E7BB7C
 * Function entry: 01e7bb7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_UDPSession_private_void_OnRecvDataThreadNoSleep_01E7BB7C
              (undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  
  uVar1 = (*param_3)();
  *(undefined1 *)(unaff_r4 + 8) = uVar1;
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*unaff_r5 + 0x168))();
  if (((*(byte *)(**(int **)(_UNK_01e7bc1c + 0x1e7bbbc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e7bc1c + 0x1e7bbbc) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027370a0(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  uVar2 = (**(code **)(*unaff_r5 + 0x138))();
  *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
  return *(int *)(unaff_r4 + 0xc) + 5;
}


