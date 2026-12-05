/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E74F0
 * Type: COW.GameStartup
 * IL2CPP signature: System.Void Awake()
 * Ghidra function: FF1622_COW_GameStartup_System_Void_Awake_010E74F0
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_COW_GameStartup_System_Void_Awake_010E74F0(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint unaff_r10;
  undefined1 in_ZR;
  undefined8 uVar8;
  undefined4 *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  int in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  while( true ) {
    if ((bool)in_ZR) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01399aac(unaff_r4,unaff_r6,*in_stack_00000014);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar7 = (int)uVar8;
    if (iVar7 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1;
    }
    iVar4 = *(int *)(unaff_r5 + 0x20);
    iVar6 = *(int *)(iVar7 + 8);
    iVar7 = *(int *)(iVar7 + 0xc);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1_00;
    }
    iVar4 = func_0x01cef4e4(iVar4,uVar1,iVar6,iVar7);
    if (iVar4 != 0) {
      iVar2 = *(int *)(unaff_r5 + 0x24);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = *(int *)(iVar2 + 0x70);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x01399aac(iVar2,unaff_r6,*in_stack_0000000c);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar2 + 0x14);
        *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar2 + 0x50);
        *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar2 + 0x54);
        *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar2 + 0x5c);
        *(undefined4 *)(iVar4 + 0x98) = *(undefined4 *)(iVar2 + 0x58);
        *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(iVar2 + 0x60);
        *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(iVar2 + 0x4c);
      }
      if (in_stack_00000010 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399b54(in_stack_00000010,iVar4,*in_stack_00000008);
      iVar4 = *(int *)(unaff_r5 + 0x24);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      if (iVar6 == *(int *)(iVar4 + 8) && iVar7 == *(int *)(iVar4 + 0xc)) {
        unaff_r10 = 1;
      }
    }
    unaff_r6 = unaff_r6 + 1;
    iVar7 = *(int *)(unaff_r5 + 0x24);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    iVar7 = *(int *)(iVar7 + 0x70);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    uVar8 = func_0x01399aa0(iVar7,*in_stack_00000018);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 <= unaff_r6) break;
    iVar7 = *(int *)(unaff_r5 + 0x24);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r4 = *(int *)(iVar7 + 0x70);
    in_ZR = unaff_r4 == 0;
  }
  if ((unaff_r10 & 1) == 0) {
    iVar7 = *(int *)(unaff_r5 + 0x24);
    iVar4 = *(int *)(unaff_r5 + 0x20);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1_01;
    }
    uVar5 = *(undefined4 *)(iVar7 + 0xc);
    uVar3 = *(undefined4 *)(iVar7 + 8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
      uVar1 = extraout_r1_02;
    }
    iVar7 = func_0x01cef4e4(iVar4,uVar1,uVar3,uVar5);
    if (iVar7 != 0) {
      iVar4 = *(int *)(unaff_r5 + 0x24);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(iVar4 + 0x24);
        *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)(iVar4 + 0x138);
        uVar1 = *(undefined4 *)(iVar4 + 0x44);
        *(undefined4 *)(iVar7 + 0x98) = 0;
        *(undefined4 *)(iVar7 + 0x54) = uVar1;
        *(undefined4 *)(iVar7 + 0xa4) = *(undefined4 *)(iVar4 + 0x1c);
      }
      if (in_stack_00000010 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0139a700(in_stack_00000010,0,iVar7,**(undefined4 **)(_UNK_010e77cc + 0x10e7734));
    }
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_010e77d0 + 0x10e7748));
  func_0x02bcab98(uVar1);
  if (in_stack_00000010 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399ca4(in_stack_00000010,uVar1,**(undefined4 **)(_UNK_010e77d8 + 0x10e7790));
  return in_stack_00000010;
}


