/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102CF3C
 * Type: MatchGame
 * IL2CPP signature: public bool IsLocalPlayerPendingRevive() { }
 * Ghidra function: FF1622_MatchGame_public_bool_IsLocalPlayerPendingRevive_0102CF3C
 * Function entry: 0102cf3c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MatchGame_public_bool_IsLocalPlayerPendingRevive_0102CF3C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  func_0x0058f058();
  *(int *)(unaff_r11 + -0x68) = unaff_r6;
  do {
    func_0x0216dd40(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x74));
    if ((unaff_r5 == -1) || (*(int *)(*(int *)(unaff_r11 + -100) + unaff_r5 * 4) != 0xb2)) {
      *(undefined4 *)(unaff_r11 + -0x68) = 0;
      *(undefined4 *)(unaff_r11 + -0x6c) = 0;
      if (unaff_r6 != 0) {
        *(undefined4 *)(unaff_r11 + -0x68) = 0;
        func_0x0079f670(unaff_r6,0,0);
        *(undefined4 *)(unaff_r11 + -0x6c) = 0;
      }
    }
    else {
      unaff_r5 = unaff_r5 + ~(unaff_r5 >> 0x1f);
      *(int *)(unaff_r11 + -0x6c) = unaff_r6;
    }
    *(int *)(unaff_r11 + -0x60) = unaff_r5;
    do {
      iVar1 = func_0x0216deb4(unaff_r4,*unaff_r10);
      if (iVar1 == 0) {
        iVar2 = *(int *)(unaff_r11 + -0x60);
        iVar1 = *(int *)(unaff_r11 + -100);
        uVar3 = *(undefined4 *)(unaff_r11 + -0x68);
        iVar5 = iVar2 + 1;
        iVar6 = *(int *)(unaff_r11 + -0x6c);
        *(undefined4 *)(iVar1 + iVar5 * 4) = 0xd1;
        func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_0102d0f8 + 0x102d048));
        if (iVar2 == -2) {
          if (iVar6 == 0) goto LAB_0102d07c;
        }
        else if ((iVar6 == 0) || (*(int *)(iVar1 + iVar5 * 4) == 0xd1)) goto LAB_0102d07c;
        func_0x0079f670(uVar3,0,0);
LAB_0102d07c:
        iVar1 = *(int *)(unaff_r8 + 0x38);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0139a130(iVar1,**(undefined4 **)(_UNK_0102d0fc + 0x102d09c));
        return;
      }
      iVar1 = func_0x0216df8c(unaff_r4,*unaff_r9);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0139a124();
    } while (iVar2 == 0);
    *(int *)(unaff_r11 + -0x7c) = unaff_r8;
    iVar2 = *(int *)(unaff_r8 + 0x3c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399bd8(unaff_r11 + -0x50,iVar2,**(undefined4 **)(unaff_r11 + -0x70));
    *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
    *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(unaff_r11 + -0x48);
    *(int *)(unaff_r11 + -0x78) = iVar1 + 0x60;
    while( true ) {
      unaff_r4 = unaff_r11 + -0x30;
      iVar2 = func_0x0216deb4(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x58));
      if (iVar2 == 0) break;
      iVar2 = func_0x0216df8c(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x5c));
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar5 = *(int *)(iVar2 + 8);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      if (*(int *)(iVar5 + 8) == *(int *)(iVar1 + 8) &&
          *(int *)(iVar5 + 0xc) == *(int *)(iVar1 + 0xc)) {
        iVar5 = *(int *)(iVar2 + 8);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar5 + 100);
        iVar2 = *(int *)(iVar2 + 8);
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        puVar4 = *(undefined4 **)(unaff_r11 + -0x78);
        uVar3 = *(undefined4 *)(iVar2 + 0xb4);
        *puVar4 = *(undefined4 *)(iVar2 + 0xb0);
        puVar4[1] = uVar3;
      }
    }
    unaff_r5 = *(int *)(unaff_r11 + -0x60) + 1;
    unaff_r6 = *(int *)(unaff_r11 + -0x6c);
    unaff_r8 = *(int *)(unaff_r11 + -0x7c);
    *(undefined4 *)(*(int *)(unaff_r11 + -100) + unaff_r5 * 4) = 0xb2;
  } while( true );
}


