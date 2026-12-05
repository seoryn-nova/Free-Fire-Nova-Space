/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1292220
 * Type: NetworkAIPawn
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_NetworkAIPawn_protected_override_int_GetMaxRepDataCount_01292220
 * Function entry: 01292220
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x01292278: Changing call to branch */
/* WARNING: Possible PIC construction at 0x012922b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0129235c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x012923bc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x012922b4) */
/* WARNING: Removing unreachable block (ram,0x012923dc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_protected_override_int_GetMaxRepDataCount_01292220(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *unaff_r11;
  bool in_ZR;
  undefined8 uVar8;
  
  if (!in_ZR) {
    in_ZR = param_1 == 3;
  }
  if (in_ZR) {
    if (((*(byte *)(**(int **)(_UNK_012923f4 + 0x129230c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012923f4 + 0x129230c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_012923f8 + 0x1292344),1);
    iVar5 = *(int *)(unaff_r4 + 0x20);
    if (piVar2 != (int *)0x0) {
      if ((iVar5 != 0) &&
         (iVar3 = func_0x007ae0cc(iVar5,*(undefined4 *)(*piVar2 + 0x20)), iVar3 == 0)) {
        uVar4 = func_0x007a0dd8();
        func_0x0079f670(uVar4,0,0);
      }
      if (piVar2[3] == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      piVar2[4] = iVar5;
      if (iVar1 != 0) {
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-1];
        unaff_r11[-2] = unaff_r11[-4];
        unaff_r11[-3] = unaff_r11[-5];
        unaff_r11[-4] = unaff_r11[-6];
        if (*(char *)(_UNK_01f6eb58 + 0x1f6eae4) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_01f6eb5c + 0x1f6eaf8),0x50e,piVar2,0);
          *(undefined1 *)(_UNK_01f6eb60 + 0x1f6eb0c) = 1;
        }
        unaff_r11[-5] = 0;
        if (((*(int *)(iVar1 + 8) != 0) &&
            (iVar1 = FUN_0329a454(*(int *)(iVar1 + 8),0x50e,unaff_r11 + -5,
                                  **(undefined4 **)(_UNK_01f6eb64 + 0x1f6eb2c)), iVar1 == 1)) &&
           (unaff_r11[-5] != 0)) {
          func_0x01f6eb68(unaff_r11[-5],piVar2,0);
        }
        return;
      }
    }
  }
  else {
    if (param_1 != 2) {
      return;
    }
    if (((*(byte *)(**(int **)(_UNK_012923fc + 0x129223c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012923fc + 0x129223c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_01292400 + 0x1292264));
    if (iVar1 != 0) {
      uVar8 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_01292404 + 0x1292288));
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x30);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x34);
      if (*(int *)(unaff_r4 + 0x20) != 0) {
        if ((int)uVar8 == 0) {
          func_0x0079f71c(0);
          uVar4 = extraout_r1;
        }
        func_0x00b1dcc0((int)uVar8,uVar4,uVar6,uVar7);
        return;
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


