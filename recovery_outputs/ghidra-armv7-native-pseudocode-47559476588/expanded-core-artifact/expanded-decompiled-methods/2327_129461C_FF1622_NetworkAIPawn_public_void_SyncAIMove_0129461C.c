/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129461C
 * Type: NetworkAIPawn
 * IL2CPP signature: public void SyncAIMove(U~UfDz] K{cyv) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_SyncAIMove_0129461C
 * Function entry: 0129461c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_void_SyncAIMove_0129461C(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(_UNK_01294700 + 0x1294634) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01294704 + 0x1294648));
    *(undefined1 *)(_UNK_01294708 + 0x129465c) = 1;
  }
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  uVar1 = 3;
  if (param_2 != 0) {
    uVar1 = 0;
  }
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x022c728c(iVar2,uVar1,0);
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x020903f4(iVar2,**(undefined4 **)(_UNK_0129470c + 0x12946d0));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x0139a500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0139a508 + _UNK_0139a504))(iVar2,param_2,0);
  return;
}


