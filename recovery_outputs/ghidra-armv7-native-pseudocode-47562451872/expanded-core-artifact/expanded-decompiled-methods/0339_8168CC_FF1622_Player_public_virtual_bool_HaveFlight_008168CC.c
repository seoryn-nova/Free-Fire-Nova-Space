/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8168CC
 * Type: Player
 * IL2CPP signature: public virtual bool HaveFlight() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_HaveFlight_008168CC
 * Function entry: 008168cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_virtual_bool_HaveFlight_008168CC(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *unaff_r6;
  undefined4 uVar6;
  int iVar7;
  int unaff_r7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int unaff_r11;
  undefined8 uVar10;
  
  func_0x00bce454(param_1,**(undefined4 **)
                            (FF1622_Player_public_SkyboardData_get_CurSkyboardData_008168D4 +
                            param_2));
  iVar5 = *(int *)(unaff_r11 + -0x9c);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0d0((undefined8 *)(unaff_r11 + -0x90),iVar5,
                  **(undefined4 **)(_UNK_008173a0 + 0x816900));
  iVar5 = _UNK_008173ac;
  uVar10 = *(undefined8 *)(unaff_r11 + -0x88);
  puVar9 = *(undefined4 **)(_UNK_008173a4 + 0x816918);
  *unaff_r6 = *(undefined8 *)(unaff_r11 + -0x90);
  unaff_r6[1] = uVar10;
  iVar1 = _UNK_008173b0;
  puVar8 = *(undefined4 **)(iVar5 + 0x816924);
  *(int *)(unaff_r11 + -0xa8) = unaff_r7;
  *(undefined4 **)(unaff_r11 + -0xb8) = puVar9;
  *(undefined4 *)(unaff_r11 + -0x9c) = *(undefined4 *)(iVar1 + 0x816934);
  *(undefined4 *)(unaff_r11 + -0xa0) = *(undefined4 *)(_UNK_008173b4 + 0x816940);
  *(undefined4 *)(unaff_r11 + -0xa4) = *(undefined4 *)(_UNK_008173c4 + 0x81694c);
  *(undefined4 *)(unaff_r11 + -0xac) =
       *(undefined4 *)(_FF1622_Player_protected_void_zMnWRcy_008173C8 + 0x816958);
  *(undefined4 *)(unaff_r11 + -0xc0) = *(undefined4 *)(_UNK_008173b8 + 0x816964);
  *(undefined4 *)(unaff_r11 + -0xc4) = *(undefined4 *)(_UNK_008173bc + 0x816970);
  *(undefined4 *)(unaff_r11 + -200) = *(undefined4 *)(_UNK_008173c0 + 0x81697c);
  while (iVar5 = func_0x0216deb4(unaff_r6,*puVar9), iVar5 != 0) {
    iVar5 = func_0x0216df8c(unaff_r6,*puVar8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar5 + 0xc);
    if (((*(byte *)(**(int **)(unaff_r11 + -0x9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(unaff_r11 + -0x9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar4,0,0);
    if (iVar1 == 0) {
      *(undefined4 *)(unaff_r11 + -0x34) = 0;
      uVar4 = *(undefined4 *)(iVar5 + 8);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00bce460(unaff_r7,uVar4,unaff_r11 + -0x34,**(undefined4 **)(unaff_r11 + -0xa0))
      ;
      if (iVar1 == 0) {
        uVar4 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xc0));
        func_0x00bce1d8(uVar4,**(undefined4 **)(unaff_r11 + -0xc4));
        *(undefined4 *)(unaff_r11 + -0x34) = uVar4;
        uVar6 = *(undefined4 *)(iVar5 + 8);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce46c(unaff_r7,uVar6,uVar4,**(undefined4 **)(unaff_r11 + -200));
      }
      iVar7 = *(int *)(unaff_r11 + -0x34);
      iVar1 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xa4));
      func_0x01202940(iVar1,0);
      uVar4 = *(undefined4 *)(iVar5 + 0xc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0xc) = uVar4;
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar7,iVar1,**(undefined4 **)(unaff_r11 + -0xac));
      unaff_r7 = *(int *)(unaff_r11 + -0xa8);
      func_0x0081971c(*(undefined4 *)(unaff_r11 + -0xb4),*(undefined4 *)(unaff_r11 + -0xb0),
                      *(undefined4 *)(iVar5 + 0xc));
      unaff_r6 = (undefined8 *)(unaff_r11 + -0x30);
      puVar9 = *(undefined4 **)(unaff_r11 + -0xb8);
    }
  }
  puVar8 = *(undefined4 **)(_UNK_008173a8 + 0x816b14);
  **(undefined4 **)(unaff_r11 + -0xd0) = 0x1d1;
  func_0x0216dd40(unaff_r11 + -0x30,*puVar8);
  iVar5 = *(int *)(unaff_r11 + -0xbc);
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00bce478(unaff_r7,2,**(undefined4 **)(iRam008173d0 + 0x816bd4));
  if (iVar1 == 0) {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00bce478(unaff_r7,3,**(undefined4 **)(iRam008173d4 + 0x816c04));
    if (iVar1 == 1) {
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
        uVar4 = func_0x00bce484(0,3,**(undefined4 **)(iRam008173dc + 0x816c54));
        func_0x0079f71c(0);
      }
      else {
        uVar4 = func_0x00bce484(unaff_r7,3,**(undefined4 **)(iRam008173d8 + 0x816c2c));
      }
      func_0x00bce46c(unaff_r7,2,uVar4,**(undefined4 **)(iRam008173e0 + 0x816c7c));
    }
  }
  if (iVar5 != 0) {
    if (*(int *)(unaff_r11 + -0xcc) == 1) {
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce490((undefined8 *)(unaff_r11 + -0x90),unaff_r7,
                      **(undefined4 **)(iRam00817410 + 0x816cc0));
      *(undefined8 *)(unaff_r11 + -0x58) = *(undefined8 *)(unaff_r11 + -0x90);
      *(undefined8 *)(unaff_r11 + -0x50) = *(undefined8 *)(unaff_r11 + -0x88);
      *(undefined4 *)(unaff_r11 + -0x48) = *(undefined4 *)(unaff_r11 + -0x80);
      *(undefined4 *)(unaff_r11 + -0xb4) = 0;
      *(undefined4 *)(unaff_r11 + -0xb0) = 0xffffffff;
      puVar8 = *(undefined4 **)(iRam00817414 + 0x816cfc);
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
      iVar1 = 0;
      do {
        *(int *)(unaff_r11 + -0xb8) = iVar1;
        do {
          iVar1 = func_0x0212d6c0(unaff_r11 + -0x58,*puVar8);
          if (iVar1 == 0) {
            iVar5 = *(int *)(unaff_r11 + -0xb0);
            uVar4 = *(undefined4 *)(unaff_r11 + -0xb4);
            iVar1 = iVar5 + 1;
            iVar7 = *(int *)(unaff_r11 + -0xb8);
            *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar1 * 4) = 0x2fb;
            func_0x0212db50(unaff_r11 + -0x58,**(undefined4 **)(iRam00817440 + 0x8172f4));
            if (iVar5 == -2) {
              if (iVar7 == 0) {
                return unaff_r7;
              }
            }
            else {
              if (iVar7 == 0) {
                return unaff_r7;
              }
              if (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar1 * 4) == 0x2fb) {
                return unaff_r7;
              }
            }
            func_0x0079f670(uVar4,0,0);
            return unaff_r7;
          }
          func_0x0212d87c(unaff_r11 + -0x98,unaff_r11 + -0x58,*puVar9);
          uVar4 = **(undefined4 **)(unaff_r11 + -0x9c);
          *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + -0x94);
          *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x98);
          uVar2 = func_0x00bce49c(unaff_r11 + -0x40,uVar4);
        } while (uVar2 < 7);
        iVar1 = func_0x00bce4a8(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -200));
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce0d0(unaff_r11 + -0x90,iVar1,**(undefined4 **)(unaff_r11 + -0xcc));
        *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0x90);
        *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x88);
        *(undefined4 *)(unaff_r11 + -0xa0) = 0;
        do {
          iVar1 = func_0x0216deb4(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc0));
          if (iVar1 == 0) break;
          uVar4 = func_0x0216df8c(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc4));
          *(undefined4 *)(unaff_r11 + -0xdc) = uVar4;
          while( true ) {
            iVar1 = func_0x00bce28c(iVar5,**(undefined4 **)(unaff_r11 + -0xa4));
            if (iVar1 <= *(int *)(unaff_r11 + -0xa0)) break;
            iVar1 = func_0x00bce274(iVar5,*(int *)(unaff_r11 + -0xa0),
                                    **(undefined4 **)(unaff_r11 + -0xac));
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            if (*(uint *)(iVar1 + 0xc) == uVar2) {
              iVar3 = *(int *)(unaff_r11 + -0xdc);
              iVar7 = *(int *)(unaff_r11 + -0xa0);
              if (iVar3 == 0) {
                *(undefined4 *)(unaff_r11 + -0xe0) = *(undefined4 *)(iVar1 + 0x20);
                func_0x0079f71c(0);
                uRam00000010 = *(undefined4 *)(unaff_r11 + -0xe0);
                uVar4 = *(undefined4 *)(iVar1 + 0x30);
                func_0x0079f71c(0);
                iVar7 = *(int *)(unaff_r11 + -0xa0);
                iVar3 = *(int *)(unaff_r11 + -0xdc);
              }
              else {
                *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar1 + 0x20);
                uVar4 = *(undefined4 *)(iVar1 + 0x30);
              }
              *(undefined4 *)(iVar3 + 0x14) = uVar4;
              *(int *)(unaff_r11 + -0xa0) = iVar7 + 1;
              break;
            }
            *(int *)(unaff_r11 + -0xa0) = *(int *)(unaff_r11 + -0xa0) + 1;
          }
          iVar1 = func_0x00bce28c(iVar5,**(undefined4 **)(unaff_r11 + -0xd8));
        } while (*(int *)(unaff_r11 + -0xa0) != iVar1);
        iVar1 = *(int *)(unaff_r11 + -0xb0) + 1;
        *(int *)(unaff_r11 + -0xb0) = iVar1;
        iVar7 = *(int *)(unaff_r11 + -0xb8);
        *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar1 * 4) = 0x2dc;
        func_0x0216dd40(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xd4));
        iVar1 = *(int *)(unaff_r11 + -0xb0);
        if ((iVar1 == -1) || (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar1 * 4) != 0x2dc)) {
          *(undefined4 *)(unaff_r11 + -0xb4) = 0;
          iVar1 = 0;
          if (iVar7 != 0) {
            *(undefined4 *)(unaff_r11 + -0xb4) = 0;
            func_0x0079f670(iVar7,0,0);
            iVar1 = 0;
          }
        }
        else {
          *(int *)(unaff_r11 + -0xb0) = iVar1 + ~(iVar1 >> 0x1f);
          iVar1 = iVar7;
        }
      } while( true );
    }
    func_0x00bce0d0((undefined8 *)(unaff_r11 + -0x90),iVar5,
                    **(undefined4 **)(iRam008173e4 + 0x817030));
    *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x90);
    *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(unaff_r11 + -0x88);
    puVar8 = *(undefined4 **)(iRam008173e8 + 0x817050);
    puVar9 = *(undefined4 **)(iRam008173f0 + 0x817058);
    *(undefined4 *)(unaff_r11 + -0x9c) = *(undefined4 *)(iRam008173f4 + 0x817060);
    *(undefined4 *)(unaff_r11 + -0xa0) = *(undefined4 *)(iRam00817404 + 0x81706c);
    *(undefined4 *)(unaff_r11 + -0xa4) = *(undefined4 *)(iRam00817408 + 0x817078);
    *(undefined4 *)(unaff_r11 + -0xac) = *(undefined4 *)(iRam008173f8 + 0x817084);
    *(undefined4 *)(unaff_r11 + -0xb0) = *(undefined4 *)(iRam008173fc + 0x817090);
    *(undefined4 *)(unaff_r11 + -0xb4) = *(undefined4 *)(iRam00817400 + 0x81709c);
    while (iVar5 = func_0x0216deb4(unaff_r11 + -0x78,*puVar8), iVar5 != 0) {
      iVar5 = func_0x0216df8c(unaff_r11 + -0x78,*puVar9);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      uVar4 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(unaff_r11 + -0x7c) = 0;
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00bce460(unaff_r7,uVar4,unaff_r11 + -0x7c,**(undefined4 **)(unaff_r11 + -0x9c))
      ;
      if (iVar1 == 0) {
        uVar6 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xac));
        func_0x00bce1d8(uVar6,**(undefined4 **)(unaff_r11 + -0xb0));
        *(undefined4 *)(unaff_r11 + -0x7c) = uVar6;
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce46c(unaff_r7,uVar4,uVar6,**(undefined4 **)(unaff_r11 + -0xb4));
      }
      iVar7 = *(int *)(unaff_r11 + -0x7c);
      iVar1 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xa0));
      func_0x01202940(iVar1,0);
      uVar4 = *(undefined4 *)(iVar5 + 0x2c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        *(undefined4 **)(unaff_r11 + -0xb8) = puVar8;
        uVar6 = *(undefined4 *)(iVar5 + 0x20);
        uRam00000008 = uVar4;
        func_0x0079f71c(0);
        uVar4 = *(undefined4 *)(iVar5 + 0x30);
        uRam00000010 = uVar6;
        func_0x0079f71c(0);
        puVar8 = *(undefined4 **)(unaff_r11 + -0xb8);
      }
      else {
        *(undefined4 *)(iVar1 + 8) = uVar4;
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar5 + 0x20);
        uVar4 = *(undefined4 *)(iVar5 + 0x30);
      }
      *(undefined4 *)(iVar1 + 0x14) = uVar4;
      if (iVar7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00bce238(iVar7,iVar1,**(undefined4 **)(unaff_r11 + -0xa4));
    }
    puVar8 = *(undefined4 **)(iRam008173ec + 0x817234);
    **(undefined4 **)(unaff_r11 + -0xd0) = 0x39d;
    func_0x0216dd40(unaff_r11 + -0x78,*puVar8);
  }
  return unaff_r7;
}


