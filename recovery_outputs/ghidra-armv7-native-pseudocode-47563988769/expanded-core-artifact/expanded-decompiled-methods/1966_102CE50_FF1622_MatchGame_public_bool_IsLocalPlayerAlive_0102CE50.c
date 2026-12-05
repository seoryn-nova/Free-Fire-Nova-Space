/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102CE50
 * Type: MatchGame
 * IL2CPP signature: public bool IsLocalPlayerAlive() { }
 * Ghidra function: FF1622_MatchGame_public_bool_IsLocalPlayerAlive_0102CE50
 * Function entry: 0102ce50
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_MatchGame_public_bool_IsLocalPlayerAlive_0102CE50(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r5;
  int iVar4;
  int *unaff_r6;
  int iVar5;
  int iVar6;
  int unaff_r8;
  int iVar7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    if (unaff_r8 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(unaff_r8 + 8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar3 + 8) == *unaff_r6 && *(int *)(iVar3 + 0xc) == unaff_r6[1]) {
      iVar3 = *(int *)(unaff_r8 + 8);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(iVar3 + 100);
      iVar3 = *(int *)(unaff_r8 + 8);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      puVar2 = *(undefined4 **)(unaff_r11 + -0x78);
      uVar1 = *(undefined4 *)(iVar3 + 0xb4);
      *puVar2 = *(undefined4 *)(iVar3 + 0xb0);
      puVar2[1] = uVar1;
    }
    while( true ) {
      iVar3 = func_0x0216deb4(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x58));
      if (iVar3 != 0) break;
      iVar4 = *(int *)(unaff_r11 + -0x60);
      iVar3 = iVar4 + 1;
      iVar5 = *(int *)(unaff_r11 + -0x6c);
      iVar7 = *(int *)(unaff_r11 + -0x7c);
      *(undefined4 *)(*(int *)(unaff_r11 + -100) + iVar3 * 4) = 0xb2;
      func_0x0216dd40(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x74));
      if ((iVar4 == -2) || (*(int *)(*(int *)(unaff_r11 + -100) + iVar3 * 4) != 0xb2)) {
        *(undefined4 *)(unaff_r11 + -0x68) = 0;
        *(undefined4 *)(unaff_r11 + -0x6c) = 0;
        if (iVar5 != 0) {
          *(undefined4 *)(unaff_r11 + -0x68) = 0;
          func_0x0079f670(iVar5,0,0);
          *(undefined4 *)(unaff_r11 + -0x6c) = 0;
        }
      }
      else {
        iVar3 = iVar3 + ~(iVar3 >> 0x1f);
        *(int *)(unaff_r11 + -0x6c) = iVar5;
      }
      *(int *)(unaff_r11 + -0x60) = iVar3;
      do {
        iVar3 = func_0x0216deb4(unaff_r11 + -0x30,*unaff_r10);
        if (iVar3 == 0) {
          iVar4 = *(int *)(unaff_r11 + -0x60);
          iVar3 = *(int *)(unaff_r11 + -100);
          uVar1 = *(undefined4 *)(unaff_r11 + -0x68);
          iVar5 = iVar4 + 1;
          iVar6 = *(int *)(unaff_r11 + -0x6c);
          *(undefined4 *)(iVar3 + iVar5 * 4) = 0xd1;
          func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(iRam0102d0f8 + 0x102d048));
          if (iVar4 == -2) {
            if (iVar6 == 0) goto LAB_0102d07c;
          }
          else if ((iVar6 == 0) || (*(int *)(iVar3 + iVar5 * 4) == 0xd1)) goto LAB_0102d07c;
          func_0x0079f670(uVar1,0,0);
LAB_0102d07c:
          iVar3 = *(int *)(iVar7 + 0x38);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x0139a130(iVar3,**(undefined4 **)(iRam0102d0fc + 0x102d09c));
          return;
        }
        unaff_r5 = func_0x0216df8c(unaff_r11 + -0x30,*unaff_r9);
        if (unaff_r5 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r6 = (int *)(unaff_r5 + 8);
        iVar3 = func_0x0139a124();
      } while (iVar3 == 0);
      *(int *)(unaff_r11 + -0x7c) = iVar7;
      iVar3 = *(int *)(iVar7 + 0x3c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01399bd8(unaff_r11 + -0x50,iVar3,**(undefined4 **)(unaff_r11 + -0x70));
      *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
      *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(unaff_r11 + -0x48);
      *(int *)(unaff_r11 + -0x78) = unaff_r5 + 0x60;
    }
    unaff_r8 = func_0x0216df8c(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x5c));
  } while( true );
}


