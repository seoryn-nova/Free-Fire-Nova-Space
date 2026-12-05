/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3528
 * Type: NetworkPet
 * IL2CPP signature: protected void yfLPwfs(bool FexeocR, bool pkKhSxk) { }
 * Ghidra function: FF1622_NetworkPet_protected_void_yfLPwfs_012A3528
 * Function entry: 012a3528
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_protected_void_yfLPwfs_012A3528(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r9;
  int *in_stack_00000004;
  undefined4 *in_stack_0000000c;
  int *in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined1 uStack00000028;
  
  while( true ) {
    bVar1 = *(byte *)(unaff_r6 + 9);
    if ((bVar1 < 0x17) || (bVar1 == 0xff)) {
      iVar2 = *(int *)(unaff_r9 + 300);
      func_0x029f4708();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02de9468(iVar2,bVar1,0,0);
    }
    else {
      uVar3 = func_0x007add8c(*in_stack_00000014);
      if (((*(byte *)(*in_stack_00000010 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000010 + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x027b2a90(*in_stack_0000000c,uVar3,0);
      if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x01362b34(uVar3,0);
    }
    iVar2 = func_0x0216deb4();
    if (iVar2 == 0) break;
    unaff_r6 = func_0x0216df8c();
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
  }
  func_0x0216dd40(&uStack00000028,**(undefined4 **)(iRam012a36c4 + 0x12a3634));
  return;
}


