/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB515AC
 * Type: PlayerNetworkToken
 * IL2CPP signature: public int get_TokenCount() { }
 * Ghidra function: FF1622_PlayerNetworkToken_public_int_get_TokenCount_00B515AC
 * Function entry: 00b515ac
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerNetworkToken_public_int_get_TokenCount_00B515AC
               (undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  int *in_stack_0000000c;
  int *in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  undefined4 *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  
  while( true ) {
    piVar1 = (int *)func_0x007b3b9c(*param_1,param_2);
    iVar2 = func_0x01ba9634(unaff_r5,0);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if (piVar1[3] == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[4] = iVar2;
    if ((unaff_r4 != 0) &&
       (iVar2 = func_0x007ae0cc(unaff_r4,*(undefined4 *)(*piVar1 + 0x20)), iVar2 == 0)) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar1[3] < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[5] = unaff_r4;
    *(undefined4 *)(unaff_r11 + -0x20) = *(undefined4 *)(unaff_r5 + 0x1c);
    iVar2 = func_0x007add8c(*in_stack_00000020,unaff_r11 + -0x20);
    if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar1[3] < 3) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[6] = iVar2;
    iVar2 = *(int *)(unaff_r10 + 0x44);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce28c(iVar2,*in_stack_0000001c);
    piVar5 = in_stack_00000014;
    if (iVar2 + -1 <= unaff_r6) {
      iVar2 = *in_stack_00000010;
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = *in_stack_00000004;
      }
      piVar5 = *(int **)(iVar2 + 0x5c);
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (iVar3 = func_0x007ae0cc(iVar2,*(undefined4 *)(*piVar1 + 0x20)), iVar3 == 0)
       ) {
      uVar4 = func_0x007a0dd8();
      func_0x0079f670(uVar4,0,0);
    }
    if ((uint)piVar1[3] < 4) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar1[7] = iVar2;
    if (unaff_r9 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    func_0x00bd01a0();
    unaff_r6 = unaff_r6 + 1;
    iVar2 = *(int *)(unaff_r10 + 0x44);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x00bce28c(iVar2,**(undefined4 **)(unaff_r11 + -0x24));
    if (iVar2 <= unaff_r6) break;
    iVar2 = *(int *)(unaff_r10 + 0x44);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = func_0x00bce274(iVar2,unaff_r6,**(undefined4 **)(unaff_r11 + -0x28));
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(unaff_r5 + 0x24);
    if (((*(byte *)(*in_stack_0000002c + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_0000002c + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r4 = func_0x00f2e77c(uVar4,0);
    if (((*(byte *)(*in_stack_00000028 + 0xbf) & 2) != 0) &&
       (*(int *)(*in_stack_00000028 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x027af988(unaff_r4,0);
    if (iVar2 == 0) {
      if (((*(byte *)(*in_stack_0000000c + 0xbf) & 2) != 0) &&
         (*(int *)(*in_stack_0000000c + 0x70) == 0)) {
        func_0x00785150();
      }
      unaff_r4 = func_0x027a1578(*in_stack_00000008,unaff_r4,0);
    }
    param_2 = 4;
    param_1 = in_stack_00000024;
  }
  iVar2 = *(int *)(unaff_r10 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  if (unaff_r9 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar4 = (**(code **)(*unaff_r9 + 0xd8))();
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x024f53d4(iVar2,uVar4,0);
  return;
}


