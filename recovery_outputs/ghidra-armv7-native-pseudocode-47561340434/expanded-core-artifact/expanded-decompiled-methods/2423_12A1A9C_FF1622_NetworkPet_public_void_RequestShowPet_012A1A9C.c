/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A1A9C
 * Type: NetworkPet
 * IL2CPP signature: public void RequestShowPet() { }
 * Ghidra function: FF1622_NetworkPet_public_void_RequestShowPet_012A1A9C
 * Function entry: 012a1a9c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_RequestShowPet_012A1A9C(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  func_0x0079f71c(0);
  func_0x02813004();
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_012a1c00 + 0x12a1ac0));
  func_0x012a4054();
  iVar1 = _UNK_012a1c04;
  *(undefined4 *)(unaff_r4 + 0x88) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1ae0));
  func_0x0139ab38(uVar2,**(undefined4 **)(_UNK_012a1c08 + 0x12a1af4));
  iVar1 = _UNK_012a1c0c;
  *(undefined4 *)(unaff_r4 + 0xc0) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b0c));
  func_0x0139ab44(uVar2,**(undefined4 **)(_UNK_012a1c10 + 0x12a1b20));
  iVar1 = _UNK_012a1c14;
  *(undefined4 *)(unaff_r4 + 0xec) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b38));
  func_0x02fba2cc(uVar2,**(undefined4 **)(_UNK_012a1c18 + 0x12a1b4c));
  iVar1 = _UNK_012a1c1c;
  *(undefined4 *)(unaff_r4 + 0xf0) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b64));
  func_0x011f11b8();
  iVar1 = _UNK_012a1c20;
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1b88));
  func_0x0139ab50(uVar2,**(undefined4 **)(_UNK_012a1c24 + 0x12a1b9c));
  iVar1 = _UNK_012a1c28;
  *(undefined4 *)(unaff_r4 + 0x100) = uVar2;
  uVar2 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x12a1bb4));
  func_0x00cf0ae8(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar2;
  return;
}


