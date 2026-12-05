/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC08494
 * Type: Vehicle
 * IL2CPP signature: private void BXNNTSZ(Vector3 bNJisvd) { }
 * Ghidra function: FF1622_Vehicle_private_void_BXNNTSZ_00C08494
 * Function entry: 00c08494
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Vehicle_private_void_BXNNTSZ_00C08494(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int *in_stack_00000014;
  int in_stack_00000018;
  
  do {
    uVar1 = func_0x00fc0780();
    if (((*(byte *)(*unaff_r8 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r8 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x029326a4(uVar1,0,0);
    if (iVar2 == 1) {
      iVar2 = func_0x00fc0780();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar1 = func_0x0280a20c(iVar2,0);
      iVar2 = *(int *)(unaff_r7 + 0x20);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x0280a20c(iVar2,0);
      if (((*(byte *)(*in_stack_00000014 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000014 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x02920b48(uVar1,uVar3,0);
      unaff_r7 = in_stack_00000018;
      if (iVar2 != 0) {
        return 1;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
    }
    if ((int)*(uint *)(unaff_r10 + 0xc) <= (int)unaff_r5) {
      return 0;
    }
    if (*(uint *)(unaff_r10 + 0xc) <= unaff_r5) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    func_0x0058f118();
  } while( true );
}


