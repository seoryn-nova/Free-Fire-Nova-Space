/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8169D0
 * Type: Player
 * IL2CPP signature: public Flight get_FlightMono() { }
 * Ghidra function: FF1622_Player_public_Flight_get_FlightMono_008169D0
 * Function entry: 008169d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_Player_public_Flight_get_FlightMono_008169D0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  do {
    if (param_2 == 0) {
      func_0x00785150();
    }
    do {
      iVar1 = func_0x00bcdfc8(unaff_r4,0,0);
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r11 + -0x34) = 0;
        uVar6 = *(undefined4 *)(unaff_r5 + 8);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00bce460(unaff_r7,uVar6,unaff_r11 + -0x34,
                                **(undefined4 **)(unaff_r11 + -0xa0));
        if (iVar1 == 0) {
          uVar6 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xc0));
          func_0x00bce1d8(uVar6,**(undefined4 **)(unaff_r11 + -0xc4));
          *(undefined4 *)(unaff_r11 + -0x34) = uVar6;
          uVar7 = *(undefined4 *)(unaff_r5 + 8);
          if (unaff_r7 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00bce46c(unaff_r7,uVar7,uVar6,**(undefined4 **)(unaff_r11 + -200));
        }
        iVar8 = *(int *)(unaff_r11 + -0x34);
        iVar1 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xa4));
        func_0x01202940(iVar1,0);
        uVar6 = *(undefined4 *)(unaff_r5 + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar1 + 0xc) = uVar6;
        if (iVar8 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce238(iVar8,iVar1,**(undefined4 **)(unaff_r11 + -0xac));
        unaff_r7 = *(int *)(unaff_r11 + -0xa8);
        func_0x0081971c(*(undefined4 *)(unaff_r11 + -0xb4),*(undefined4 *)(unaff_r11 + -0xb0),
                        *(undefined4 *)(unaff_r5 + 0xc));
        unaff_r6 = unaff_r11 + -0x30;
        unaff_r10 = *(undefined4 **)(unaff_r11 + -0xb8);
      }
      iVar1 = func_0x0216deb4(unaff_r6,*unaff_r10);
      if (iVar1 == 0) {
        puVar2 = *(undefined4 **)(_UNK_008173a8 + 0x816b14);
        **(undefined4 **)(unaff_r11 + -0xd0) = 0x1d1;
        func_0x0216dd40(unaff_r11 + -0x30,*puVar2);
        iVar1 = *(int *)(unaff_r11 + -0xbc);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        iVar8 = func_0x00bce478(unaff_r7,2,**(undefined4 **)(iRam008173d0 + 0x816bd4));
        if (iVar8 == 0) {
          if (unaff_r7 == 0) {
            func_0x0079f71c(0);
          }
          iVar8 = func_0x00bce478(unaff_r7,3,**(undefined4 **)(iRam008173d4 + 0x816c04));
          if (iVar8 == 1) {
            if (unaff_r7 == 0) {
              func_0x0079f71c(0);
              uVar6 = func_0x00bce484(0,3,**(undefined4 **)(iRam008173dc + 0x816c54));
              func_0x0079f71c(0);
            }
            else {
              uVar6 = func_0x00bce484(unaff_r7,3,**(undefined4 **)(iRam008173d8 + 0x816c2c));
            }
            func_0x00bce46c(unaff_r7,2,uVar6,**(undefined4 **)(iRam008173e0 + 0x816c7c));
          }
        }
        if (iVar1 == 0) {
          return unaff_r7;
        }
        if (*(int *)(unaff_r11 + -0xcc) != 1) {
          func_0x00bce0d0((undefined8 *)(unaff_r11 + -0x90),iVar1,
                          **(undefined4 **)(iRam008173e4 + 0x817030));
          *(undefined8 *)(unaff_r11 + -0x78) = *(undefined8 *)(unaff_r11 + -0x90);
          *(undefined8 *)(unaff_r11 + -0x70) = *(undefined8 *)(unaff_r11 + -0x88);
          puVar2 = *(undefined4 **)(iRam008173e8 + 0x817050);
          puVar9 = *(undefined4 **)(iRam008173f0 + 0x817058);
          *(undefined4 *)(unaff_r11 + -0x9c) = *(undefined4 *)(iRam008173f4 + 0x817060);
          *(undefined4 *)(unaff_r11 + -0xa0) = *(undefined4 *)(iRam00817404 + 0x81706c);
          *(undefined4 *)(unaff_r11 + -0xa4) = *(undefined4 *)(iRam00817408 + 0x817078);
          *(undefined4 *)(unaff_r11 + -0xac) = *(undefined4 *)(iRam008173f8 + 0x817084);
          *(undefined4 *)(unaff_r11 + -0xb0) = *(undefined4 *)(iRam008173fc + 0x817090);
          *(undefined4 *)(unaff_r11 + -0xb4) = *(undefined4 *)(iRam00817400 + 0x81709c);
          while (iVar1 = func_0x0216deb4(unaff_r11 + -0x78,*puVar2), iVar1 != 0) {
            iVar1 = func_0x0216df8c(unaff_r11 + -0x78,*puVar9);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            uVar6 = *(undefined4 *)(iVar1 + 0xc);
            *(undefined4 *)(unaff_r11 + -0x7c) = 0;
            if (unaff_r7 == 0) {
              func_0x0079f71c(0);
            }
            iVar8 = func_0x00bce460(unaff_r7,uVar6,unaff_r11 + -0x7c,
                                    **(undefined4 **)(unaff_r11 + -0x9c));
            if (iVar8 == 0) {
              uVar7 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xac));
              func_0x00bce1d8(uVar7,**(undefined4 **)(unaff_r11 + -0xb0));
              *(undefined4 *)(unaff_r11 + -0x7c) = uVar7;
              if (unaff_r7 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce46c(unaff_r7,uVar6,uVar7,**(undefined4 **)(unaff_r11 + -0xb4));
            }
            iVar4 = *(int *)(unaff_r11 + -0x7c);
            iVar8 = func_0x007ade20(**(undefined4 **)(unaff_r11 + -0xa0));
            func_0x01202940(iVar8,0);
            uVar6 = *(undefined4 *)(iVar1 + 0x2c);
            if (iVar8 == 0) {
              func_0x0079f71c(0);
              *(undefined4 **)(unaff_r11 + -0xb8) = puVar2;
              uVar7 = *(undefined4 *)(iVar1 + 0x20);
              uRam00000008 = uVar6;
              func_0x0079f71c(0);
              uVar6 = *(undefined4 *)(iVar1 + 0x30);
              uRam00000010 = uVar7;
              func_0x0079f71c(0);
              puVar2 = *(undefined4 **)(unaff_r11 + -0xb8);
            }
            else {
              *(undefined4 *)(iVar8 + 8) = uVar6;
              *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar1 + 0x20);
              uVar6 = *(undefined4 *)(iVar1 + 0x30);
            }
            *(undefined4 *)(iVar8 + 0x14) = uVar6;
            if (iVar4 == 0) {
              func_0x0079f71c(0);
            }
            func_0x00bce238(iVar4,iVar8,**(undefined4 **)(unaff_r11 + -0xa4));
          }
          puVar2 = *(undefined4 **)(iRam008173ec + 0x817234);
          **(undefined4 **)(unaff_r11 + -0xd0) = 0x39d;
          func_0x0216dd40(unaff_r11 + -0x78,*puVar2);
          return unaff_r7;
        }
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
        puVar2 = *(undefined4 **)(iRam00817414 + 0x816cfc);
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
        iVar8 = 0;
        goto LAB_00816d70;
      }
      unaff_r5 = func_0x0216df8c(unaff_r6,*unaff_r8);
      if (unaff_r5 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r4 = *(undefined4 *)(unaff_r5 + 0xc);
    } while ((*(byte *)(**(int **)(unaff_r11 + -0x9c) + 0xbf) & 2) == 0);
    param_2 = *(int *)(**(int **)(unaff_r11 + -0x9c) + 0x70);
  } while( true );
