/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87370C
 * Type: Player
 * IL2CPP signature: public void ShowFoldWingModel() { }
 * Ghidra function: FF1622_Player_public_void_ShowFoldWingModel_0087370C
 * Function entry: 0087370c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_void_ShowFoldWingModel_0087370C(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r8;
  
  sVar1 = func_0x00bce994();
  uVar2 = func_0x02022358((int)sVar1,0);
  iVar3 = *(int *)(unaff_r8 + 0x20c);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bcecdc(iVar3,0xfffffffc,uVar2,**(undefined4 **)(iRam0087470c + 0x873768));
  return;
}


