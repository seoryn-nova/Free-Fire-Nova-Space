/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x858C98
 * Type: Player
 * IL2CPP signature: public int GetWeaponSubType() { }
 * Ghidra function: FF1622_Player_public_int_GetWeaponSubType_00858C98
 * Function entry: 00858c98
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_int_GetWeaponSubType_00858C98(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r10;
  undefined1 in_ZR;
  int *in_stack_00000004;
  undefined1 uStack00000018;
  
  do {
    if ((bool)in_ZR) {
      func_0x00785150();
    }
    do {
      iVar2 = func_0x027a4704(unaff_r7);
      if (iVar2 != 0) {
LAB_00858cc0:
        func_0x0216dd40(&uStack00000018,**(undefined4 **)(_UNK_00858d7c + 0x858ccc));
        return unaff_r6;
      }
      do {
        do {
          iVar2 = func_0x0216deb4();
          if (iVar2 == 0) {
            unaff_r6 = 0;
            goto LAB_00858cc0;
          }
          unaff_r6 = func_0x0216df8c();
        } while (unaff_r6 == 0);
        iVar2 = func_0x011b5f5c(unaff_r6,0);
        if (iVar2 != 0) {
          iVar2 = func_0x011b5f5c(unaff_r6,0);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          uVar1 = func_0x01b8dd54(iVar2,0);
          if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x027a4704(uVar1);
          if (iVar2 != 0) goto LAB_00858cc0;
        }
        unaff_r6 = func_0x011b5f74(unaff_r6,0);
      } while ((unaff_r6 == 0) || (iVar2 = func_0x011b5f5c(unaff_r6,0), iVar2 == 0));
      iVar2 = func_0x011b5f5c(unaff_r6,0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = func_0x01b8dd54(iVar2,0);
    } while ((*(byte *)(*in_stack_00000004 + 0xbf) & 2) == 0);
    in_ZR = *(int *)(*in_stack_00000004 + 0x70) == 0;
  } while( true );
}


