/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8736E4
 * Type: Player
 * IL2CPP signature: public virtual bool RequestStopFoldWing() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestStopFoldWing_008736E4
 * Function entry: 008736e4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_bool_RequestStopFoldWing_008736E4(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r8;
  
  iVar2 = func_0x00bce6f4();
  if (0 < iVar2) {
    iVar2 = *(int *)(unaff_r6 + 0x20);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    sVar1 = func_0x00bce994(iVar2,0,**(undefined4 **)(iRam00874708 + 0x873714));
    uVar3 = func_0x02022358((int)sVar1,0);
    iVar2 = *(int *)(unaff_r8 + 0x20c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 0x18);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bcecdc(iVar2,0xfffffffc,uVar3,**(undefined4 **)(iRam0087470c + 0x873768));
  }
  return;
}


