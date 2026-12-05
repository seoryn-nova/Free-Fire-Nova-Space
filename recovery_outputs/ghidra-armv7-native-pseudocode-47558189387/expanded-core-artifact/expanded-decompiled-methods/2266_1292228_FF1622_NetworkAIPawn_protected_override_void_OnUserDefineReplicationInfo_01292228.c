/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292228
 * Type: NetworkAIPawn
 * IL2CPP signature: protected override void OnUserDefineReplicationInfo() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_override_void_OnUserDefineReplicationInfo_01292228
 * Function entry: 01292228
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x01292278: Changing call to branch */
/* WARNING: Possible PIC construction at 0x012922b0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x012922b4) */
/* WARNING: Removing unreachable block (ram,0x012923dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_override_void_OnUserDefineReplicationInfo_01292228(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  if (param_1 != 2) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_012923fc + 0x129223c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012923fc + 0x129223c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_01292400 + 0x1292264));
  if (iVar1 != 0) {
    uVar5 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_01292404 + 0x1292288));
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x30);
    uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
    if (*(int *)(unaff_r4 + 0x20) != 0) {
      if ((int)uVar5 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1;
      }
      func_0x00b1dcc0((int)uVar5,uVar2,uVar3,uVar4);
      return;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


