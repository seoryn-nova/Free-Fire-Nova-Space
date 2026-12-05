/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x811368
 * Type: Player
 * IL2CPP signature: public bool get_IsReallyDead() { }
 * Ghidra function: FF1622_Player_public_bool_get_IsReallyDead_00811368
 * Function entry: 00811368
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_Player_public_bool_get_IsReallyDead_00811368(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  undefined1 in_ZR;
  
  do {
    if ((bool)in_ZR) {
      func_0x00785150();
    }
    do {
      iVar2 = func_0x027a4704(unaff_r6);
      if (iVar2 == 1) {
        if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
          uVar1 = func_0x007a068c();
          func_0x0079f670(uVar1,0,0);
        }
        return *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
      }
      do {
        unaff_r4 = unaff_r4 + 1;
        if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) {
          return 0;
        }
        if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
          uVar1 = func_0x007a068c();
          func_0x0079f670(uVar1,0,0);
        }
        uVar1 = *(undefined4 *)(unaff_r7 + unaff_r4 * 4);
        if (((*(byte *)(*unaff_r9 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r9 + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar2 = func_0x00bcdf38(uVar1,0,0);
      } while (iVar2 != 1);
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      iVar2 = *(int *)(unaff_r7 + unaff_r4 * 4);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r6 = func_0x00bce22c(iVar2,0);
    } while ((*(byte *)(*unaff_r10 + 0xbf) & 2) == 0);
    in_ZR = *(int *)(*unaff_r10 + 0x70) == 0;
  } while( true );
}


