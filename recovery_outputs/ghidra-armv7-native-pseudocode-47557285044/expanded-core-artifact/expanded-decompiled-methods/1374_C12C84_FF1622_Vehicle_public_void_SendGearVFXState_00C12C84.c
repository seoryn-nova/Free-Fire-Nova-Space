/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC12C84
 * Type: Vehicle
 * IL2CPP signature: public void SendGearVFXState() { }
 * Ghidra function: FF1622_Vehicle_public_void_SendGearVFXState_00C12C84
 * Function entry: 00c12c84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_public_void_SendGearVFXState_00C12C84(void)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar3;
  undefined4 in_stack_00000034;
  
  uVar2 = *(undefined4 *)(unaff_r11 + 0x14);
  if (*(uint *)(unaff_r4 + 0xc) <= unaff_r10) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
    in_r3 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar2 = *(undefined4 *)(unaff_r11 + 0x14);
  }
  iVar1 = unaff_r4 + unaff_r10 * 0x18;
  *(undefined4 *)(iVar1 + 0x10) = in_stack_00000034;
  *(undefined4 *)(iVar1 + 0x14) = unaff_r5;
  *(undefined4 *)(iVar1 + 0x18) = unaff_r6;
  *(undefined4 *)(iVar1 + 0x1c) = unaff_r7;
  *(undefined4 *)(iVar1 + 0x20) = in_r3;
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  iVar1 = _UNK_00c12e6c;
  if ((unaff_r10 == 0) && (*(char *)(unaff_r8 + 0x6e) != '\0')) {
    *(undefined4 *)(unaff_r8 + 0x70) = 0;
    if (((*(byte *)(**(int **)(iVar1 + 0xc12cfc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar1 + 0xc12cfc) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x008a5d58(in_stack_00000034);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(_UNK_00c12e74 + 0xc12d8c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c12e74 + 0xc12d8c) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar3 = func_0x011dcbb0(0);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 == 0) {
        func_0x0079f71c(0);
        uVar2 = extraout_r1;
      }
      uVar2 = func_0x009fab20((int)uVar3,uVar2,in_stack_00000034);
      *(undefined4 *)(unaff_r8 + 0x70) = uVar2;
    }
  }
  return 1;
}


