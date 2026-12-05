/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C84C
 * Type: MatchGame
 * IL2CPP signature: public void ReleaseUmaDc() { }
 * Ghidra function: FF1622_MatchGame_public_void_ReleaseUmaDc_0102C84C
 * Function entry: 0102c84c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_void_ReleaseUmaDc_0102C84C(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r11 + -0x54) = param_1;
  *(undefined4 *)(unaff_r11 + -0x58) = *(undefined4 *)(_UNK_0102cbe4 + 0x102c85c);
  *(undefined4 *)(unaff_r11 + -0x5c) = *(undefined4 *)(_UNK_0102cbe8 + 0x102c868);
  *(undefined4 *)(unaff_r11 + -0x70) = *(undefined4 *)(_UNK_0102cbec + 0x102c874);
  *(undefined4 *)(unaff_r11 + -0x60) = *(undefined4 *)(_UNK_0102cbf0 + 0x102c880);
  *(undefined4 *)(unaff_r11 + -100) = *(undefined4 *)(_UNK_0102cbf4 + 0x102c88c);
  *(undefined4 *)(unaff_r11 + -0x74) = *(undefined4 *)(_UNK_0102cbf8 + 0x102c898);
  *(undefined4 *)(unaff_r11 + -0x6c) = 0;
  while (iVar1 = func_0x0216deb4(unaff_r7,**(undefined4 **)(unaff_r11 + -0x54)), iVar1 != 0) {
    iVar1 = func_0x0216df8c(unaff_r7,**(undefined4 **)(unaff_r11 + -0x58));
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 8) == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0139a124();
    if (iVar2 != 0) {
      *(int *)(unaff_r11 + -0x7c) = unaff_r5;
      *(int *)(unaff_r11 + -0x78) = unaff_r8;
      iVar2 = *(int *)(unaff_r9 + 0x38);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399bd8(unaff_r11 + -0x50,iVar2,**(undefined4 **)(unaff_r11 + -0x70));
      *(int *)(unaff_r11 + -0x80) = unaff_r9;
      *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
      *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(unaff_r11 + -0x48);
      while( true ) {
        iVar2 = func_0x0216deb4(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x60));
        if (iVar2 == 0) break;
        iVar2 = func_0x0216df8c(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -100));
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        iVar7 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(iVar2 + 8);
        iVar5 = *(int *)(iVar2 + 0xc);
        if (iVar7 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar3 == *(int *)(iVar7 + 8) && iVar5 == *(int *)(iVar7 + 0xc)) {
          iVar3 = *(int *)(iVar1 + 8);
          uVar4 = *(undefined4 *)(iVar2 + 0x20);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar3 + 100) = uVar4;
          iVar3 = *(int *)(iVar1 + 8);
          uVar4 = *(undefined4 *)(iVar2 + 0x60);
          uVar6 = *(undefined4 *)(iVar2 + 100);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          *(undefined4 *)(iVar3 + 0xb0) = uVar4;
          *(undefined4 *)(iVar3 + 0xb4) = uVar6;
        }
      }
      iVar1 = *(int *)(unaff_r11 + -0x7c);
      unaff_r8 = *(int *)(unaff_r11 + -0x78);
      unaff_r7 = unaff_r11 + -0x30;
      unaff_r5 = iVar1 + 1;
      iVar2 = *(int *)(unaff_r11 + -0x6c);
      unaff_r9 = *(int *)(unaff_r11 + -0x80);
      *(undefined4 *)(unaff_r8 + unaff_r5 * 4) = 0xb6;
      func_0x0216dd40(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x74));
      if ((iVar1 == -2) || (*(int *)(unaff_r8 + unaff_r5 * 4) != 0xb6)) {
        *(undefined4 *)(unaff_r11 + -0x68) = 0;
        *(undefined4 *)(unaff_r11 + -0x6c) = 0;
        if (iVar2 != 0) {
          *(undefined4 *)(unaff_r11 + -0x68) = 0;
          func_0x0079f670(iVar2,0,0);
          *(undefined4 *)(unaff_r11 + -0x6c) = 0;
        }
      }
      else {
        unaff_r5 = unaff_r5 + ~(unaff_r5 >> 0x1f);
        *(int *)(unaff_r11 + -0x6c) = iVar2;
      }
    }
  }
  uVar4 = *(undefined4 *)(unaff_r11 + -0x68);
  iVar1 = *(int *)(unaff_r11 + -0x6c);
  *(undefined4 *)(unaff_r8 + (unaff_r5 + 1) * 4) = 0xd5;
  func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_0102cbfc + 0x102cb4c));
  if (unaff_r5 == -2) {
    if (iVar1 == 0) goto LAB_0102cb80;
  }
  else if ((iVar1 == 0) || (*(int *)(unaff_r8 + (unaff_r5 + 1) * 4) == 0xd5)) goto LAB_0102cb80;
  func_0x0079f670(uVar4,0,0);
LAB_0102cb80:
  iVar1 = *(int *)(unaff_r9 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a130(iVar1,**(undefined4 **)(_UNK_0102cc00 + 0x102cba0));
  return;
}


