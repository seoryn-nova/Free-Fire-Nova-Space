/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C924
 * Type: MatchGame
 * IL2CPP signature: public void EnsureUmaDc() { }
 * Ghidra function: FF1622_MatchGame_public_void_EnsureUmaDc_0102C924
 * Function entry: 0102c924
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_void_EnsureUmaDc_0102C924(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int unaff_r11;
  
  do {
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399bd8(unaff_r11 + -0x50,unaff_r8,**(undefined4 **)(unaff_r11 + -0x70));
    *(int *)(unaff_r11 + -0x80) = unaff_r9;
    *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(unaff_r11 + -0x48);
    while( true ) {
      iVar1 = func_0x0216deb4(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x60));
      if (iVar1 == 0) break;
      iVar1 = func_0x0216df8c(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -100));
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = *(int *)(unaff_r6 + 8);
      iVar4 = *(int *)(iVar1 + 8);
      iVar5 = *(int *)(iVar1 + 0xc);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      if (iVar4 == *(int *)(iVar6 + 8) && iVar5 == *(int *)(iVar6 + 0xc)) {
        iVar4 = *(int *)(unaff_r6 + 8);
        uVar2 = *(undefined4 *)(iVar1 + 0x20);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar4 + 100) = uVar2;
        iVar4 = *(int *)(unaff_r6 + 8);
        uVar2 = *(undefined4 *)(iVar1 + 0x60);
        uVar3 = *(undefined4 *)(iVar1 + 100);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar4 + 0xb0) = uVar2;
        *(undefined4 *)(iVar4 + 0xb4) = uVar3;
      }
    }
    iVar4 = *(int *)(unaff_r11 + -0x7c);
    iVar6 = *(int *)(unaff_r11 + -0x78);
    iVar1 = iVar4 + 1;
    iVar5 = *(int *)(unaff_r11 + -0x6c);
    unaff_r9 = *(int *)(unaff_r11 + -0x80);
    *(undefined4 *)(iVar6 + iVar1 * 4) = 0xb6;
    func_0x0216dd40(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x74));
    if ((iVar4 == -2) || (*(int *)(iVar6 + iVar1 * 4) != 0xb6)) {
      *(undefined4 *)(unaff_r11 + -0x68) = 0;
      *(undefined4 *)(unaff_r11 + -0x6c) = 0;
      if (iVar5 != 0) {
        *(undefined4 *)(unaff_r11 + -0x68) = 0;
        func_0x0079f670(iVar5,0,0);
        *(undefined4 *)(unaff_r11 + -0x6c) = 0;
      }
    }
    else {
      iVar1 = iVar1 + ~(iVar1 >> 0x1f);
      *(int *)(unaff_r11 + -0x6c) = iVar5;
    }
    do {
      iVar4 = func_0x0216deb4(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0x54));
      if (iVar4 == 0) {
        uVar2 = *(undefined4 *)(unaff_r11 + -0x68);
        iVar4 = *(int *)(unaff_r11 + -0x6c);
        *(undefined4 *)(iVar6 + (iVar1 + 1) * 4) = 0xd5;
        func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_0102cbfc + 0x102cb4c));
        if (iVar1 == -2) {
          if (iVar4 == 0) goto LAB_0102cb80;
        }
        else if ((iVar4 == 0) || (*(int *)(iVar6 + (iVar1 + 1) * 4) == 0xd5)) goto LAB_0102cb80;
        func_0x0079f670(uVar2,0,0);
LAB_0102cb80:
        iVar1 = *(int *)(unaff_r9 + 0x3c);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0139a130(iVar1,**(undefined4 **)(_UNK_0102cc00 + 0x102cba0));
        return;
      }
      unaff_r6 = func_0x0216df8c(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0x58));
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(unaff_r6 + 8) == 0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x0139a124();
    } while (iVar4 == 0);
    *(int *)(unaff_r11 + -0x7c) = iVar1;
    *(int *)(unaff_r11 + -0x78) = iVar6;
    unaff_r8 = *(int *)(unaff_r9 + 0x38);
  } while( true );
}