LAB_00816d70:
  *(int *)(unaff_r11 + -0xb8) = iVar8;
  do {
    iVar8 = func_0x0212d6c0(unaff_r11 + -0x58,*puVar2);
    if (iVar8 == 0) {
      iVar1 = *(int *)(unaff_r11 + -0xb0);
      uVar6 = *(undefined4 *)(unaff_r11 + -0xb4);
      iVar8 = iVar1 + 1;
      iVar4 = *(int *)(unaff_r11 + -0xb8);
      *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar8 * 4) = 0x2fb;
      func_0x0212db50(unaff_r11 + -0x58,**(undefined4 **)(iRam00817440 + 0x8172f4));
      if (iVar1 == -2) {
        if (iVar4 == 0) {
          return unaff_r7;
        }
      }
      else {
        if (iVar4 == 0) {
          return unaff_r7;
        }
        if (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar8 * 4) == 0x2fb) {
          return unaff_r7;
        }
      }
      func_0x0079f670(uVar6,0,0);
      return unaff_r7;
    }
    func_0x0212d87c(unaff_r11 + -0x98,unaff_r11 + -0x58,*puVar9);
    uVar6 = **(undefined4 **)(unaff_r11 + -0x9c);
    *(undefined4 *)(unaff_r11 + -0x3c) = *(undefined4 *)(unaff_r11 + -0x94);
    *(undefined4 *)(unaff_r11 + -0x40) = *(undefined4 *)(unaff_r11 + -0x98);
    uVar3 = func_0x00bce49c(unaff_r11 + -0x40,uVar6);
  } while (uVar3 < 7);
  iVar8 = func_0x00bce4a8(unaff_r11 + -0x40,**(undefined4 **)(unaff_r11 + -200));
  if (iVar8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0d0(unaff_r11 + -0x90,iVar8,**(undefined4 **)(unaff_r11 + -0xcc));
  *(undefined8 *)(unaff_r11 + -0x68) = *(undefined8 *)(unaff_r11 + -0x90);
  *(undefined8 *)(unaff_r11 + -0x60) = *(undefined8 *)(unaff_r11 + -0x88);
  *(undefined4 *)(unaff_r11 + -0xa0) = 0;
  do {
    iVar8 = func_0x0216deb4(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc0));
    if (iVar8 == 0) break;
    uVar6 = func_0x0216df8c(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xc4));
    *(undefined4 *)(unaff_r11 + -0xdc) = uVar6;
    while( true ) {
      iVar8 = func_0x00bce28c(iVar1,**(undefined4 **)(unaff_r11 + -0xa4));
      if (iVar8 <= *(int *)(unaff_r11 + -0xa0)) break;
      iVar8 = func_0x00bce274(iVar1,*(int *)(unaff_r11 + -0xa0),**(undefined4 **)(unaff_r11 + -0xac)
                             );
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      if (*(uint *)(iVar8 + 0xc) == uVar3) {
        iVar5 = *(int *)(unaff_r11 + -0xdc);
        iVar4 = *(int *)(unaff_r11 + -0xa0);
        if (iVar5 == 0) {
          *(undefined4 *)(unaff_r11 + -0xe0) = *(undefined4 *)(iVar8 + 0x20);
          func_0x0079f71c(0);
          uRam00000010 = *(undefined4 *)(unaff_r11 + -0xe0);
          uVar6 = *(undefined4 *)(iVar8 + 0x30);
          func_0x0079f71c(0);
          iVar4 = *(int *)(unaff_r11 + -0xa0);
          iVar5 = *(int *)(unaff_r11 + -0xdc);
        }
        else {
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar8 + 0x20);
          uVar6 = *(undefined4 *)(iVar8 + 0x30);
        }
        *(undefined4 *)(iVar5 + 0x14) = uVar6;
        *(int *)(unaff_r11 + -0xa0) = iVar4 + 1;
        break;
      }
      *(int *)(unaff_r11 + -0xa0) = *(int *)(unaff_r11 + -0xa0) + 1;
    }
    iVar8 = func_0x00bce28c(iVar1,**(undefined4 **)(unaff_r11 + -0xd8));
  } while (*(int *)(unaff_r11 + -0xa0) != iVar8);
  iVar8 = *(int *)(unaff_r11 + -0xb0) + 1;
  *(int *)(unaff_r11 + -0xb0) = iVar8;
  iVar4 = *(int *)(unaff_r11 + -0xb8);
  *(undefined4 *)(*(int *)(unaff_r11 + -0xd0) + iVar8 * 4) = 0x2dc;
  func_0x0216dd40(unaff_r11 + -0x68,**(undefined4 **)(unaff_r11 + -0xd4));
  iVar8 = *(int *)(unaff_r11 + -0xb0);
  if ((iVar8 == -1) || (*(int *)(*(int *)(unaff_r11 + -0xd0) + iVar8 * 4) != 0x2dc)) {
    *(undefined4 *)(unaff_r11 + -0xb4) = 0;
    iVar8 = 0;
    if (iVar4 != 0) {
      *(undefined4 *)(unaff_r11 + -0xb4) = 0;
      func_0x0079f670(iVar4,0,0);
      iVar8 = 0;
    }
  }
  else {
    *(int *)(unaff_r11 + -0xb0) = iVar8 + ~(iVar8 >> 0x1f);
    iVar8 = iVar4;
  }
  goto LAB_00816d70;
}


