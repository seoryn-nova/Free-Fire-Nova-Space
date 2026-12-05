/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3FE4
 * Type: NetworkPet
 * IL2CPP signature: protected void ejzib^b() { }
 * Ghidra function: FF1622_NetworkPet_protected_void_ejzib_b_012A3FE4
 * Function entry: 012a3fe4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_protected_void_ejzib_b_012A3FE4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *in_stack_00000000;
  
  do {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    if (unaff_r9 == 0) {
      func_0x02925f28(param_1,*in_stack_00000000,0);
    }
    else {
      func_0x02925fcc();
    }
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
        return;
      }
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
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
      if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x029326a4(uVar1,0,0);
    } while (iVar2 != 1);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = func_0x029f3d70(iVar3,0);
  } while( true );
}


