/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x858B90
 * Type: Player
 * IL2CPP signature: public bool IsHoldingFireForSingleShot() { }
 * Ghidra function: FF1622_Player_public_bool_IsHoldingFireForSingleShot_00858B90
 * Function entry: 00858b90
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int FF1622_Player_public_bool_IsHoldingFireForSingleShot_00858B90(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r10;
  int *in_stack_00000004;
  undefined1 uStack00000018;
  
  do {
    iVar1 = func_0x0216df8c();
    if (iVar1 != 0) {
      iVar2 = func_0x011b5f5c(iVar1,0);
      if (iVar2 != 0) {
        iVar2 = func_0x011b5f5c(iVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01b8dd54(iVar2,0);
        if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027a4704(uVar3);
        if (iVar2 != 0) goto LAB_00858cc0;
      }
      iVar1 = func_0x011b5f74(iVar1,0);
      if ((iVar1 != 0) && (iVar2 = func_0x011b5f5c(iVar1,0), iVar2 != 0)) {
        iVar2 = func_0x011b5f5c(iVar1,0);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        uVar3 = func_0x01b8dd54(iVar2,0);
        if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x027a4704(uVar3);
        if (iVar2 != 0) goto LAB_00858cc0;
      }
    }
    iVar1 = func_0x0216deb4();
  } while (iVar1 != 0);
  iVar1 = 0;
LAB_00858cc0:
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(iRam00858d7c + 0x858ccc));
  return iVar1;
}


