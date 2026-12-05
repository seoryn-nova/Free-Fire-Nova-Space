/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C28A8
 * Type: GameConfig
 * IL2CPP signature: private static long _TimeOfDayToMS(string timeString) { }
 * Ghidra function: FF1622_GameConfig_private_static_long_TimeOfDayToMS_011C28A8
 * Function entry: 011c28a8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_private_static_long_TimeOfDayToMS_011C28A8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int unaff_r10;
  undefined4 *puVar12;
  int unaff_r11;
  uint uStack00000014;
  undefined4 uStack00000018;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined8 in_stack_00000040;
  undefined4 uStack00000070;
  uint in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 uStack00000080;
  uint in_stack_00000084;
  undefined4 in_stack_00000088;
  undefined4 in_stack_0000008c;
  longlong in_stack_00000090;
  undefined8 in_stack_00000098;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_011c2f0c + 0x11c28bc) = 1;
  func_0x0058f16c(unaff_r11 + -0x68,0x44);
  iVar3 = _UNK_011c2f10;
  in_stack_00000074 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  in_stack_00000078 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  in_stack_0000007c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar9 = (undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x90) = 0;
  *(uint *)(unaff_r11 + -0x8c) = in_stack_00000074;
  *(undefined4 *)(unaff_r11 + -0x88) = in_stack_00000078;
  *(undefined4 *)(unaff_r11 + -0x84) = in_stack_0000007c;
  piVar2 = *(int **)(iVar3 + 0x11c28e4);
  *(undefined4 *)(unaff_r11 + -0x80) = 0;
  uStack00000080 = 0;
  in_stack_00000090 = (ulonglong)in_stack_00000074 << 0x20;
  in_stack_00000098 = CONCAT44(in_stack_0000007c,in_stack_00000078);
  iVar3 = *piVar2;
  *puVar9 = 0;
  *(uint *)(unaff_r11 + -0x74) = in_stack_00000074;
  *(undefined4 *)(unaff_r11 + -0x70) = in_stack_00000078;
  *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_0000007c;
  uStack00000070 = 0;
  in_stack_00000084 = in_stack_00000074;
  in_stack_00000088 = in_stack_00000078;
  in_stack_0000008c = in_stack_0000007c;
  if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x02920b48();
  if (iVar3 == 0) {
    iVar3 = func_0x0280a20c();
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x0281326c(iVar3,0);
    if (iVar3 == 1) {
      iVar3 = func_0x029226b4(0,0);
      func_0x029229d4(&uStack00000028,0);
      if (iVar3 == 0) {
        iVar8 = 0;
        iVar3 = func_0x02922cd4(0);
        if (0 < iVar3) {
          do {
            func_0x029227ec(&uStack00000028,iVar8,0);
            func_0x0058f0b8(unaff_r11 + -0x68,&uStack00000028,0x44);
            iVar3 = func_0x02a01424(unaff_r11 + -0x68,0);
            if (iVar3 == 0) {
              func_0x02a013f4(&uStack00000018,unaff_r11 + -0x68,0);
              if (((*(byte *)(**(int **)(_UNK_011c2f14 + 0x11c2a10) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(_UNK_011c2f14 + 0x11c2a10) + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x02a06c14(&uStack00000028,uStack00000018,in_stack_0000001c,0);
              goto LAB_011c2a40;
            }
            iVar8 = iVar8 + 1;
            iVar3 = func_0x02922cd4(0);
          } while (iVar8 < iVar3);
        }
      }
      else {
LAB_011c2a40:
        uVar1 = in_stack_0000002c;
        uVar7 = uStack00000028;
        iVar3 = *(int *)(unaff_r10 + 0x10);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01399bd8(&uStack00000028,iVar3,**(undefined4 **)(_UNK_011c2f18 + 0x11c2a80));
        iVar3 = _UNK_011c2f1c;
        uStack00000014 = 0;
        *puVar9 = uStack00000028;
        *(undefined4 *)(unaff_r11 + -0x74) = in_stack_0000002c;
        *(undefined4 *)(unaff_r11 + -0x70) = in_stack_00000030;
        *(undefined4 *)(unaff_r11 + -0x6c) = in_stack_00000034;
        puVar10 = *(undefined4 **)(iVar3 + 0x11c2aa4);
        puVar11 = *(undefined4 **)(_UNK_011c2f24 + 0x11c2aac);
        piVar2 = *(int **)(_UNK_011c2f28 + 0x11c2ab4);
        while (iVar3 = func_0x0216deb4(puVar9,*puVar10), iVar3 != 0) {
          iVar3 = func_0x0216df8c(puVar9,*puVar11);
          if (iVar3 == 0) {
            func_0x0079f71c(0);
          }
          uVar5 = *(undefined4 *)(iVar3 + 0xc);
          if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x02920b48(uVar5,0,0);
          if (iVar8 == 0) {
            iVar3 = *(int *)(iVar3 + 0xc);
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            uVar4 = func_0x0281326c(iVar3,0);
            uStack00000014 = uStack00000014 | uVar4;
          }
        }
        func_0x0216dd40(unaff_r11 + -0x78,**(undefined4 **)(_UNK_011c2f20 + 0x11c2b5c));
        if ((uStack00000014 & 1) != 0) {
          iVar3 = **(int **)(_UNK_011c2f30 + 0x11c2bcc);
          if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
            func_0x00785150();
            iVar3 = **(int **)(_UNK_011c2f34 + 0x11c2bf4);
          }
          iVar3 = **(int **)(iVar3 + 0x5c);
          if (((*(byte *)(**(int **)(_UNK_011c2f38 + 0x11c2c04) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(_UNK_011c2f38 + 0x11c2c04) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x022cfe7c(0);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x028080f8(&uStack00000018,iVar8,uVar7,uVar1);
          uVar1 = in_stack_00000020;
          uVar4 = in_stack_0000001c;
          uVar7 = uStack00000018;
          iVar8 = *(int *)(unaff_r10 + 0x14);
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x02f0cc6c(&uStack00000028,iVar8,**(undefined4 **)(_UNK_011c2f3c + 0x11c2c98));
          in_stack_00000090 = CONCAT44(in_stack_0000003c,in_stack_00000038);
          uStack00000080 = uStack00000028;
          in_stack_00000084 = in_stack_0000002c;
          in_stack_00000088 = in_stack_00000030;
          in_stack_0000008c = in_stack_00000034;
          in_stack_00000098 = in_stack_00000040;
          puVar11 = *(undefined4 **)(_UNK_011c2f40 + 0x11c2cc0);
          puVar12 = *(undefined4 **)(_UNK_011c2f48 + 0x11c2cc8);
          puVar10 = *(undefined4 **)(_UNK_011c2f4c + 0x11c2cd0);
          puVar9 = *(undefined4 **)(_UNK_011c2f50 + 0x11c2cd8);
          piVar2 = *(int **)(_FF1622_GameConfig_public_static_int_get_TestIAPBundleStoreID_011C2F54
                            + 0x11c2ce4);
          while (iVar8 = func_0x020fb274(&uStack00000080,*puVar11), iVar8 != 0) {
            func_0x020fb46c(&uStack00000028,&uStack00000080,*puVar12);
            *(undefined4 *)(unaff_r11 + -0x90) = uStack00000028;
            *(undefined4 *)(unaff_r11 + -0x8c) = in_stack_0000002c;
            *(undefined4 *)(unaff_r11 + -0x88) = in_stack_00000030;
            *(undefined4 *)(unaff_r11 + -0x84) = in_stack_00000034;
            *(undefined4 *)(unaff_r11 + -0x80) = in_stack_00000038;
            func_0x027eee9c(&uStack00000018,(undefined4 *)(unaff_r11 + -0x90),*puVar10);
            uStack00000070 = uStack00000018;
            in_stack_00000074 = in_stack_0000001c;
            in_stack_00000078 = in_stack_00000020;
            in_stack_0000007c = in_stack_00000024;
            iVar8 = func_0x0293bdec(&uStack00000070,uVar7,uVar4,uVar1);
            if (iVar8 != 0) {
              uVar5 = func_0x027eee8c(unaff_r11 + -0x90,*puVar9);
              if (((*(byte *)(*piVar2 + 0xbf) & 2) != 0) && (*(int *)(*piVar2 + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar3 = func_0x027a5c5c(iVar3,uVar5,0);
            }
          }
          func_0x020fb74c(&uStack00000080,**(undefined4 **)(_UNK_011c2f44 + 0x11c2dc4));
          if (((*(byte *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0xbf) & 2) != 0) &&
             (*(int *)(**(int **)(iRam011c2f5c + 0x11c2e34) + 0x70) == 0)) {
            func_0x00785150();
          }
          iVar8 = func_0x011c1d94();
          piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam011c2f60 + 0x11c2e68),1);
          if (piVar2 == (int *)0x0) {
            func_0x0079f71c(0);
          }
          if ((iVar3 != 0) &&
             (iVar6 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar6 == 0)) {
            uVar7 = func_0x007a0dd8();
            func_0x0079f670(uVar7,0,0);
          }
          if (piVar2[3] == 0) {
            uVar7 = func_0x007a068c();
            func_0x0079f670(uVar7,0,0);
          }
          piVar2[4] = iVar3;
          if (iVar8 == 0) {
            func_0x0079f71c(0);
          }
          func_0x01f6eac0(iVar8,0x2a4,piVar2,0);
        }
      }
    }
  }
  return;
}


