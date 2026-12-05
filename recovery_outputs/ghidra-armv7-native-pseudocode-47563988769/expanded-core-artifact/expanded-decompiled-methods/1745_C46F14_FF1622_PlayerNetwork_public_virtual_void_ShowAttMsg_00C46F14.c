/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC46F14
 * Type: PlayerNetwork
 * IL2CPP signature: public virtual void ShowAttMsg(string ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_virtual_void_ShowAttMsg_00C46F14
 * Function entry: 00c46f14
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c46f44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46f94: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46fd0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c47030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45e50: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45e80: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45eb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45ee0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45f10: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45f40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45f70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45fa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45ffc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46030: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46060: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46090: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c460cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46108: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46160: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c4619c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46294: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c462d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c463d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46464: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c4648c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c464b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c465a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c465e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46620: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46648: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46670: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c466a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c466d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46700: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c467ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46b60: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46b88: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46bc8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46c30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46c9c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46ccc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c471f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c4721c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c468bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46920: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46984: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c469b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c469e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c46a48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c47090: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c467b0) */
/* WARNING: Removing unreachable block (ram,0x00c470e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_virtual_void_ShowAttMsg_00C46F14(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  int *piVar16;
  int unaff_r11;
  
  iVar4 = func_0x011dedd8();
  iVar15 = *(int *)(unaff_r11 + -0xa8);
  iVar13 = *(int *)(unaff_r11 + -0xa0);
  if (iVar4 == 0) {
    if (*(int *)(iVar15 + 0x14) == 0) {
      halt_baddata();
    }
    uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x14) + 0xc);
    if (((*(byte *)(**(int **)(_UNK_00c4724c + 0xc46f58) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c4724c + 0xc46f58) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x01da21e0(uVar8,0);
    if (*(int *)(iVar15 + 0x14) == 0) {
      halt_baddata();
    }
    iVar13 = *(int *)(*(int *)(iVar15 + 0x14) + 0x14);
    if (iVar13 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc04e0(iVar13,**(undefined4 **)(_UNK_00c47250 + 0xc46fb8));
    if (*(int *)(iVar15 + 0x14) == 0) {
      halt_baddata();
    }
    iVar9 = *(int *)(*(int *)(iVar15 + 0x14) + 0x14);
    iVar5 = **(int **)(_UNK_00c47254 + 0xc46fe8);
    if (iVar4 == 1) {
      iVar13 = *(int *)(unaff_r11 + -0xa0);
      if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00c47260 + 0xc4701c));
      if (iVar4 == 0) {
        halt_baddata();
      }
      uVar8 = *(undefined4 *)(iVar4 + 0x10);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      puVar6 = *(undefined4 **)(_UNK_00c47264 + 0xc47054);
    }
    else {
      iVar13 = *(int *)(unaff_r11 + -0xa0);
      if (((*(ushort *)(iVar5 + 0xbe) & 0x200) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x01d154c8(**(undefined4 **)
                                (
                                FF1622_PlayerNetwork_public_void_OnSyncPlayerCollectionSkin_00C4707C
                                + _UNK_00c47258));
      if (iVar4 == 0) {
        halt_baddata();
      }
      uVar8 = *(undefined4 *)(iVar4 + 0xc);
      if (iVar9 == 0) {
        func_0x0079f71c(0);
      }
      puVar6 = *(undefined4 **)(_UNK_00c4725c + 0xc470b4);
    }
    func_0x00fc0cfc(iVar9,uVar8,*puVar6);
  }
  iVar4 = *(int *)(iVar13 + 0x758);
  uVar8 = func_0x00820084(iVar13,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x18) = uVar8;
    iVar5 = *(int *)(iVar15 + 0x14);
    iVar4 = *(int *)(iVar13 + 0x758);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar15 + 0x14);
      iVar4 = *(int *)(iVar13 + 0x758);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar5 + 0x20);
        iVar5 = *(int *)(iVar15 + 0x14);
        iVar4 = *(int *)(iVar13 + 0x758);
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x7c) = *(undefined4 *)(iVar5 + 0x68);
          iVar5 = *(int *)(iVar15 + 0x14);
          iVar4 = *(int *)(iVar13 + 0x758);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar5 + 0x28);
            iVar5 = *(int *)(iVar15 + 0x14);
            iVar4 = *(int *)(iVar13 + 0x758);
            if (iVar5 == 0) {
              func_0x0079f71c(0);
            }
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar5 + 0x2c);
              iVar5 = *(int *)(iVar15 + 0x14);
              iVar4 = *(int *)(iVar13 + 0x758);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              if (iVar4 != 0) {
                *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar5 + 0x24);
                iVar5 = *(int *)(iVar15 + 0x14);
                iVar4 = *(int *)(iVar13 + 0x758);
                if (iVar5 == 0) {
                  func_0x0079f71c(0);
                }
                if (iVar4 != 0) {
                  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar5 + 0x30);
                  iVar4 = *(int *)(iVar15 + 0x14);
                  iVar13 = *(int *)(iVar13 + 0x758);
                  if (iVar4 == 0) {
                    func_0x0079f71c(0);
                  }
                  uVar10 = *(undefined4 *)(iVar4 + 0x14);
                  uVar8 = func_0x007ade20(**(undefined4 **)(iRam00c46e38 + 0xc45fd0));
                  func_0x00fc0ccc(uVar8,uVar10,**(undefined4 **)(iRam00c46e3c + 0xc45fe8));
                  if (iVar13 != 0) {
                    *(undefined4 *)(iVar13 + 0x60) = uVar8;
                    piVar16 = *(int **)(unaff_r11 + -0xa0);
                    iVar13 = *(int *)(iVar15 + 0x14);
                    iVar4 = piVar16[0x1d6];
                    if (iVar13 == 0) {
                      func_0x0079f71c(0);
                    }
                    if (iVar4 != 0) {
                      *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar13 + 0x10);
                      iVar13 = *(int *)(iVar15 + 0x14);
                      iVar4 = piVar16[0x1d6];
                      if (iVar13 == 0) {
                        func_0x0079f71c(0);
                      }
                      if (iVar4 != 0) {
                        *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar13 + 0xc);
                        iVar13 = *(int *)(iVar15 + 0xc);
                        iVar4 = piVar16[0x1d6];
                        if (iVar13 == 0) {
                          func_0x0079f71c(0);
                        }
                        if (iVar4 != 0) {
                          *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(iVar13 + 0x70);
                          iVar4 = *(int *)(iVar15 + 0x14);
                          if (iVar4 == 0) {
                            func_0x0079f71c(0);
                          }
                          if (*(int *)(iVar4 + 0x34) != 0) {
                            iVar4 = piVar16[0x1d6];
                            if (*(int *)(iVar15 + 0x14) == 0) {
                              halt_baddata();
                            }
                            iVar13 = *(int *)(*(int *)(iVar15 + 0x14) + 0x34);
                            if (iVar13 == 0) {
                              func_0x0079f71c(0);
                            }
                            uVar8 = func_0x00fc04bc(iVar13,**(undefined4 **)
                                                             (iRam00c470e4 + 0xc460f0));
                            if (iVar4 == 0) {
                              halt_baddata();
                            }
                            func_0x01babf54(iVar4,uVar8,0);
                            if (((*(byte *)(**(int **)(iRam00c47100 + 0xc46128) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(iRam00c47100 + 0xc46128) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            uVar8 = 0;
                            iVar4 = func_0x011dcbb0(0);
                            if (iVar4 == 0) {
                              halt_baddata();
                            }
                            iVar4 = func_0x009f0194(iVar4,0);
                            iVar13 = func_0x00829c3c(*(undefined4 *)(unaff_r11 + -0xa0),0);
                            if (iVar13 == 1) {
                              iVar13 = *(int *)(*(int *)(unaff_r11 + -0xa0) + 0x758);
                              if (iVar13 == 0) {
                                halt_baddata();
                              }
                              uVar8 = *(undefined4 *)(iVar13 + 0x70);
                            }
                            if (iVar4 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar4 = func_0x011b659c(iVar4,5,uVar8,0);
                            uVar8 = *(undefined4 *)(unaff_r11 + -0xa0);
                            if (iVar4 != 0) {
                              uVar10 = *(undefined4 *)(iVar4 + 0x10);
                              iVar13 = **(int **)(iRam00c47104 + 0xc461fc);
                              if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) &&
                                 (*(int *)(iVar13 + 0x70) == 0)) {
                                func_0x00785150();
                                iVar13 = **(int **)(iRam00c47108 + 0xc46224);
                              }
                              iVar13 = func_0x01f91f84(uVar10,**(undefined4 **)(iVar13 + 0x5c),0);
                              if (iVar13 == 1) {
                                func_0x008268a4(uVar8,*(undefined4 *)(iVar4 + 0x10),0);
                              }
                            }
                            if (((*(byte *)(**(int **)(_UNK_00c47240 + 0xc4625c) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(_UNK_00c47240 + 0xc4625c) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            uVar8 = 0;
                            iVar4 = func_0x011dcbb0(0);
                            if (iVar4 == 0) {
                              halt_baddata();
                            }
                            iVar4 = func_0x009f0194(iVar4,0);
                            iVar13 = func_0x00829c3c(*(undefined4 *)(unaff_r11 + -0xa0),0);
                            if (iVar13 == 1) {
                              iVar13 = *(int *)(*(int *)(unaff_r11 + -0xa0) + 0x758);
                              if (iVar13 == 0) {
                                halt_baddata();
                              }
                              uVar8 = *(undefined4 *)(iVar13 + 0x74);
                            }
                            if (iVar4 == 0) {
                              func_0x0079f71c(0);
                            }
                            iVar4 = func_0x011b659c(iVar4,6,uVar8,0);
                            piVar16 = *(int **)(unaff_r11 + -0xa0);
                            if (iVar4 != 0) {
                              uVar8 = *(undefined4 *)(iVar4 + 8);
                              iVar13 = **(int **)(_UNK_00c47268 + 0xc46330);
                              if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) &&
                                 (*(int *)(iVar13 + 0x70) == 0)) {
                                func_0x00785150();
                                iVar13 = **(int **)(_UNK_00c4726c + 0xc46358);
                              }
                              iVar13 = func_0x01f91f84(uVar8,**(undefined4 **)(iVar13 + 0x5c),0);
                              if (iVar13 == 1) {
                                func_0x008268b4(piVar16,*(undefined4 *)(iVar4 + 8),0);
                              }
                            }
                            if (((*(byte *)(**(int **)(_UNK_00c47270 + 0xc46390) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(_UNK_00c47270 + 0xc46390) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00c47274 + 0xc463b8));
                            if (piVar16[0x1d6] == 0) {
                              halt_baddata();
                            }
                            uVar8 = *(undefined4 *)(piVar16[0x1d6] + 0x74);
                            if (iVar4 == 0) {
                              func_0x0079f71c(0);
                            }
                            uVar8 = func_0x00a3ca58(iVar4,uVar8,0);
                            func_0x008268dc(piVar16,uVar8,0);
                            iVar4 = (**(code **)(*piVar16 + 0x3a8))
                                              (piVar16,*(undefined4 *)(*piVar16 + 0x3ac));
                            if (iVar4 == 1) {
                              if (((*(byte *)(**(int **)(_UNK_00c47278 + 0xc46430) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_00c47278 + 0xc46430) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              iVar4 = func_0x011dcbb0(0);
                              if (iVar4 == 0) {
                                halt_baddata();
                              }
                              iVar4 = func_0x009f0194(iVar4,0);
                              if (piVar16[0x1d6] == 0) {
                                halt_baddata();
                              }
                              uVar8 = *(undefined4 *)(piVar16[0x1d6] + 0x78);
                              func_0x00809b00(piVar16,0);
                              if (iVar4 == 0) {
                                halt_baddata();
                              }
                              iVar4 = func_0x011b659c(iVar4,0xb,uVar8,0);
                              piVar16 = *(int **)(unaff_r11 + -0xa0);
                              if (iVar4 != 0) {
                                uVar8 = *(undefined4 *)(iVar4 + 8);
                                iVar13 = **(int **)(_UNK_00c4727c + 0xc46500);
                                if (((*(byte *)(iVar13 + 0xbf) & 2) != 0) &&
                                   (*(int *)(iVar13 + 0x70) == 0)) {
                                  func_0x00785150();
                                  iVar13 = **(int **)(_UNK_00c47280 + 0xc46528);
                                }
                                iVar13 = func_0x01f91f84(uVar8,**(undefined4 **)(iVar13 + 0x5c),0);
                                if (iVar13 == 1) {
                                  func_0x008268c4(piVar16,*(undefined4 *)(iVar4 + 8),0);
                                }
                              }
                              if (((*(byte *)(**(int **)(_UNK_00c47284 + 0xc46560) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_00c47284 + 0xc46560) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              iVar4 = func_0x01d154c8(**(undefined4 **)(_UNK_00c47288 + 0xc46588));
                              if (piVar16[0x1d6] == 0) {
                                halt_baddata();
                              }
                              uVar8 = *(undefined4 *)(piVar16[0x1d6] + 0x78);
                              if (iVar4 == 0) {
                                func_0x0079f71c(0);
                              }
                              uVar8 = func_0x00a3c9b0(iVar4,uVar8,0);
                              func_0x008268ec(piVar16,uVar8,0);
                            }
                          }
                          if (*(int *)(iVar15 + 0x14) != 0) {
                            if (*(int *)(*(int *)(iVar15 + 0x14) + 0x4c) != 0) {
                              iVar13 = *(int *)(iVar15 + 0x14);
                              iVar4 = piVar16[0x1d6];
                              if (iVar13 == 0) {
                                func_0x0079f71c(0);
                              }
                              iVar13 = *(int *)(iVar13 + 0x4c);
                              if (iVar13 == 0) {
                                halt_baddata();
                              }
                              uVar8 = func_0x00fc04bc(iVar13,**(undefined4 **)
                                                               (_UNK_00c4728c + 0xc46630));
                              if (iVar4 == 0) {
                                halt_baddata();
                              }
                              func_0x01bab894(iVar4,uVar8,0);
                            }
                            iVar4 = piVar16[0x1d6];
                            if (*(int *)(iVar15 + 0x14) != 0) {
                              uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x14) + 0x74);
                              if (iVar4 == 0) {
                                func_0x0079f71c(0);
                              }
                              *(undefined4 *)(iVar4 + 0xbc) = uVar8;
                              iVar4 = piVar16[0x1d6];
                              if (*(int *)(iVar15 + 0x14) != 0) {
                                uVar1 = *(undefined1 *)(*(int *)(iVar15 + 0x14) + 0x38);
                                if (iVar4 == 0) {
                                  func_0x0079f71c(0);
                                }
                                *(undefined1 *)(iVar4 + 0x90) = uVar1;
                                iVar4 = piVar16[0x1d6];
                                if (*(int *)(iVar15 + 0x14) != 0) {
                                  uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x14) + 0x3c);
                                  if (iVar4 == 0) {
                                    func_0x0079f71c(0);
                                  }
                                  *(undefined4 *)(iVar4 + 0x98) = uVar8;
                                  iVar4 = piVar16[0x1d6];
                                  if (*(int *)(iVar15 + 0x14) != 0) {
                                    uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x14) + 0x40);
                                    if (iVar4 == 0) {
                                      func_0x0079f71c(0);
                                    }
                                    *(undefined4 *)(iVar4 + 0x94) = uVar8;
                                    iVar4 = piVar16[0x1d6];
                                    if (*(int *)(iVar15 + 0x14) != 0) {
                                      uVar8 = *(undefined4 *)(*(int *)(iVar15 + 0x14) + 0x6c);
                                      if (iVar4 == 0) {
                                        func_0x0079f71c(0);
                                      }
                                      *(undefined4 *)(iVar4 + 0xb8) = uVar8;
                                      iVar13 = 0;
                                      iVar4 = func_0x00809b00(piVar16,0);
                                      if (iVar4 == 1) {
                                        if (((*(byte *)(**(int **)(_UNK_00c47290 + 0xc46770) + 0xbf)
                                             & 2) != 0) &&
                                           (*(int *)(**(int **)(_UNK_00c47290 + 0xc46770) + 0x70) ==
                                            0)) {
                                          func_0x00785150();
                                        }
                                        iVar4 = func_0x0106b4b8(0);
                                        iVar5 = piVar16[0x1d6];
                                        if (iVar5 == 0) {
                                          halt_baddata();
                                        }
                                        cVar2 = *(char *)(iVar5 + 0x90);
                                        uVar8 = *(undefined4 *)(iVar5 + 0x98);
                                        if (iVar4 == 0) {
                                          func_0x0079f71c(0);
                                        }
                                        func_0x0106f3ec(iVar4,uVar8,cVar2 != '\0',0);
                                        piVar16 = *(int **)(unaff_r11 + -0xa0);
                                      }
                                      iVar4 = -1;
                                      iVar5 = 0;
                                      *(undefined4 *)(unaff_r11 + -0x90) =
                                           *(undefined4 *)(_UNK_00c47294 + 0xc4680c);
                                      *(undefined4 *)(unaff_r11 + -0x94) =
                                           *(undefined4 *)(_UNK_00c472dc + 0xc46818);
                                      *(undefined4 *)(unaff_r11 + -0x98) =
                                           *(undefined4 *)(_UNK_00c472e0 + 0xc46824);
                                      *(undefined4 *)(unaff_r11 + -0x9c) =
                                           *(undefined4 *)(_UNK_00c472e4 + 0xc46830);
                                      *(undefined4 *)(unaff_r11 + -0xac) =
                                           *(undefined4 *)(_UNK_00c472e8 + 0xc4683c);
                                      *(undefined4 *)(unaff_r11 + -0xb0) =
                                           *(undefined4 *)(_UNK_00c472ec + 0xc46848);
                                      *(undefined4 *)(unaff_r11 + -0xb4) =
                                           *(undefined4 *)(_UNK_00c472f0 + 0xc46854);
                                      *(undefined4 *)(unaff_r11 + -0xb8) =
                                           *(undefined4 *)(_UNK_00c472f4 + 0xc46860);
                                      *(undefined4 *)(unaff_r11 + -0x7c) =
                                           *(undefined4 *)(_UNK_00c472f8 + 0xc4686c);
                                      *(undefined4 *)(unaff_r11 + -0x80) =
                                           *(undefined4 *)(_UNK_00c472fc + 0xc46878);
                                      *(undefined4 *)(unaff_r11 + -0x84) =
                                           *(undefined4 *)(_UNK_00c47300 + 0xc46884);
                                      *(undefined4 *)(unaff_r11 + -0xbc) =
                                           *(undefined4 *)(_UNK_00c47304 + 0xc46890);
                                      while (iVar15 != 0) {
                                        iVar9 = *(int *)(iVar15 + 0x14);
                                        if (iVar9 == 0) {
                                          func_0x0079f71c(0);
                                        }
                                        iVar9 = *(int *)(iVar9 + 0x5c);
                                        if (iVar9 == 0) {
                                          halt_baddata();
                                        }
                                        iVar9 = func_0x00fc04c8(iVar9,**(undefined4 **)
                                                                        (unaff_r11 + -0x90));
                                        if (iVar9 <= iVar5) {
                                          iVar5 = func_0x00809b00(piVar16,0);
                                          if (iVar5 == 1) {
                                            if (piVar16[0x1d8] == 0) {
                                              halt_baddata();
                                            }
                                            iVar5 = func_0x00fc0ce4(piVar16[0x1d8],
                                                                    **(undefined4 **)
                                                                      (_UNK_00c47298 + 0xc46bd8));
                                            if (0 < iVar5) {
                                              iVar5 = **(int **)(_UNK_00c4729c + 0xc46bf4);
                                              if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) &&
                                                 (*(int *)(iVar5 + 0x70) == 0)) {
                                                func_0x00785150();
                                                iVar5 = **(int **)(_UNK_00c472a0 + 0xc46c1c);
                                              }
                                              piVar7 = (int *)**(undefined4 **)(iVar5 + 0x5c);
                                              if (piVar7 == (int *)0x0) {
                                                halt_baddata();
                                              }
                                              iVar5 = (**(code **)(*piVar7 + 400))
                                                                (piVar7,*(undefined4 *)
                                                                         (*piVar7 + 0x194));
                                              if (iVar5 != 1) {
                                                iVar15 = **(int **)(_UNK_00c472a4 + 0xc46c5c);
                                                if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) &&
                                                   (*(int *)(iVar15 + 0x70) == 0)) {
                                                  func_0x00785150();
                                                  iVar15 = **(int **)(_UNK_00c472a8 + 0xc46c84);
                                                }
                                                iVar5 = _UNK_00c472ac;
                                                iVar9 = piVar16[0x1d8];
                                                uVar8 = **(undefined4 **)(iVar15 + 0x5c);
                                                if (iVar9 == 0) {
                                                  halt_baddata();
                                                }
                                                *(int *)(unaff_r11 + -0xa4) = iVar13;
                                                iVar15 = func_0x00fc0cf0(iVar9,**(undefined4 **)
                                                                                 (iVar5 + 0xc46cb4))
                                                ;
                                                if (iVar15 == 0) {
                                                  halt_baddata();
                                                }
                                                func_0x022a94f4((undefined8 *)(unaff_r11 + -0x60),
                                                                iVar15,**(undefined4 **)
                                                                         (_UNK_00c472b0 + 0xc46ce4))
                                                ;
                                                *(undefined8 *)(unaff_r11 + -0x48) =
                                                     *(undefined8 *)(unaff_r11 + -0x60);
                                                *(undefined8 *)(unaff_r11 + -0x40) =
                                                     *(undefined8 *)(unaff_r11 + -0x58);
                                                *(undefined4 *)(unaff_r11 + -0x38) =
                                                     *(undefined4 *)(unaff_r11 + -0x50);
                                                puVar12 = *(undefined4 **)(_UNK_00c472b4 + 0xc46d0c)
                                                ;
                                                puVar6 = *(undefined4 **)(_UNK_00c472b8 + 0xc46d14);
                                                *(undefined4 *)(unaff_r11 + -0x7c) =
                                                     *(undefined4 *)(_UNK_00c472bc + 0xc46d1c);
                                                *(undefined4 *)(unaff_r11 + -0x80) =
                                                     *(undefined4 *)(_UNK_00c472c0 + 0xc46d28);
                                                *(undefined4 *)(unaff_r11 + -0x84) =
                                                     *(undefined4 *)(_UNK_00c472c4 + 0xc46d34);
                                                *(undefined4 *)(unaff_r11 + -0x88) =
                                                     *(undefined4 *)(_UNK_00c472c8 + 0xc46d40);
                                                piVar16 = *(int **)(_UNK_00c472cc + 0xc46d4c);
                                                do {
                                                  do {
                                                    iVar15 = func_0x01d991d4(unaff_r11 + -0x48,
                                                                             *puVar12);
                                                    if (iVar15 == 0) {
                                                      iVar15 = *(int *)(unaff_r11 + -0xa8);
                                                      piVar16 = *(int **)(unaff_r11 + -0xa0);
                                                      iVar13 = *(int *)(unaff_r11 + -0xa4);
                                                      *(undefined4 *)
                                                       (*(int *)(unaff_r11 + -0xc0) +
                                                       (iVar4 + 1) * 4) = 0x561;
                                                      func_0x01d9919c(unaff_r11 + -0x48,
                                                                      **(undefined4 **)
                                                                        (_UNK_00c472d0 + 0xc47134));
                                                      if (iVar4 == -2) {
                                                        if (iVar13 != 0) goto LAB_00c47160;
                                                      }
                                                      else if ((iVar13 != 0) &&
                                                              (*(int *)(*(int *)(unaff_r11 + -0xc0)
                                                                       + (iVar4 + 1) * 4) != 0x561))
                                                      {
LAB_00c47160:
                                                        func_0x0079f670(iVar13,0,0);
                                                      }
                                                      if (((*(byte *)(**(int **)(_UNK_00c472d4 +
                                                                                0xc4717c) + 0xbf) &
                                                           2) != 0) &&
                                                         (*(int *)(**(int **)(_UNK_00c472d4 +
                                                                             0xc4717c) + 0x70) == 0)
                                                         ) {
                                                        func_0x00785150();
                                                      }
                                                      iVar4 = func_0x027af988(uVar8,0);
                                                      if (iVar4 == 0) {
                                                        if (((*(byte *)(**(int **)(_UNK_00c472d8 +
                                                                                  0xc471bc) + 0xbf)
                                                             & 2) != 0) &&
                                                           (*(int *)(**(int **)(_UNK_00c472d8 +
                                                                               0xc471bc) + 0x70) ==
                                                            0)) {
                                                          func_0x00785150();
                                                        }
                                                        func_0x014ffb98(uVar8,0);
                                                      }
                                                      goto LAB_00c471e4;
                                                    }
                                                    iVar15 = func_0x01d9920c(unaff_r11 + -0x48,
                                                                             *puVar6);
                                                    *(int *)(unaff_r11 + -0x34) = iVar15;
                                                  } while (iVar15 == 0);
                                                  if (((*(byte *)(**(int **)(unaff_r11 + -0x7c) +
                                                                 0xbf) & 2) != 0) &&
                                                     (*(int *)(**(int **)(unaff_r11 + -0x7c) + 0x70)
                                                      == 0)) {
                                                    func_0x00785150();
                                                  }
                                                  iVar15 = func_0x027af988(uVar8,0);
                                                  puVar3 = *(undefined4 **)(unaff_r11 + -0x80);
                                                  if (iVar15 == 1) {
                                                    iVar15 = **(int **)(unaff_r11 + -0x84);
                                                    if (((*(byte *)(iVar15 + 0xbf) & 2) != 0) &&
                                                       (*(int *)(iVar15 + 0x70) == 0)) {
                                                      func_0x00785150();
                                                      iVar15 = **(int **)(unaff_r11 + -0x88);
                                                    }
                                                    puVar3 = *(undefined4 **)(iVar15 + 0x5c);
                                                  }
                                                  uVar11 = *puVar3;
                                                  uVar10 = func_0x00fc0354(unaff_r11 + -0x34,0);
                                                  if (((*(byte *)(*piVar16 + 0xbf) & 2) != 0) &&
                                                     (*(int *)(*piVar16 + 0x70) == 0)) {
                                                    func_0x00785150();
                                                  }
                                                  uVar8 = func_0x027a4c40(uVar8,uVar11,uVar10,0);
                                                } while( true );
                                              }
                                            }
                                          }
LAB_00c471e4:
                                          iVar4 = piVar16[0x1d6];
                                          if (iVar15 == 0) {
                                            halt_baddata();
                                          }
                                          iVar15 = *(int *)(iVar15 + 0x14);
                                          if (iVar15 == 0) {
                                            func_0x0079f71c(0);
                                          }
                                          if (iVar4 == 0) {
                                            halt_baddata();
                                          }
                                          *(undefined1 *)(iVar4 + 0x9c) =
                                               *(undefined1 *)(iVar15 + 0x48);
                                          return;
                                        }
                                        *(int *)(unaff_r11 + -0x88) = iVar4;
                                        iVar4 = *(int *)(iVar15 + 0x14);
                                        if (iVar4 == 0) {
                                          func_0x0079f71c(0);
                                        }
                                        iVar4 = *(int *)(iVar4 + 0x5c);
                                        if (iVar4 == 0) {
                                          halt_baddata();
                                        }
                                        uVar8 = func_0x00fc04d4(iVar4,iVar5,
                                                                **(undefined4 **)(unaff_r11 + -0x94)
                                                               );
                                        if (((*(byte *)(**(int **)(unaff_r11 + -0x98) + 0xbf) & 2)
                                             != 0) &&
                                           (*(int *)(**(int **)(unaff_r11 + -0x98) + 0x70) == 0)) {
                                          func_0x00785150();
                                        }
                                        *(int *)(unaff_r11 + -0x8c) = iVar5;
                                        iVar4 = func_0x01d154c8(**(undefined4 **)(unaff_r11 + -0x9c)
                                                               );
                                        if (iVar4 == 0) {
                                          halt_baddata();
                                        }
                                        iVar4 = func_0x00a3caf8(iVar4,uVar8,0);
                                        if (iVar4 == 0) {
                                          iVar5 = *(int *)(unaff_r11 + -0x8c);
                                          iVar4 = *(int *)(unaff_r11 + -0x88);
                                        }
                                        else {
                                          if (((*(byte *)(**(int **)(unaff_r11 + -0xac) + 0xbf) & 2)
                                               != 0) &&
                                             (*(int *)(**(int **)(unaff_r11 + -0xac) + 0x70) == 0))
                                          {
                                            func_0x00785150();
                                          }
                                          iVar15 = func_0x01d154c8(**(undefined4 **)
                                                                     (unaff_r11 + -0xb0));
                                          if (iVar15 == 0) {
                                            halt_baddata();
                                          }
                                          iVar15 = func_0x00d46278(iVar15,*(undefined4 *)
                                                                           (iVar4 + 0xc),0);
                                          iVar5 = piVar16[0x1d8];
                                          uVar8 = *(undefined4 *)(iVar4 + 8);
                                          uVar10 = *(undefined4 *)(iVar4 + 0xc);
                                          if (iVar5 == 0) {
                                            halt_baddata();
                                          }
                                          *(int *)(unaff_r11 + -0xa4) = iVar13;
                                          func_0x00fc0cd8(iVar5,uVar10,uVar8,
                                                          **(undefined4 **)(unaff_r11 + -0xb4));
                                          if (iVar15 == 0) {
                                            halt_baddata();
                                          }
                                          func_0x00fc0330((undefined8 *)(unaff_r11 + -0x60),iVar15,
                                                          **(undefined4 **)(unaff_r11 + -0xb8));
                                          puVar14 = (undefined8 *)(unaff_r11 + -0x30);
                                          *puVar14 = *(undefined8 *)(unaff_r11 + -0x60);
                                          *(undefined8 *)(unaff_r11 + -0x28) =
                                               *(undefined8 *)(unaff_r11 + -0x58);
                                          piVar16 = *(int **)(unaff_r11 + -0xa0);
                                          while (iVar15 = func_0x0216deb4(puVar14,**(undefined4 **)
                                                                                    (unaff_r11 +
                                                                                    -0x7c)),
                                                iVar15 != 0) {
                                            iVar15 = func_0x0216df8c(puVar14,**(undefined4 **)
                                                                               (unaff_r11 + -0x80));
                                            iVar13 = piVar16[0x1d8];
                                            if (iVar15 == 0) {
                                              halt_baddata();
                                            }
                                            uVar10 = *(undefined4 *)(iVar4 + 8);
                                            uVar8 = *(undefined4 *)(iVar15 + 0x10);
                                            if (iVar13 == 0) {
                                              func_0x0079f71c(0);
                                            }
                                            func_0x00fc0cd8(iVar13,uVar8,uVar10,
                                                            **(undefined4 **)(unaff_r11 + -0x84));
                                          }
                                          iVar9 = *(int *)(unaff_r11 + -0x88);
                                          iVar4 = iVar9 + 1;
                                          iVar15 = *(int *)(unaff_r11 + -0xa8);
                                          iVar13 = *(int *)(unaff_r11 + -0xa4);
                                          *(undefined4 *)(*(int *)(unaff_r11 + -0xc0) + iVar4 * 4) =
                                               0x49c;
                                          iVar5 = *(int *)(unaff_r11 + -0x8c);
                                          func_0x0216dd40(unaff_r11 + -0x30,
                                                          **(undefined4 **)(unaff_r11 + -0xbc));
                                          if ((iVar9 == -2) ||
                                             (*(int *)(*(int *)(unaff_r11 + -0xc0) + iVar4 * 4) !=
                                              0x49c)) {
                                            if (iVar13 != 0) {
                                              func_0x0079f670(iVar13,0,0);
                                            }
                                            iVar13 = 0;
                                          }
                                          else {
                                            iVar4 = iVar4 + ~(iVar4 >> 0x1f);
                                          }
                                        }
                                        iVar5 = iVar5 + 1;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


