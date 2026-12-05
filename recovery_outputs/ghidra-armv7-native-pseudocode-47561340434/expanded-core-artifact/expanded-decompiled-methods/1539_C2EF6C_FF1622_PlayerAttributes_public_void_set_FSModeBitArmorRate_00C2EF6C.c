/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2EF6C
 * Type: PlayerAttributes
 * IL2CPP signature: public void set_FSModeBitArmorRate(float IyxY|Aa) { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_set_FSModeBitArmorRate_00C2EF6C
 * Function entry: 00c2ef6c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_set_FSModeBitArmorRate_00C2EF6C(int param_1,uint param_2)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r7;
  undefined8 uVar3;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  if (unaff_r5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  (**(code **)(*unaff_r5 + 0xe8))();
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x00809b00(iVar2,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2f080 + 0xc2f00c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2f080 + 0xc2f00c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x011c46dc(0);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1;
    }
    func_0x01e9696c((int)uVar3,uVar1,0x8000,0);
  }
  return;
}


