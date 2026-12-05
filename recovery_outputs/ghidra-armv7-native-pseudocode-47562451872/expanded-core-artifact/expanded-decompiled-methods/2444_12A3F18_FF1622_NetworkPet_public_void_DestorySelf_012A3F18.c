/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3F18
 * Type: NetworkPet
 * IL2CPP signature: public void DestorySelf() { }
 * Ghidra function: FF1622_NetworkPet_public_void_DestorySelf_012A3F18
 * Function entry: 012a3f18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_DestorySelf_012A3F18(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  int *piVar4;
  undefined4 *puStack00000000;
  
  piVar4 = *(int **)(param_2 + 0x12a3f20);
  puStack00000000 = *(undefined4 **)(_UNK_012a4050 + 0x12a3f28);
  do {
    if (param_1 <= unaff_r4) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    iVar3 = *(int *)(unaff_r8 + unaff_r4 * 4);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
      func_0x029f2fe0(0);
      func_0x0079f71c(0);
    }
    else {
      func_0x029f2fe0(iVar3);
    }
    uVar1 = func_0x029f3d70(iVar3,0);
    if (((*(byte *)(*piVar4 + 0xbf) & 2) != 0) && (*(int *)(*piVar4 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar1,0,0);
    if (iVar2 == 1) {
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x029f3d70(iVar3,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      if (unaff_r9 == 0) {
        func_0x02925f28(iVar3,*puStack00000000,0);
      }
      else {
        func_0x02925fcc();
      }
    }
    param_1 = *(uint *)(unaff_r5 + 0xc);
    unaff_r4 = unaff_r4 + 1;
  } while ((int)unaff_r4 < (int)param_1);
  return;
}


