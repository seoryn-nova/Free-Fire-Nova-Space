/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC199E4
 * Type: Vehicle
 * IL2CPP signature: public void Mount(int z]|XnJH, LevelMissile hbOgj) { }
 * Ghidra function: FF1622_Vehicle_public_void_Mount_00C199E4
 * Function entry: 00c199e4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_void_Mount_00C199E4
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
               undefined4 param_10)

{
  int iVar1;
  int unaff_r4;
  
  if (((param_2 & 2) != 0) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02931360();
  if (iVar1 == 1) {
    iVar1 = *(int *)(unaff_r4 + 0x1e8);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc0990(&param_8,iVar1,0);
    *(undefined4 *)(unaff_r4 + 0x1ec) = param_8;
    *(undefined4 *)(unaff_r4 + 0x1f0) = param_9;
    *(undefined4 *)(unaff_r4 + 500) = param_10;
    if (*(int *)(unaff_r4 + 0x1e8) == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc09a8();
    iVar1 = *(int *)(unaff_r4 + 0x1e8);
    *(undefined4 *)(unaff_r4 + 0x1f8) = param_5;
    *(undefined4 *)(unaff_r4 + 0x1fc) = param_6;
    *(undefined4 *)(unaff_r4 + 0x200) = param_7;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc09b4(iVar1,0x7e,0);
  }
  return;
}


