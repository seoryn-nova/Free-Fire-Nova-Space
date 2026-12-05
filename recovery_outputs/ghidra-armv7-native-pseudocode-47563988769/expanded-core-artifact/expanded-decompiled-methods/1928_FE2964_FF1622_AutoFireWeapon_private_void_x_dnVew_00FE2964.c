/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFE2964
 * Type: AutoFireWeapon
 * IL2CPP signature: private void x[dnVew(ref RaycastHit WVu{`TL, MDsfkBx JUd{gW) { }
 * Ghidra function: FF1622_AutoFireWeapon_private_void_x_dnVew_00FE2964
 * Function entry: 00fe2964
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_AutoFireWeapon_private_void_x_dnVew_00FE2964(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r7;
  undefined4 uVar5;
  undefined4 unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined1 uStack00000018;
  
  while( true ) {
    if ((bool)in_CY && !(bool)in_ZR) {
      unaff_r8 = *(undefined4 *)(unaff_r7 + 0xc);
      unaff_r10 = param_1;
    }
    iVar1 = func_0x0216deb4();
    if (iVar1 == 0) break;
    unaff_r7 = func_0x0216df8c();
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    param_1 = *(uint *)(unaff_r7 + 0x48);
    in_CY = unaff_r10 <= param_1;
    in_ZR = param_1 == unaff_r10;
  }
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(iRam00fe2b6c + 0xfe298c));
  iVar1 = *(int *)(unaff_r9 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar5 = 0;
  iVar1 = func_0x00a625f0(iVar1,unaff_r8,0);
  iVar3 = *(int *)(unaff_r9 + 0x24);
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
  }
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar3 + 0x34);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  dVar6 = (double)VectorUnsignedToFloat(unaff_r10,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = (double)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  func_0x0250f51c(iVar1,(float)dVar7 / (float)dVar6,0);
  iVar1 = *(int *)(unaff_r9 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x30);
  puVar4 = *(undefined4 **)(iRam00fe2b78 + 0xfe2a8c);
  uStack00000008 = uVar5;
  uVar5 = func_0x007add8c(*puVar4,&uStack00000008);
  uStack00000004 = unaff_r10;
  uVar2 = func_0x007add8c(*puVar4,&uStack00000004);
  if (((*(byte *)(**(int **)(iRam00fe2b7c + 0xfe2ab4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00fe2b7c + 0xfe2ab4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x027b1750(**(undefined4 **)(iRam00fe2b80 + 0xfe2ae8),uVar5,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar1,uVar5,0);
  iVar1 = *(int *)(unaff_r9 + 0x24);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02813134(iVar1,1,0);
  return;
}


