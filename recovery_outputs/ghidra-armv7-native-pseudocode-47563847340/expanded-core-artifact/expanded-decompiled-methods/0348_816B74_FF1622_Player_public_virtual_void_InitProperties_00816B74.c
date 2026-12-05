/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x816B74
 * Type: Player
 * IL2CPP signature: public virtual void InitProperties(object mS{yct~, bool H~lDHCI = True) { }
 * Ghidra function: FF1622_Player_public_virtual_void_InitProperties_00816B74
 * Function entry: 00816b74
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


int FF1622_Player_public_virtual_void_InitProperties_00816B74
              (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *unaff_r5;
  undefined4 uVar8;
  undefined4 *puVar9;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool in_ZR;
  undefined8 uVar10;
  
  if (!in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(param_3);
    return iVar6;
  }
  piVar1 = (int *)func_0x0058f04c(param_3);
  iVar6 = *piVar1;
  func_0x0058f058();
  func_0x0216dd40(unaff_r11 + -0x30,
                  **(undefined4 **)(FF1622_Player_protected_void_zMnWRcy_008173C8 + 0x816b94));
  if (iVar6 != 0) {
    func_0x0079f670(iVar6,0,0);
  }
  if (unaff_r9 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = func_0x00bce478();
  if (iVar6 == 0) {
    if (unaff_r9 == 0) {
      func_0x0079f71c(0);
    }
    iVar6 = func_0x00bce478();
    if (iVar6 == 1) {
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
        func_0x00bce484();
        func_0x0079f71c(0);
      }
      else {
        func_0x00bce484();
      }
      func_0x00bce46c();
    }
  }
  if (unaff_r10 != 0) {
    if (*(int *)(unaff_r11 + -0xcc) == 1) {
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce490((undefined8 *)(unaff_r11 + -0x90));
      uVar10 = *(undefined8 *)(unaff_r11 + -0x88);
      *unaff_r5 = *(undefined8 *)(unaff_r11 + -0x90);
      unaff_r5[1] = uVar10;
      *(undefined4 *)(unaff_r5 + 2) = *(undefined4 *)(unaff_r11 + -0x80);
      *(undefined4 *)(unaff_r11 + -0xb4) = 0;
      *(undefined4 *)(unaff_r11 + -0xb0) = 0xffffffff;
      puVar7 = *(undefined4 **)(iRam00817414 + 0x816cfc);
      puVar9 = *(undefined4 **)(iRam00817418 + 0x816d04);
      *(undefined4 *)(unaff_r11 + -0x9c) = *(undefined4 *)(iRam0081741c + 0x816d0c);
      *(undefined4 *)(unaff_r11 + -200) = *(undefined4 *)(iRam00817420 + 0x816d18);
      *(undefined4 *)(unaff_r11 + -0xcc) = *(undefined4 *)(iRam00817424 + 0x816d24);
      *(undefined4 *)(unaff_r11 + -0xc0) = *(undefined4 *)(iRam00817428 + 0x816d30);
      *(undefined4 *)(unaff_r11 + -0xc4) = *(undefined4 *)(iRam0081742c + 0x816d3c);
      *(undefined4 *)(unaff_r11 + -0xa4) = *(undefined4 *)(iRam00817430 + 0x816d48);
      *(undefined4 *)(unaff_r11 + -0xac) = *(undefined4 *)(iRam00817434 + 0x816d54);
      *(undefined4 *)(unaff_r11 + -0xd8) = *(undefined4 *)(iRam00817438 + 0x816d60);
      *(undefined4 *)(unaff_r11 + -0xd4) = *(undefined4 *)(iRam0081743c + 0x816d6c);
      iVar6 = 0;
      do {
        *(int *)(unaff_r11 + -0xb8) = iVar6;
        do {
          iVar6 = func_0x0212d6c0(unaff_r11 + -0x58,*puVar7);
          if (iVar6 == 0) {
            iVar6 = *(int *)(unaff_r11 + -0xb0);
            uVar4 = *(undefined4 *)(unaff_r11 + -0xb4);
            iVar3 = iVar6 + 1;
            iVar5 = *(int *)(unaff_r11 + -0xb8);
            *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar3 * 4) = 0x2fb;
            func_0x0212db50(unaff_r11 + -0x58,**(undefined4 **)(iRam00817440 + 0x8172f4));
            if (iVar6 == -2) {
              if (iVar5 == 0) {
                return unaff_r9;
              }
            }
            else {
              if (iVar5 == 0) {
                return unaff_r9;
              }
              if (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar3 * 4) == 0x2fb) {
                return unaff_r9;
              }
            }
            func_0x0079f670(uVar4,0,0);
            return unaff_r9;
          }
          func_0x0212d87c(unaff_r11 + -0x98,unaff_r11 + -0x58,*puVar9);
          uVar4 = **(undefined4 **)(unaff_r11 + -0x9c);
          *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + -0x94);
          *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x98);
          uVar2 = func_0x00bce49c(unaff_r11 + -0x40,uVar4);
        } while (uVar2 < 7);
        iVar6 = func_0x00bce4a8(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -200));
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce0d0(unaff_r11 + -0x90,iVar6,**(undefined4 **)(unaff_r11 + -0xcc));
        *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0x90);
        *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x88);
        *(undefined4 *)(unaff_r11 + -0xa0) = 0;
        do {
          iVar6 = func_0x0216deb4(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc0));
          if (iVar6 == 0) break;
          uVar4 = func_0x0216df8c(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc4));
          *(undefined4 *)(unaff_r11 + -0xdc) = uVar4;
          while( true ) {
            iVar6 = func_0x00bce28c(unaff_r10,**(undefined4 **)(unaff_r11 + -0xa4));
            if (iVar6 <= *(int *)(unaff_r11 + -0xa0)) break;
            iVar6 = func_0x00bce274(unaff_r10,*(int *)(unaff_r11 + -0xa0),
                                    **(undefined4 **)(unaff_r11 + -0xac));
            if (iVar6 == 0) {
              func_0x0079f71c(0);
            }
            if (*(uint *)(iVar6 + 0xc) == uVar2) {
              iVar5 = *(int *)(unaff_r11 + -0xdc);
              iVar3 = *(int *)(unaff_r11 + -0xa0);
              if (iVar5 == 0) {
                *(undefined4 *)(unaff_r11 + -0xe0) = *(undefined4 *)(iVar6 + 0x20);
                func_0x0079f71c(0);
                uRam00000010 = *(undefined4 *)(unaff_r11 + -0xe0);
                uVar4 = *(undefined4 *)(iVar6 + 0x30);
                func_0x0079f71c(0);
                iVar3 = *(int *)(unaff_r11 + -0xa0);
                iVar5 = *(int *)(unaff_r11 + -0xdc);
              }
              else {
                *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar6 + 0x20);
                uVar4 = *(undefined4 *)(iVar6 + 0x30);
              }
              *(undefined4 *)(iVar5 + 0x14) = uVar4;
              *(int *)(unaff_r11 + -0xa0) = iVar3 + 1;
              break;
            }
            *(int *)(unaff_r11 + -0xa0) = *(int *)(unaff_r11 + -0xa0) + 1;
          }
          iVar6 = func_0x00bce28c(unaff_r10,**(undefined4 **)(unaff_r11 + -0xd8));
        } while (*(int *)(unaff_r11 + -0xa0) != iVar6);
        iVar6 = *(int *)(unaff_r11 + -0xb0) + 1;
        *(int *)(unaff_r11 + -0xb0) = iVar6;
        iVar3 = *(int *)(unaff_r11 + -0xb8);
        *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar6 * 4) = 0x2dc;
        func_0x0216dd40(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xd4));
        iVar6 = *(int *)(unaff_r11 + -0xb0);
        if ((iVar6 == -1) || (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar6 * 4) != 0x2dc)) {
          *(undefined4 *)(unaff_r11 + -0xb4) = 0;
          iVar6 = 0;
          if (iVar3 != 0) {
            *(undefined4 *)(unaff_r11 + -0xb4) = 0;
            func_0x0079f670(iVar3,0,0);
            iVar6 = 0;
          }
        }
        else {
          *(int *)(unaff_r11 + -0xb0) = iVar6 + ~(iVar6 >> 0x1f);
          iVar6 = iVar3;
        }
      } while( true );
    }
    func_0x00bce0d0((undefined8 *)(unaff_r11 + -0x90));
    *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x90);
    *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(unaff_r11 + -0x88);
    puVar7 = *(undefined4 **)(iRam008173e8 + 0x817050);
    puVar9 = *(undefined4 **)(iRam008173f0 + 0x817058);
    *(undefined4 *)(unaff_r11 + -0x9c) = *(undefined4 *)(iRam008173f4 + 0x817060);
    *(undefined4 *)(unaff_r11 + -0xa0) = *(undefined4 *)(iRam00817404 + 0x81706c);
    *(undefined4 *)(unaff_r11 + -0xa4) = *(undefined4 *)(iRam00817408 + 0x817078);
    *(undefined4 *)(unaff_r11 + -0xac) = *(undefined4 *)(iRam008173f8 + 0x817084);
    *(undefined4 *)(unaff_r11 + -0xb0) = *(undefined4 *)(iRam008173fc + 0x817090);
    *(undefined4 *)(unaff_r11 + -0xb4) = *(undefined4 *)(iRam00817400 + 0x81709c);
    while (iVar6 = func_0x0216deb4(unaff_r11 + -0x78,*puVar7), iVar6 != 0) {
      iVar6 = func_0x0216df8c(unaff_r11 + -0x78,*puVar9);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(unaff_r11 + -0x7c) = 0;
      if (unaff_r9 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00bce460();
      if (iVar3 == 0) {
        uVar4 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xac));
        func_0x00bce1d8(uVar4,**(undefined4 **)(unaff_r11 + -0xb0));
        *(undefined4 *)(unaff_r11 + -0x7c) = uVar4;
        if (unaff_r9 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce46c();
      }
      iVar5 = *(int *)(unaff_r11 + -0x7c);
      iVar3 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xa0));
      func_0x01202940(iVar3,0);
      uVar4 = *(undefined4 *)(iVar6 + 0x2c);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
        *(undefined4 **)(unaff_r11 + -0xb8) = puVar7;
        uVar8 = *(undefined4 *)(iVar6 + 0x20);
        uRam00000008 = uVar4;
        func_0x0079f71c(0);
        uVar4 = *(undefined4 *)(iVar6 + 0x30);
        uRam00000010 = uVar8;
        func_0x0079f71c(0);
        puVar7 = *(undefined4 **)(unaff_r11 + -0xb8);
      }
      else {
        *(undefined4 *)(iVar3 + 8) = uVar4;
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar6 + 0x20);
        uVar4 = *(undefined4 *)(iVar6 + 0x30);
      }
      *(undefined4 *)(iVar3 + 0x14) = uVar4;
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar5,iVar3,**(undefined4 **)(unaff_r11 + -0xa4));
    }
    puVar7 = *(undefined4 **)(iRam008173ec + 0x817234);
    **(undefined4 **)(unaff_r11 + -0xd0) = 0x39d;
    func_0x0216dd40(unaff_r11 + -0x78,*puVar7);
  }
  return unaff_r9;
}


