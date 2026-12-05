/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC11794
 * Type: Vehicle
 * IL2CPP signature: private void LPuQY|g() { }
 * Ghidra function: FF1622_Vehicle_private_void_LPuQY_g_00C11794
 * Function entry: 00c11794
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_private_void_LPuQY_g_00C11794(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 unaff_s16;
  
  if (in_ZR || in_NG != in_OV) {
    uVar3 = *(undefined4 *)(unaff_r11 + 0x30);
    iVar2 = func_0x007ade20(**(undefined4 **)(_UNK_00c11988 + 0xc117a8));
    func_0x00da21cc(iVar2,0);
    uVar1 = (undefined1)uVar3;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = unaff_r8;
      func_0x0079f71c(0);
      uRam00000024 = uVar1;
      func_0x0079f71c(0);
    }
    else {
      *(undefined1 *)(iVar2 + 0x24) = uVar1;
      *(undefined4 *)(iVar2 + 0xc) = unaff_r8;
    }
    *(undefined4 *)(iVar2 + 0x14) = unaff_s16;
    iVar4 = *(int *)(unaff_r9 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc03b4(iVar4,iVar2,**(undefined4 **)(_UNK_00c1198c + 0xc11940));
    unaff_r10 = 1;
  }
  return unaff_r10;
}


