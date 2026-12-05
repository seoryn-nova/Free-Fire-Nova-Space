/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB55A24
 * Type: PlayerWereWolves
 * IL2CPP signature: private void c{]fQ`(byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_PlayerWereWolves_private_void_c_f_Q_00B55A24
 * Function entry: 00b55a24
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00b55a34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55c1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55ce0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55d08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d470: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d4cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d558: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d5ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d630: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d674: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d6b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d6fc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d730: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d7b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d838: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d8bc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d954: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b2d9b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55b78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00b55bf4: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerWereWolves_private_void_c_f_Q_00B55A24(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r8;
  undefined4 *unaff_r11;
  
  if (*(int *)(unaff_r8 + 0x40) == 0) {
    halt_baddata();
  }
  iVar6 = *(int *)(*(int *)(unaff_r8 + 0x40) + 0x70);
  iVar3 = **(int **)(iRam00b55df8 + 0xb55a48);
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
    iVar3 = **(int **)(iRam00b55dfc + 0xb55a70);
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x34);
  if (((*(byte *)(**(int **)(iRam00b55e00 + 0xb55a80) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00b55e00 + 0xb55a80) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027af988(uVar7,0);
  if (iVar3 == 1) {
    iVar3 = **(int **)(iRam00b55e20 + 0xb55ac0);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(iRam00b55e24 + 0xb55ae8);
    }
    uVar7 = **(undefined4 **)(iVar3 + 0x5c);
  }
  else {
    if (((*(byte *)(**(int **)(iRam00b55e04 + 0xb55b00) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e04 + 0xb55b00) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x027d5e2c(**(undefined4 **)(iRam00b55e08 + 0xb55b28));
    iVar2 = **(int **)(iRam00b55e0c + 0xb55b3c);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam00b55e10 + 0xb55b64);
    }
    iVar2 = *(int *)(*(int *)(iVar2 + 0x5c) + 0x34);
    if (iVar2 == 0) {
      halt_baddata();
    }
    uVar7 = func_0x027b13a0(iVar2,0);
    if (((*(byte *)(**(int **)(iRam00b55e14 + 0xb55b98) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e14 + 0xb55b98) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar7 = func_0x027a5c5c(**(undefined4 **)(iRam00b55e18 + 0xb55bc8),uVar7,0);
    uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam00b55e1c + 0xb55be0),0);
    if (iVar3 == 0) {
      halt_baddata();
    }
    uVar7 = func_0x019b9834(iVar3,uVar7,uVar4,0);
  }
  if (iVar6 != 0) {
    func_0x024f53d4(iVar6,uVar7,0);
    if (((*(byte *)(**(int **)(iRam00b55e28 + 0xb55c3c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e28 + 0xb55c3c) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar7 = func_0x010f3c14(0);
    if (((*(byte *)(**(int **)(iRam00b55e2c + 0xb55c70) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e2c + 0xb55c70) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x01505688(uVar7,0);
    if (((*(byte *)(**(int **)(iRam00b55e30 + 0xb55ca4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00b55e30 + 0xb55ca4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x01d154c8(**(undefined4 **)(iRam00b55e34 + 0xb55ccc));
    if ((iVar3 != 0) &&
       (iVar3 = func_0x01f27538(iVar3,**(undefined4 **)(iRam00b55e38 + 0xb55cf0)), iVar3 != 0)) {
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-5];
      unaff_r11[-2] = unaff_r11[-6];
      if (*(char *)(_UNK_00b2d9cc + 0xb2d26c) == '\0') {
        func_0x00775e50(**(undefined4 **)(_UNK_00b2d9d0 + 0xb2d280),0);
        *(undefined1 *)(_UNK_00b2d9d4 + 0xb2d294) = 1;
      }
      iVar3 = _UNK_00b2d9d8;
      unaff_r11[-3] = 0;
      unaff_r11[-4] = 0;
      piVar1 = *(int **)(iVar3 + 0xb2d2a8);
      unaff_r11[-5] = 0;
      unaff_r11[-6] = 0;
      iVar3 = *piVar1;
      unaff_r11[-7] = 0;
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x010f1a70(1,0);
      if (iVar3 == 1) {
        iVar3 = **(int **)(_UNK_00b2d9e8 + 0xb2d348);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d370 + _UNK_00b2d9ec);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar5 = *(undefined4 **)(&LAB_00b2d38c + _UNK_00b2d9f0);
      }
      else if (iVar3 == 3) {
        iVar3 = **(int **)(_UNK_00b2d9dc + 0xb2d2f8);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d320 + _UNK_00b2d9e0);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar5 = *(undefined4 **)(&LAB_00b2d33c + _UNK_00b2d9e4);
      }
      else {
        iVar3 = **(int **)(_UNK_00b2d9f4 + 0xb2d398);
        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
          func_0x00785150();
          iVar3 = **(int **)(&LAB_00b2d3c0 + _UNK_00b2d9f8);
        }
        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
        if (iVar3 == 0) {
          halt_baddata();
        }
        puVar5 = *(undefined4 **)(_UNK_00b2d9fc + 0xb2d3dc);
      }
      iVar6 = _UNK_00b2da00;
      *(undefined4 *)(iVar3 + 0x48) = *puVar5;
      iVar3 = **(int **)(iVar6 + 0xb2d3ec);
      if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
        func_0x00785150();
        iVar3 = **(int **)(&LAB_00b2d414 + _UNK_00b2da04);
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
      if (((*(byte *)(**(int **)(_UNK_00b2da08 + 0xb2d424) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00b2da08 + 0xb2d424) + 0x70) == 0)) {
        func_0x00785150();
      }
      uVar7 = func_0x01ef97a8(**(undefined4 **)(_UNK_00b2da0c + 0xb2d45c),0,0,0);
      iVar2 = _UNK_00b2da14;
      iVar6 = _UNK_00b2da10;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x50) = uVar7;
        iVar3 = *(int *)(*(int *)(**(int **)(iVar6 + 0xb2d488) + 0x5c) + 0x5c);
        if (((*(byte *)(**(int **)(iVar2 + 0xb2d48c) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar2 + 0xb2d48c) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar7 = func_0x010f20d4(0);
        iVar6 = _UNK_00b2da18;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x58) = uVar7;
          iVar3 = **(int **)(iVar6 + 0xb2d4e0);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(&LAB_00b2d508 + _UNK_00b2da1c);
          }
          iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
          if (((*(byte *)(**(int **)(_UNK_00b2da20 + 0xb2d518) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_00b2da20 + 0xb2d518) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar2 = func_0x010f493c(0);
          iVar6 = _UNK_00b2da24;
          if (iVar3 != 0) {
            *(uint *)(iVar3 + 0x60) = (uint)(iVar2 == 0);
            iVar3 = **(int **)(iVar6 + 0xb2d56c);
            if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
              func_0x00785150();
              iVar3 = **(int **)(&LAB_00b2d594 + _UNK_00b2da28);
            }
            iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
            if (((*(byte *)(**(int **)(_UNK_00b2da2c + 0xb2d5a4) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00b2da2c + 0xb2d5a4) + 0x70) == 0)) {
              func_0x00785150();
            }
            uVar7 = func_0x010eff20(0);
            unaff_r11[-3] = uVar7;
            uVar7 = func_0x027a9f78(unaff_r11 + -3,0);
            iVar6 = _UNK_00b2da30;
            if (iVar3 != 0) {
              *(undefined4 *)(iVar3 + 0x20) = uVar7;
              iVar6 = *(int *)(*(int *)(**(int **)(iVar6 + 0xb2d600) + 0x5c) + 0x5c);
              uVar7 = func_0x010f0878(0);
              unaff_r11[-4] = uVar7;
              uVar7 = func_0x027a9f78(unaff_r11 + -4,0);
              iVar3 = _UNK_00b2da34;
              if (iVar6 != 0) {
                *(undefined4 *)(iVar6 + 0x28) = uVar7;
                iVar6 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d644) + 0x5c) + 0x5c);
                uVar7 = func_0x010f0a7c(0);
                unaff_r11[-5] = uVar7;
                uVar7 = func_0x027a9f78(unaff_r11 + -5,0);
                iVar3 = _UNK_00b2da38;
                if (iVar6 != 0) {
                  *(undefined4 *)(iVar6 + 0x30) = uVar7;
                  iVar6 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d688) + 0x5c) + 0x5c);
                  uVar7 = func_0x010f146c(0);
                  unaff_r11[-6] = uVar7;
                  uVar7 = func_0x027a9f78(unaff_r11 + -6,0);
                  iVar3 = _UNK_00b2da3c;
                  if (iVar6 != 0) {
                    *(undefined4 *)(iVar6 + 0x38) = uVar7;
                    iVar6 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d6cc) + 0x5c) + 0x5c);
                    uVar7 = func_0x010f1598(0);
                    unaff_r11[-7] = uVar7;
                    uVar7 = func_0x027a9f78(unaff_r11 + -7,0);
                    iVar3 = _UNK_00b2da40;
                    if (iVar6 != 0) {
                      *(undefined4 *)(iVar6 + 0x40) = uVar7;
                      iVar6 = *(int *)(*(int *)(**(int **)(iVar3 + 0xb2d710) + 0x5c) + 0x5c);
                      uVar7 = func_0x010f3b70(0);
                      iVar3 = _UNK_00b2da44;
                      if (iVar6 != 0) {
                        *(undefined4 *)(iVar6 + 0x68) = uVar7;
                        iVar3 = **(int **)(iVar3 + 0xb2d744);
                        if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
                          func_0x00785150();
                          iVar3 = **(int **)(&LAB_00b2d76c + _UNK_00b2da48);
                        }
                        iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                        if (((*(byte *)(**(int **)(_UNK_00b2da4c + 0xb2d77c) + 0xbf) & 2) != 0) &&
                           (*(int *)(**(int **)(_UNK_00b2da4c + 0xb2d77c) + 0x70) == 0)) {
                          func_0x00785150();
                        }
                        uVar7 = func_0x010f5970(0);
                        iVar6 = _UNK_00b2da50;
                        if (iVar3 != 0) {
                          *(undefined4 *)(iVar3 + 0x70) = uVar7;
                          iVar3 = **(int **)(iVar6 + 0xb2d7c8);
                          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0))
                          {
                            func_0x00785150();
                            iVar3 = **(int **)(&LAB_00b2d7f0 + _UNK_00b2da54);
                          }
                          iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                          if (((*(byte *)(**(int **)(_UNK_00b2da58 + 0xb2d800) + 0xbf) & 2) != 0) &&
                             (*(int *)(**(int **)(_UNK_00b2da58 + 0xb2d800) + 0x70) == 0)) {
                            func_0x00785150();
                          }
                          uVar7 = func_0x010f4eb8(0);
                          iVar6 = _UNK_00b2da5c;
                          if (iVar3 != 0) {
                            *(undefined4 *)(iVar3 + 0x78) = uVar7;
                            iVar3 = **(int **)(iVar6 + 0xb2d84c);
                            if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) &&
                               (*(int *)(iVar3 + 0x70) == 0)) {
                              func_0x00785150();
                              iVar3 = **(int **)(&LAB_00b2d874 + _UNK_00b2da60);
                            }
                            iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                            if (((*(byte *)(**(int **)(_UNK_00b2da64 + 0xb2d884) + 0xbf) & 2) != 0)
                               && (*(int *)(**(int **)(_UNK_00b2da64 + 0xb2d884) + 0x70) == 0)) {
                              func_0x00785150();
                            }
                            uVar7 = func_0x010f53fc(0);
                            iVar6 = _UNK_00b2da68;
                            if (iVar3 != 0) {
                              *(undefined4 *)(iVar3 + 0x80) = uVar7;
                              iVar3 = **(int **)(iVar6 + 0xb2d8d0);
                              if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) &&
                                 (*(int *)(iVar3 + 0x70) == 0)) {
                                func_0x00785150();
                                iVar3 = **(int **)(&LAB_00b2d8f8 + _UNK_00b2da6c);
                              }
                              iVar3 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x5c);
                              if (((*(byte *)(**(int **)(_UNK_00b2da70 + 0xb2d908) + 0xbf) & 2) != 0
                                  ) && (*(int *)(**(int **)(_UNK_00b2da70 + 0xb2d908) + 0x70) == 0))
                              {
                                func_0x00785150();
                              }
                              uVar7 = func_0x01ef97a8(**(undefined4 **)(_UNK_00b2da74 + 0xb2d940),0,
                                                      0,0);
                              iVar2 = _UNK_00b2da7c;
                              iVar6 = _UNK_00b2da78;
                              if (iVar3 != 0) {
                                *(undefined4 *)(iVar3 + 0x88) = uVar7;
                                iVar3 = *(int *)(*(int *)(**(int **)(iVar6 + 0xb2d96c) + 0x5c) +
                                                0x5c);
                                if (((*(byte *)(**(int **)(iVar2 + 0xb2d970) + 0xbf) & 2) != 0) &&
                                   (*(int *)(**(int **)(iVar2 + 0xb2d970) + 0x70) == 0)) {
                                  func_0x00785150();
                                }
                                uVar7 = func_0x010f612c(0);
                                if (iVar3 != 0) {
                                  *(undefined4 *)(iVar3 + 0x90) = uVar7;
                                  return;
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


