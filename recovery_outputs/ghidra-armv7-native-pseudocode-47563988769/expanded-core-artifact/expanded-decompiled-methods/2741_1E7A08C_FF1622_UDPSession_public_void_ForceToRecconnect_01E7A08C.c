/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7A08C
 * Type: UDPSession
 * IL2CPP signature: public void ForceToRecconnect() { }
 * Ghidra function: FF1622_UDPSession_public_void_ForceToRecconnect_01E7A08C
 * Function entry: 01e7a08c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_UDPSession_public_void_ForceToRecconnect_01E7A08C(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 unaff_r10;
  
  iVar1 = func_0x035105e0();
  if (iVar1 == *(int *)(unaff_r5 + 0x34) && -1 < iVar1) {
    iVar1 = *(int *)(unaff_r5 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x035105e8(iVar1,0,**(undefined4 **)(iRam01e7a2ec + 0x1e7a0cc));
    iVar1 = *(int *)(unaff_r5 + 0x30);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03510110(iVar1,0,**(undefined4 **)(iRam01e7a2f0 + 0x1e7a0fc));
    func_0x01e7979c();
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0260b2a4();
  }
  else {
    if (*(int *)(unaff_r5 + 0x40) == 0) {
      if (((*(byte *)(**(int **)(iRam01e7a2f8 + 0x1e7a158) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01e7a2f8 + 0x1e7a158) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam01e7a2fc + 0x1e7a180));
      if (((*(byte *)(**(int **)(iRam01e7a300 + 0x1e7a194) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01e7a300 + 0x1e7a194) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar2 = func_0x01f993c0(0);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x10);
      uVar3 = func_0x007ade20(**(undefined4 **)(iRam01e7a304 + 0x1e7a1d0));
      func_0x0260f848(uVar3);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01f99750(iVar1,uVar2,uVar5,uVar3);
      *(int *)(unaff_r5 + 0x40) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = func_0x01e79b68();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
      uRam0000000c = unaff_r10;
      func_0x0079f71c(0);
      uRam00000010 = 1;
      func_0x0079f71c(0);
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = unaff_r10;
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    *(int *)(iVar1 + 0x18) = unaff_r4;
    iVar4 = *(int *)(unaff_r5 + 0x38);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0350dab4(iVar4,iVar1,**(undefined4 **)(iRam01e7a310 + 0x1e7a2b4));
  }
  return 1;
}


