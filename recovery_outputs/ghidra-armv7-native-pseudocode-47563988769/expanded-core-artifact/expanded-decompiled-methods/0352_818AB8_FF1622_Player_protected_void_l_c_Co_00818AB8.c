/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x818AB8
 * Type: Player
 * IL2CPP signature: protected void l~c{Co^(int EmJdfCs) { }
 * Ghidra function: FF1622_Player_protected_void_l_c_Co_00818AB8
 * Function entry: 00818ab8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_l_c_Co_00818AB8(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  ushort uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  code *pcVar17;
  int unaff_r8;
  undefined4 uVar18;
  undefined4 unaff_r9;
  uint uVar19;
  undefined4 *unaff_r11;
  undefined8 unaff_d8;
  
  uVar5 = func_0x01f973f0();
  iVar6 = **(int **)(FF1622_Player_private_void_DjkKso_00818AE0 +
                    _FF1622_Player_protected_void_wOazrev_00818C10);
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = **(int **)(FF1622_Player_protected_void_wOazrev_00818C10 + 0x818b08);
  }
  iVar6 = func_0x01f91f70(uVar5,**(undefined4 **)(iVar6 + 0x5c),0);
  if (iVar6 != 1) {
    cVar1 = *(char *)(unaff_r8 + 0x24);
    unaff_r11[1] = unaff_r11[1];
    *unaff_r11 = *unaff_r11;
    unaff_r11[-1] = unaff_r11[-1];
    unaff_r11[-2] = unaff_r11[-2];
    unaff_r11[-3] = unaff_r11[-3];
    unaff_r11[-4] = unaff_r11[-4];
    unaff_r11[-5] = unaff_r11[-5];
    unaff_r11[-6] = unaff_r11[-6];
    if (*(char *)(iRam008186a0 + 0x818364) == '\0') {
      func_0x00775e50(**(undefined4 **)(iRam008186a4 + 0x818378));
      *(undefined1 *)(iRam008186a8 + 0x81838c) = 1;
    }
    iVar6 = **(int **)(iRam008186ac + 0x818394);
    if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
      func_0x00785150();
      iVar6 = **(int **)(iRam008186b0 + 0x8183bc);
    }
    iVar6 = func_0x01f91f70(uVar5,**(undefined4 **)(iVar6 + 0x5c),0);
    if (iVar6 == 0) {
      if (((*(byte *)(**(int **)(iRam008186b4 + 0x8183e4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam008186b4 + 0x8183e4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x027d5e2c(**(undefined4 **)(iRam008186b8 + 0x81840c));
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-0xe] = 0;
      unaff_r11[-0xd] = 0;
      piVar2 = (int *)func_0x01f946d8(iVar6,uVar5,0,0);
      piVar10 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != **(int **)(iRam008186bc + 0x81845c)) {
          piVar2 = (int *)0x0;
        }
        piVar10 = piVar2;
      }
      if (((*(byte *)(**(int **)(iRam008186c0 + 0x818474) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam008186c0 + 0x818474) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar6 = func_0x00bcdfc8(piVar10,0,0);
      if (iVar6 == 0) {
        if (((*(byte *)(**(int **)(iRam008186c4 + 0x8184bc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008186c4 + 0x8184bc) + 0x70) == 0)) {
          func_0x00785150();
        }
        unaff_r11[-0xe] = 0;
        unaff_r11[-0xd] = 0;
        unaff_r11[-0xc] = 0;
        unaff_r11[-0xb] = 0;
        unaff_r11[-10] = 0;
        unaff_r11[-9] = 0;
        unaff_r11[-8] = 0;
        iVar6 = func_0x01f98c64(piVar10,0,0,0);
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x02090a88(iVar6,**(undefined4 **)(iRam008186c8 + 0x81852c));
        if (((*(byte *)(**(int **)(iRam008186cc + 0x818544) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008186cc + 0x818544) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar5 = 0;
        iVar4 = func_0x00bcdf38(iVar3,0,0);
        if (iVar4 == 1) {
          uVar5 = func_0x0280a20c();
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar13 = *(undefined4 *)(iVar3 + 0xc);
          if (((*(byte *)(**(int **)(iRam008186d0 + 0x8185ac) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam008186d0 + 0x8185ac) + 0x70) == 0)) {
            func_0x00785150();
          }
          uVar5 = func_0x01f6e358(uVar5,uVar13,0);
        }
        if (((*(byte *)(**(int **)(iRam008186d4 + 0x8185e8) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam008186d4 + 0x8185e8) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar3 = func_0x00bcdfc8(uVar5,0,0);
        if (iVar3 == 1) {
          uVar5 = func_0x0280a17c();
        }
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar3 = func_0x02812ee8(iVar6,0);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x00bce4fc(iVar3,uVar5,0,0);
        if (cVar1 == '\0') {
          func_0x00814b44();
        }
        uVar5 = unaff_r11[-6];
        uVar13 = unaff_r11[-5];
        uVar15 = unaff_r11[-4];
        uVar16 = unaff_r11[-3];
        uVar18 = unaff_r11[-2];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-1];
        unaff_r11[-2] = unaff_r9;
        unaff_r11[-3] = uVar18;
        unaff_r11[-4] = uVar16;
        unaff_r11[-5] = uVar15;
        unaff_r11[-6] = uVar13;
        unaff_r11[-7] = uVar5;
        *(undefined8 *)(unaff_r11 + -10) = unaff_d8;
        if (*(char *)(iRam008191bc + 0x818c54) == '\0') {
          func_0x00775e50(**(undefined4 **)(iRam008191c0 + 0x818c68));
          *(undefined1 *)(iRam008191c4 + 0x818c7c) = 1;
        }
        iVar3 = *(int *)(unaff_r8 + 0x10);
        if (iVar3 == 0) {
          iVar3 = func_0x007ade20(**(undefined4 **)(iRam008191c8 + 0x818c90));
          func_0x00bce1d8(iVar3,**(undefined4 **)(iRam008191cc + 0x818ca4));
          *(int *)(unaff_r8 + 0x10) = iVar3;
          if (iVar3 == 0) {
            iVar3 = 0;
            func_0x0079f71c(0);
          }
        }
        func_0x00bce238(iVar3,iVar6,**(undefined4 **)(iRam008191d0 + 0x818cd4));
        if (iVar6 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x00bce514(iVar6,**(undefined4 **)(iRam008191d4 + 0x818cf8));
        unaff_r11[-0x15] = iVar4 + 0x10;
        iVar3 = iRam008191d8;
        uVar19 = 0;
        unaff_r11[-0x24] = unaff_r8;
        unaff_r11[-0x17] = iVar4;
        unaff_r11[-0x16] = *(undefined4 *)(iVar3 + 0x818d24);
        unaff_r11[-0x1b] = *(undefined4 *)(iRam008191dc + 0x818d30);
        unaff_r11[-0x1c] = *(undefined4 *)(iRam008191e0 + 0x818d3c);
        unaff_r11[-0x27] = *(undefined4 *)(iRam008191e4 + 0x818d48);
        unaff_r11[-0x25] = *(undefined4 *)(iRam008191ec + 0x818d54);
        unaff_r11[-0x26] = *(undefined4 *)(iRam008191e8 + 0x818d60);
        while( true ) {
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          if ((int)*(uint *)(iVar4 + 0xc) <= (int)uVar19) break;
          if (*(uint *)(iVar4 + 0xc) <= uVar19) {
            uVar5 = func_0x007a068c();
            func_0x0079f670(uVar5,0,0);
          }
          iVar3 = *(int *)(unaff_r11[-0x15] + uVar19 * 4);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = func_0x0280a20c(iVar3,0);
          if (((*(byte *)(*(int *)unaff_r11[-0x16] + 0xbf) & 2) != 0) &&
             (*(int *)(*(int *)unaff_r11[-0x16] + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar7 = func_0x00bcdfc8(uVar5,iVar6,0);
          if (iVar7 == 0) {
            uVar5 = func_0x0280a20c(unaff_r8,0);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            uVar13 = *(undefined4 *)(iVar3 + 0xc);
            if (((*(byte *)(*(int *)unaff_r11[-0x1b] + 0xbf) & 2) != 0) &&
               (*(int *)(*(int *)unaff_r11[-0x1b] + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar7 = func_0x01f6e358(uVar5,uVar13,0);
            if (((*(byte *)(*(int *)unaff_r11[-0x1c] + 0xbf) & 2) != 0) &&
               (*(int *)(*(int *)unaff_r11[-0x1c] + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar8 = func_0x00bcdf38(iVar7,0,0);
            iVar4 = unaff_r11[-0x17];
            if (iVar8 == 1) {
              iVar4 = func_0x0280a17c(iVar3,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce520(unaff_r11 + -0xd,iVar4,0);
              unaff_r11[-0x20] = unaff_r11[-0xd];
              unaff_r11[-0x21] = unaff_r11[-0xc];
              unaff_r11[-0x22] = unaff_r11[-0xb];
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce52c(unaff_r11 + -0x11,iVar4,0);
              unaff_r11[-0x1d] = unaff_r11[-0x11];
              unaff_r11[-0x1e] = unaff_r11[-0x10];
              unaff_r11[-0x1f] = unaff_r11[-0xf];
              unaff_r11[-0x23] = unaff_r11[-0xe];
              func_0x0280a20c(iVar3,0);
              iVar8 = func_0x008191f0();
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce538(unaff_r11 + -0x14,iVar4,0);
              unaff_r11[-0x18] = unaff_r11[-0x14];
              unaff_r11[-0x19] = unaff_r11[-0x13];
              unaff_r11[-0x1a] = unaff_r11[-0x12];
              if (iVar8 == 1) {
                iVar9 = func_0x0280a17c(unaff_r11[-0x24],0);
                if (iVar9 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x00bce3b8(unaff_r11 + -0x11,iVar9,0);
                uVar5 = unaff_r11[-0x11];
                if (((*(byte *)(*(int *)unaff_r11[-0x27] + 0xbf) & 2) != 0) &&
                   (*(int *)(*(int *)unaff_r11[-0x27] + 0x70) == 0)) {
                  func_0x00785150();
                }
                unaff_r11[-0x29] = 0;
                unaff_r11[-0x2a] = uVar5;
                func_0x00bcdfa4(unaff_r11 + -0xd,unaff_r11[-0x18],unaff_r11[-0x19],unaff_r11[-0x1a])
                ;
                unaff_r11[-0x18] = unaff_r11[-0xd];
                unaff_r11[-0x19] = unaff_r11[-0xc];
                unaff_r11[-0x1a] = unaff_r11[-0xb];
              }
              if (iVar4 == 0) {
                func_0x0079f71c(0);
                func_0x00bce544(0,iVar7,0);
                func_0x0079f71c(0);
              }
              else {
                func_0x00bce544(iVar4,iVar7,0);
              }
              unaff_r11[-0x2a] = 0;
              func_0x00bcdff8(iVar4,unaff_r11[-0x20],unaff_r11[-0x21],unaff_r11[-0x22]);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              unaff_r11[-0x2a] = unaff_r11[-0x23];
              unaff_r11[-0x29] = 0;
              func_0x00bce004(iVar4,unaff_r11[-0x1d],unaff_r11[-0x1e],unaff_r11[-0x1f]);
              if (iVar8 == 1) {
                if (iVar4 == 0) {
                  func_0x0079f71c(0);
                }
                unaff_r11[-0x2a] = 0;
                func_0x00bce178(iVar4,unaff_r11[-0x18],unaff_r11[-0x19],unaff_r11[-0x1a]);
              }
              if (*(char *)(iVar3 + 0x10) != '\0') {
                if (iVar4 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x00bce538(unaff_r11 + -0x11,iVar4,0);
                if (iVar7 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x00bce538(unaff_r11 + -0xd,iVar7,0);
                uVar5 = unaff_r11[-0xd];
                if (((*(byte *)(*(int *)unaff_r11[-0x26] + 0xbf) & 2) != 0) &&
                   (*(int *)(*(int *)unaff_r11[-0x26] + 0x70) == 0)) {
                  func_0x00785150();
                }
                unaff_r11[-0x29] = 0;
                unaff_r11[-0x2a] = uVar5;
                func_0x00bcdfa4(unaff_r11 + -0x14,unaff_r11[-0x11],unaff_r11[-0x10],unaff_r11[-0xf])
                ;
                if (iVar4 == 0) {
                  func_0x0079f71c(0);
                }
                unaff_r11[-0x2a] = 0;
                func_0x00bce178(iVar4,unaff_r11[-0x14],unaff_r11[-0x13],unaff_r11[-0x12]);
              }
              unaff_r8 = unaff_r11[-0x24];
              iVar4 = *(int *)(unaff_r8 + 0x10);
              uVar5 = func_0x0280a20c(iVar3,0);
              if (iVar4 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00bce238(iVar4,uVar5,*(undefined4 *)unaff_r11[-0x25]);
              iVar4 = unaff_r11[-0x17];
            }
          }
          uVar19 = uVar19 + 1;
        }
        return;
      }
    }
    return;
  }
  if (((*(byte *)(**(int **)(iRam00818c18 + 0x818b30) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00818c18 + 0x818b30) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x027a5c5c(**(undefined4 **)(iRam00818c1c + 0x818b60));
  if (((*(byte *)(**(int **)(iRam00818c20 + 0x818b74) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00818c20 + 0x818b74) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar13 = unaff_r11[-5];
  uVar15 = unaff_r11[-4];
  uVar16 = unaff_r11[-3];
  uVar18 = unaff_r11[-2];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-6];
  if (*(char *)(_UNK_0136226c + 0x1362210) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01362270 + 0x1362224),0);
    *(undefined1 *)(_UNK_01362274 + 0x1362238) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01362278 + 0x1362240) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01362278 + 0x1362240) + 0x70) == 0)) {
    func_0x00785150();
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar13;
  unaff_r11[-2] = unaff_r11[-2];
  if (*(char *)(_UNK_0136e6f4 + 0x136e624) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0136e6f8 + 0x136e638));
    *(undefined1 *)(_UNK_0136e6fc + 0x136e64c) = 1;
  }
  iVar6 = **(int **)(_UNK_0136e700 + 0x136e654);
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
    iVar6 = **(int **)(&LAB_0136e67c + _UNK_0136e704);
  }
  if (**(char **)(iVar6 + 0x5c) == '\0') {
    return;
  }
  if (((*(byte *)(iVar6 + 0xbf) & 2) != 0) && (*(int *)(iVar6 + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = func_0x0136e190(uVar5);
  func_0x0136e2bc();
  if (((*(byte *)(**(int **)(_UNK_0136e708 + 0x136e6c4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0136e708 + 0x136e6c4) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar13 = unaff_r11[-2];
  uVar14 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r9;
  unaff_r11[-2] = uVar18;
  unaff_r11[-3] = uVar16;
  unaff_r11[-4] = uVar15;
  unaff_r11[-5] = uVar14;
  unaff_r11[-6] = uVar13;
  if (*(char *)(_UNK_0280ca54 + 0x280c964) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_0280ca58 + 0x280c978),0,0);
    *(undefined1 *)(_UNK_0280ca5c + 0x280c98c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0280ca60 + 0x280c994) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0280ca60 + 0x280c994) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  piVar10 = (int *)func_0x0280bc94();
  if (piVar10 == (int *)0x0) {
    func_0x02aecb3c(0);
  }
  iVar6 = *piVar10;
  if (*(ushort *)(iVar6 + 0xb6) != 0) {
    uVar12 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar12 * 8) ==
          **(int **)(_UNK_0280ca64 + 0x280c9d8)) {
        puVar11 = (undefined4 *)
                  (iVar6 + *(int *)(*(int *)(iVar6 + 0x58) + (uint)uVar12 * 8 + 4) * 8 + 0xd8);
        goto LAB_0280ca2c;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(iVar6 + 0xb6));
  }
  puVar11 = (undefined4 *)func_0x02aeca64(piVar10,**(int **)(_UNK_0280ca64 + 0x280c9d8),3);
LAB_0280ca2c:
  pcVar17 = (code *)*puVar11;
  unaff_r11[-8] = puVar11[1];
  (*pcVar17)(piVar10,2,uVar5,0);
  return;
}


