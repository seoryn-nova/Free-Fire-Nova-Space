/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x102C9C0
 * Type: COW.MatchGame
 * IL2CPP signature: System.Void OnRequestQuitMatchRes(message.qunw|Dp msg)
 * Ghidra function: FF1622_COW_MatchGame_System_Void_OnRequestQuitMatchRes_0102C9C0
 * Function entry: 0102c9c0
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_COW_MatchGame_System_Void_OnRequestQuitMatchRes_0102C9C0(void)

{
  undefined4 unaff_r4;
  undefined4 uVar1;
  int unaff_r5;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  int iVar4;
  int iVar5;
  int unaff_r8;
  int iVar6;
  int iVar7;
  int unaff_r11;
  
  do {
    func_0x0079f71c(0);
    do {
      *(undefined4 *)(unaff_r5 + 100) = unaff_r4;
      iVar5 = *(int *)(unaff_r6 + 8);
      uVar1 = *(undefined4 *)(unaff_r8 + 0x60);
      uVar2 = *(undefined4 *)(unaff_r8 + 100);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar5 + 0xb0) = uVar1;
      *(undefined4 *)(iVar5 + 0xb4) = uVar2;
      do {
        while( true ) {
          iVar5 = func_0x0216deb4(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x60));
          if (iVar5 != 0) break;
          iVar3 = *(int *)(unaff_r11 + -0x7c);
          iVar6 = *(int *)(unaff_r11 + -0x78);
          iVar5 = iVar3 + 1;
          iVar4 = *(int *)(unaff_r11 + -0x6c);
          iVar7 = *(int *)(unaff_r11 + -0x80);
          *(undefined4 *)(iVar6 + iVar5 * 4) = 0xb6;
          func_0x0216dd40(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -0x74));
          if ((iVar3 == -2) || (*(int *)(iVar6 + iVar5 * 4) != 0xb6)) {
            *(undefined4 *)(unaff_r11 + -0x68) = 0;
            *(undefined4 *)(unaff_r11 + -0x6c) = 0;
            if (iVar4 != 0) {
              *(undefined4 *)(unaff_r11 + -0x68) = 0;
              func_0x0079f670(iVar4,0,0);
              *(undefined4 *)(unaff_r11 + -0x6c) = 0;
            }
          }
          else {
            iVar5 = iVar5 + ~(iVar5 >> 0x1f);
            *(int *)(unaff_r11 + -0x6c) = iVar4;
          }
          do {
            iVar3 = func_0x0216deb4(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0x54));
            if (iVar3 == 0) {
              uVar1 = *(undefined4 *)(unaff_r11 + -0x68);
              iVar3 = *(int *)(unaff_r11 + -0x6c);
              *(undefined4 *)(iVar6 + (iVar5 + 1) * 4) = 0xd5;
              func_0x0216dd40(unaff_r11 + -0x30,**(undefined4 **)(_UNK_0102cbfc + 0x102cb4c));
              if (iVar5 == -2) {
                if (iVar3 == 0) goto LAB_0102cb80;
              }
              else if ((iVar3 == 0) || (*(int *)(iVar6 + (iVar5 + 1) * 4) == 0xd5))
              goto LAB_0102cb80;
              func_0x0079f670(uVar1,0,0);
LAB_0102cb80:
              iVar5 = *(int *)(iVar7 + 0x3c);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x0139a130(iVar5,**(undefined4 **)(_UNK_0102cc00 + 0x102cba0));
              return;
            }
            unaff_r6 = func_0x0216df8c(unaff_r11 + -0x30,**(undefined4 **)(unaff_r11 + -0x58));
            if (unaff_r6 == 0) {
              func_0x0079f71c(0);
            }
            if (*(int *)(unaff_r6 + 8) == 0) {
              func_0x0079f71c(0);
            }
            iVar3 = func_0x0139a124();
          } while (iVar3 == 0);
          *(int *)(unaff_r11 + -0x7c) = iVar5;
          *(int *)(unaff_r11 + -0x78) = iVar6;
          iVar5 = *(int *)(iVar7 + 0x38);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399bd8(unaff_r11 + -0x50,iVar5,**(undefined4 **)(unaff_r11 + -0x70));
          *(int *)(unaff_r11 + -0x80) = iVar7;
          *(undefined8 *)(unaff_r11 + -0x40) = *(undefined8 *)(unaff_r11 + -0x50);
          *(undefined8 *)(unaff_r11 + -0x38) = *(undefined8 *)(unaff_r11 + -0x48);
        }
        unaff_r8 = func_0x0216df8c(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -100));
        if (unaff_r8 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = *(int *)(unaff_r6 + 8);
        iVar5 = *(int *)(unaff_r8 + 8);
        iVar3 = *(int *)(unaff_r8 + 0xc);
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
      } while (iVar5 != *(int *)(iVar4 + 8) || iVar3 != *(int *)(iVar4 + 0xc));
      unaff_r5 = *(int *)(unaff_r6 + 8);
      unaff_r4 = *(undefined4 *)(unaff_r8 + 0x20);
    } while (unaff_r5 != 0);
  } while( true );
}


