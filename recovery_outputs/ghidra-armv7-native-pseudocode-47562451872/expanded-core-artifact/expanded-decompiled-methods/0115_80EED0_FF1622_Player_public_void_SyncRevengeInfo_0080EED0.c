/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80EED0
 * Type: Player
 * IL2CPP signature: public void SyncRevengeInfo(GCjICM ~S`Xinb) { }
 * Ghidra function: FF1622_Player_public_void_SyncRevengeInfo_0080EED0
 * Function entry: 0080eed0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0080eee8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080ef18: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0080ef5c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0080ef1c) */
/* WARNING: Removing unreachable block (ram,0x0080ef78) */

void FF1622_Player_public_void_SyncRevengeInfo_0080EED0(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int iVar3;
  
  func_0x01b8de94(param_1,0);
  if (unaff_r5 != 0) {
    func_0x00c3ef04();
    iVar3 = *(int *)(unaff_r4 + 8);
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x20c);
      iVar3 = *(int *)(iVar3 + 0x20c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x00c3eefc(iVar2,0);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x30) = uVar1;
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


