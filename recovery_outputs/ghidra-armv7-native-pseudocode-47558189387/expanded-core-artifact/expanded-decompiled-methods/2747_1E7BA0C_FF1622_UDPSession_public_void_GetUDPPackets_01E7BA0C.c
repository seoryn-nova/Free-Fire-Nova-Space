/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7BA0C
 * Type: UDPSession
 * IL2CPP signature: public void GetUDPPackets(Queue<UDPMsgPacket> outPackets) { }
 * Ghidra function: FF1622_UDPSession_public_void_GetUDPPackets_01E7BA0C
 * Function entry: 01e7ba0c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_void_GetUDPPackets_01E7BA0C(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    func_0x00785150();
  }
  piVar1 = (int *)func_0x02c7bc98(0);
  if (((*(byte *)(**(int **)(_UNK_01e7bb0c + 0x1e7ba34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e7bb0c + 0x1e7ba34) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x0198afec();
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01e7ba88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x110))(piVar1,uVar2,*(undefined4 *)(*piVar1 + 0x114));
  return;
}


