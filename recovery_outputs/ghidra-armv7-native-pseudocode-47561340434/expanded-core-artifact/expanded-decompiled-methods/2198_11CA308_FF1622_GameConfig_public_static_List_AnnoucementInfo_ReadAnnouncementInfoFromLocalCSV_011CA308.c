/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11CA308
 * Type: GameConfig
 * IL2CPP signature: public static List<AnnoucementInfo> ReadAnnouncementInfoFromLocalCSV() { }
 * Ghidra function: FF1622_GameConfig_public_static_List_AnnoucementInfo_ReadAnnouncementInfoFromLocalCSV_011CA308
 * Function entry: 011ca308
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x011ca340: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_List_AnnoucementInfo_ReadAnnouncementInfoFromLocalCSV_011CA308
               (undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_r6;
  undefined4 uVar7;
  Elf32_Rel *pEVar8;
  undefined4 unaff_r7;
  undefined4 uVar9;
  undefined4 unaff_r8;
  undefined4 *puVar10;
  undefined4 unaff_r9;
  int *piVar11;
  undefined4 unaff_r10;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 unaff_r11;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  iVar2 = func_0x01d3d930(param_1,0x39,0);
  if ((iVar2 == 0) ||
     (iVar3 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_011ca42c + 0x11ca32c)), iVar3 < 1)) {
    if (((*(byte *)(**(int **)(_UNK_011ca430 + 0x11ca350) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_011ca430 + 0x11ca350) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01d154c8(**(undefined4 **)(_UNK_011ca434 + 0x11ca378));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01f27538(iVar2,**(undefined4 **)(_UNK_011ca438 + 0x11ca39c));
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x01d3d930(iVar2,0x32,0);
    if (iVar2 == 0) {
      return;
    }
    iVar3 = func_0x01399aa0(iVar2,**(undefined4 **)(_UNK_011ca43c + 0x11ca3e0));
    if (iVar3 < 1) {
      return;
    }
    register0x00000054 = (BADSPACEBASE *)&uStack00000010;
    iVar3 = in_stack_00000000;
    iVar5 = in_stack_00000004;
    unaff_r11 = in_stack_00000008;
    uVar7 = in_stack_0000000c;
  }
  else {
    iVar3 = unaff_r4;
    iVar5 = iVar2;
    uVar7 = 0x11ca344;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x20) = iVar5;
  *(int *)((int)register0x00000054 + -0x24) = iVar3;
  if (*(char *)(_UNK_011cabb4 + 0x11ca460) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011cabb8 + 0x11ca474));
    *(undefined1 *)(_UNK_011cabbc + 0x11ca488) = 1;
  }
  puVar6 = (undefined4 *)((int)register0x00000054 + -0x38);
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x5c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x58) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *puVar6 = 0;
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)register0x00000054 + -0x30) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)register0x00000054 + -0x2c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01399bd8((undefined4 *)((int)register0x00000054 + -0x70),iVar2,
                  **(undefined4 **)(_UNK_011cabc0 + 0x11ca4d0));
  puVar10 = *(undefined4 **)(_UNK_011cabc4 + 0x11ca4e8);
  *puVar6 = *(undefined4 *)((int)register0x00000054 + -0x70);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x6c);
  *(undefined4 *)((int)register0x00000054 + -0x30) =
       *(undefined4 *)((int)register0x00000054 + -0x68);
  *(undefined4 *)((int)register0x00000054 + -0x2c) = *(undefined4 *)((int)register0x00000054 + -100)
  ;
  puVar12 = *(undefined4 **)(_UNK_011cabcc + 0x11ca4f4);
  *(undefined4 *)((int)register0x00000054 + -0x7c) = *(undefined4 *)(_UNK_011cabf8 + 0x11ca4fc);
  *(undefined4 *)((int)register0x00000054 + -0x8c) = *(undefined4 *)(_UNK_011cac0c + 0x11ca508);
  *(undefined4 *)((int)register0x00000054 + -0x88) = *(undefined4 *)(_UNK_011cabfc + 0x11ca514);
  *(undefined4 *)((int)register0x00000054 + -0x90) = *(undefined4 *)(_UNK_011cac00 + 0x11ca520);
  *(undefined4 *)((int)register0x00000054 + -0x94) = *(undefined4 *)(_UNK_011cac04 + 0x11ca52c);
  *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(_UNK_011cac08 + 0x11ca538);
  *(undefined4 *)((int)register0x00000054 + -0x9c) = *(undefined4 *)(_UNK_011cabf0 + 0x11ca544);
  *(undefined4 *)((int)register0x00000054 + -0xa0) = *(undefined4 *)(_UNK_011cabf4 + 0x11ca550);
  *(undefined4 *)((int)register0x00000054 + -0xa4) = *(undefined4 *)(_UNK_011cabe8 + 0x11ca55c);
  *(undefined4 *)((int)register0x00000054 + -0xac) = *(undefined4 *)(_UNK_011cabec + 0x11ca568);
  *(undefined4 *)((int)register0x00000054 + -0xa8) = *(undefined4 *)(_UNK_011cabe0 + 0x11ca574);
  *(undefined4 *)((int)register0x00000054 + -0xb0) = *(undefined4 *)(_UNK_011cabe4 + 0x11ca580);
  *(undefined4 *)((int)register0x00000054 + -0x74) = *(undefined4 *)(_UNK_011cabd0 + 0x11ca58c);
  *(undefined4 *)((int)register0x00000054 + -0x80) = *(undefined4 *)(_UNK_011cabd4 + 0x11ca598);
  *(undefined4 *)((int)register0x00000054 + -0x78) = *(undefined4 *)(_UNK_011cabd8 + 0x11ca5a4);
  *(undefined4 *)((int)register0x00000054 + -0x84) = *(undefined4 *)(_UNK_011cabdc + 0x11ca5b0);
  while (iVar2 = func_0x0216deb4(puVar6,*puVar10), iVar2 != 0) {
    iVar2 = func_0x0216df8c(puVar6,*puVar12);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 == 3) {
      pEVar8 = *(Elf32_Rel **)(iVar2 + 0x28);
      if (pEVar8 < (Elf32_Rel *)0x64) {
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        iVar3 = *(int *)(unaff_r4 + 8);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x01399bfc(iVar3,pEVar8,(undefined1 *)((int)register0x00000054 + -0x3c),
                                **(undefined4 **)((int)register0x00000054 + -0x7c));
        if (iVar3 == 0) {
          iVar3 = func_0x007ade20(**(undefined4 **)((int)register0x00000054 + -0x88));
          func_0x01399b6c(iVar3,**(undefined4 **)((int)register0x00000054 + -0x90));
          *(int *)((int)register0x00000054 + -0x3c) = iVar3;
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399b54(iVar3,iVar2,**(undefined4 **)((int)register0x00000054 + -0x94));
          iVar3 = *(int *)(unaff_r4 + 8);
          uVar7 = *(undefined4 *)((int)register0x00000054 + -0x3c);
          uVar9 = *(undefined4 *)(iVar2 + 0x28);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399bf0(iVar3,uVar9,uVar7,**(undefined4 **)((int)register0x00000054 + -0x98));
        }
        else {
          iVar3 = *(int *)((int)register0x00000054 + -0x3c);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01399b54(iVar3,iVar2,**(undefined4 **)((int)register0x00000054 + -0x8c));
        }
      }
      else if (pEVar8 != (Elf32_Rel *)0x64) {
        if (pEVar8 < (Elf32_Rel *)0x2710) {
          iVar3 = *(int *)(unaff_r4 + 0xc);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar1 = (uint)((int)&pEVar8[-1].r_info + 3) / 100;
          iVar3 = func_0x0139a07c(iVar3,uVar1,**(undefined4 **)((int)register0x00000054 + -0x9c));
          if (iVar3 == 0) {
            iVar3 = *(int *)(unaff_r4 + 0xc);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01399bf0(iVar3,uVar1,iVar2,**(undefined4 **)((int)register0x00000054 + -0xa0));
          }
        }
        else if (pEVar8 != (Elf32_Rel *)0x2710) {
          if ((Elf32_Rel *)0x1869f < pEVar8) {
            if ((pEVar8 != (Elf32_Rel *)0x186a0) && (pEVar8 < __DT_REL + 0x1b2c7)) {
              iVar3 = *(int *)(unaff_r4 + 0x14);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              uVar1 = (uint)((int)&pEVar8[-1].r_info + 3) / 100000;
              iVar3 = func_0x0139a07c(iVar3,uVar1,**(undefined4 **)((int)register0x00000054 + -0xa8)
                                     );
              if (iVar3 == 0) {
                iVar3 = *(int *)(unaff_r4 + 0x14);
                if (iVar3 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x01399bf0(iVar3,uVar1,iVar2,**(undefined4 **)((int)register0x00000054 + -0xb0)
                               );
              }
            }
          }
          else {
            iVar3 = *(int *)(unaff_r4 + 0x10);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            uVar1 = (uint)((int)&pEVar8[-1].r_info + 3) / 10000;
            iVar3 = func_0x0139a07c(iVar3,uVar1,**(undefined4 **)((int)register0x00000054 + -0xa4));
            if (iVar3 == 0) {
              iVar3 = *(int *)(unaff_r4 + 0x10);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01399bf0(iVar3,uVar1,iVar2,**(undefined4 **)((int)register0x00000054 + -0xac));
            }
          }
        }
      }
    }
    else if (iVar3 == 0x32) {
      iVar3 = *(int *)(unaff_r4 + 0x1c);
      uVar7 = *(undefined4 *)(iVar2 + 0x28);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x0139a07c(iVar3,uVar7,**(undefined4 **)((int)register0x00000054 + -0x74));
      if (iVar3 == 0) {
        iVar3 = *(int *)(unaff_r4 + 0x1c);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01399bf0(iVar3,uVar7,iVar2,**(undefined4 **)((int)register0x00000054 + -0x80));
      }
    }
    else if (iVar3 == 0x39) {
      iVar3 = *(int *)(unaff_r4 + 0x18);
      uVar7 = *(undefined4 *)(iVar2 + 0x28);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x0139a07c(iVar3,uVar7,**(undefined4 **)((int)register0x00000054 + -0x78));
      if (iVar3 == 0) {
        iVar3 = *(int *)(unaff_r4 + 0x18);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01399bf0(iVar3,uVar7,iVar2,**(undefined4 **)((int)register0x00000054 + -0x84));
      }
    }
  }
  func_0x0216dd40((undefined1 *)((int)register0x00000054 + -0x38),
                  **(undefined4 **)(_UNK_011cabc8 + 0x11ca96c));
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0139a070((undefined1 *)((int)register0x00000054 + -0x60),iVar2,
                  **(undefined4 **)(_UNK_011cac14 + 0x11caa1c));
  puVar10 = *(undefined4 **)(_UNK_011cac18 + 0x11caa34);
  puVar6 = *(undefined4 **)(_UNK_011cac20 + 0x11caa3c);
  puVar12 = *(undefined4 **)(_UNK_011cac24 + 0x11caa44);
  piVar11 = *(int **)(_UNK_011cac28 + 0x11caa4c);
  *(undefined4 *)((int)register0x00000054 + -0x74) = *(undefined4 *)(_UNK_011cac2c + 0x11caa54);
  *(undefined4 *)((int)register0x00000054 + -0x78) = *(undefined4 *)(_UNK_011cac30 + 0x11caa60);
  *(undefined4 *)((int)register0x00000054 + -0x7c) = *(undefined4 *)(_UNK_011cac34 + 0x11caa68);
  *(undefined4 *)((int)register0x00000054 + -0x80) = *(undefined4 *)(_UNK_011cac38 + 0x11caa74);
  puVar13 = *(undefined4 **)(_UNK_011cac3c + 0x11caa80);
  while (iVar2 = func_0x02119da0((undefined1 *)((int)register0x00000054 + -0x60),*puVar10),
        iVar2 != 0) {
    func_0x02119f5c((undefined1 *)((int)register0x00000054 + -0x70),
                    (undefined1 *)((int)register0x00000054 + -0x60),*puVar6);
    uVar7 = *puVar12;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((int)register0x00000054 + -0x6c);
    *(undefined4 *)((int)register0x00000054 + -0x48) =
         *(undefined4 *)((int)register0x00000054 + -0x70);
    iVar2 = func_0x027f3ba4((undefined1 *)((int)register0x00000054 + -0x48),uVar7);
    iVar3 = *piVar11;
    if (**(int **)(iVar3 + 0x5c) == 0) {
      uVar7 = func_0x007ade20(**(undefined4 **)((int)register0x00000054 + -0x74));
      func_0x02bcab98(uVar7,0,**(undefined4 **)((int)register0x00000054 + -0x7c),
                      **(undefined4 **)((int)register0x00000054 + -0x78));
      piVar4 = *(int **)((int)register0x00000054 + -0x80);
      **(undefined4 **)(*piVar4 + 0x5c) = uVar7;
      iVar3 = *piVar4;
    }
    uVar7 = **(undefined4 **)(iVar3 + 0x5c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01399ca4(iVar2,uVar7,*puVar13);
  }
  func_0x0211a230((undefined1 *)((int)register0x00000054 + -0x60),
                  **(undefined4 **)(_UNK_011cac1c + 0x11cab4c));
  return;
}


