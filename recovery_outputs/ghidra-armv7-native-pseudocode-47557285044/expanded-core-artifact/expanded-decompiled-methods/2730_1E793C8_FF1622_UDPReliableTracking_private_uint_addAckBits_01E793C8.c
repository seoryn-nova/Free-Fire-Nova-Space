/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E793C8
 * Type: UDPReliableTracking
 * IL2CPP signature: private uint addAckBits(uint ackBits, int bitIndex) { }
 * Ghidra function: FF1622_UDPReliableTracking_private_uint_addAckBits_01E793C8
 * Function entry: 01e793c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPReliableTracking_private_uint_addAckBits_01E793C8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  func_0x0079f71c(0);
  iVar1 = func_0x02d70ffc();
  if (iVar1 == *(int *)(unaff_r5 + 0x34) && -1 < iVar1) {
    if (((*(byte *)(**(int **)(_UNK_01e79474 + 0x1e79404) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e79474 + 0x1e79404) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
      func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
      *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
    }
    if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        uVar2 = func_0x02aecc5c(&UNK_029320c8);
        func_0x02aecb30(uVar2,0,0);
      }
      *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
    }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  iVar1 = *(int *)(unaff_r5 + 8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar3 = **(int **)(_UNK_01e79478 + 0x1e79454);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    func_0x02ec4924(0);
  }
  if (iVar5 != *(int *)(iVar4 + 0xc)) {
    iVar5 = *(int *)(iVar1 + 8);
    iVar4 = *(int *)(iVar1 + 0x10);
    if (iVar5 == 0) {
      func_0x02ec4924(0);
    }
    if (iVar4 != *(int *)(iVar5 + 0xc)) goto LAB_02d70e20;
  }
  iVar4 = func_0x027799a4(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10),0);
  uVar2 = func_0x027799a4(iVar4 << 1,4,0);
  (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar3 + 0xc) + 0x60) + 0x1c))(iVar1,uVar2);
LAB_02d70e20:
  iVar3 = *(int *)(iVar1 + 8);
  uVar6 = *(uint *)(iVar1 + 0x10);
  if (iVar3 == 0) {
    func_0x02ec4924(0);
  }
  if (*(uint *)(iVar3 + 0xc) <= uVar6) {
    uVar2 = func_0x02ec4954();
    func_0x02ec4948(uVar2,0,0);
  }
  *(undefined4 *)(iVar3 + uVar6 * 4 + 0x10) = unaff_r4;
  iVar3 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(iVar1 + 0x10) + 1;
  *(int *)(iVar1 + 0x10) = iVar4;
  if (iVar3 == 0) {
    func_0x02ec4924(0);
  }
  if (iVar4 == *(int *)(iVar3 + 0xc)) {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return;
}


