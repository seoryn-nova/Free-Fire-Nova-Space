/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19C517C
 * Type: NetworkMessageDispatcher
 * IL2CPP signature: public void UnregisterHandlers(uint cmd) { }
 * Ghidra function: FF1622_NetworkMessageDispatcher_public_void_UnregisterHandlers_019C517C
 * Function entry: 019c517c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkMessageDispatcher_public_void_UnregisterHandlers_019C517C
               (int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  if (((*(byte *)(**(int **)(param_1 + 0x19c5188) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(param_1 + 0x19c5188) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02920b48(uVar3,0,0);
  if (iVar1 == 1) {
    uVar3 = **(undefined4 **)(_UNK_019c52f0 + 0x19c51d0);
    if (((*(byte *)(**(int **)(_UNK_019c52ec + 0x19c51cc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019c52ec + 0x19c51cc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x0358a594(uVar3,0);
    if (((*(byte *)(**(int **)(_UNK_019c52f4 + 0x19c520c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_019c52f4 + 0x19c520c) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x029324e4(uVar3,0);
    iVar1 = func_0x02920b48(piVar2,0,0);
    if (((iVar1 == 0) && (piVar2 != (int *)0x0)) &&
       (*piVar2 == **(int **)(_UNK_019c52f8 + 0x19c5264))) {
      iVar1 = func_0x0280a20c(piVar2,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x020908fc(iVar1,**(undefined4 **)(_UNK_019c52fc + 0x19c5298));
      **(undefined4 **)(**(int **)(_UNK_019c5300 + 0x19c52ac) + 0x5c) = uVar3;
    }
  }
  return;
}


