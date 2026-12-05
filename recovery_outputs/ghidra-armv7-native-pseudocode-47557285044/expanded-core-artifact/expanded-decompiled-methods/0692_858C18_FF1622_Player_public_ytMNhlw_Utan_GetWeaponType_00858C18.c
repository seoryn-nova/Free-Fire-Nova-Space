/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x858C18
 * Type: Player
 * IL2CPP signature: public ytMNhlw.Utan}] GetWeaponType() { }
 * Ghidra function: FF1622_Player_public_ytMNhlw_Utan_GetWeaponType_00858C18
 * Function entry: 00858c18
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_ytMNhlw_Utan_GetWeaponType_00858C18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  int *unaff_r10;
  int *in_stack_00000004;
  undefined1 uStack00000018;
  
  while (param_1 == 0) {
    do {
      unaff_r6 = func_0x011b5f74(unaff_r6,0);
      if ((unaff_r6 != 0) && (iVar1 = func_0x011b5f5c(unaff_r6,0), iVar1 != 0)) {
        iVar1 = func_0x011b5f5c(unaff_r6,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uVar2 = func_0x01b8dd54(iVar1,0);
        if (((*(byte *)(*in_stack_00000004 + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_00000004 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x027a4704(uVar2);
        if (iVar1 != 0) goto LAB_00858cc0;
      }
      do {
        iVar1 = func_0x0216deb4();
        if (iVar1 == 0) {
          unaff_r6 = 0;
          goto LAB_00858cc0;
        }
        unaff_r6 = func_0x0216df8c();
      } while (unaff_r6 == 0);
      iVar1 = func_0x011b5f5c(unaff_r6,0);
    } while (iVar1 == 0);
    iVar1 = func_0x011b5f5c(unaff_r6,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x01b8dd54(iVar1,0);
    if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
      func_0x00785150();
    }
    param_1 = func_0x027a4704(uVar2);
  }
LAB_00858cc0:
  func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_00858d7c + 0x858ccc));
  return unaff_r6;
}


