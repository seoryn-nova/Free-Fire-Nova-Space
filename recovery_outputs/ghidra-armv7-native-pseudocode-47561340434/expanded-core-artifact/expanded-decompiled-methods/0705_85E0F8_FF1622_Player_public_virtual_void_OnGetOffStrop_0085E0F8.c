/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85E0F8
 * Type: Player
 * IL2CPP signature: public virtual void OnGetOffStrop(float ]ucXcr) { }
 * Ghidra function: FF1622_Player_public_virtual_void_OnGetOffStrop_0085E0F8
 * Function entry: 0085e0f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_virtual_void_OnGetOffStrop_0085E0F8
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  undefined4 uVar7;
  int unaff_r11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined8 uStack_14;
  
  if (*(char *)(_UNK_0085e6c8 + 0x85e11c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0085e6cc + 0x85e130));
    *(undefined1 *)(_UNK_0085e6d0 + 0x85e144) = 1;
  }
  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = *(undefined4 *)(unaff_r11 + 0x10);
  uStack_24 = 0;
  iStack_3c = 0;
  uStack_14 = 0;
  uStack_2c = 0;
  iStack_20 = iStack_38;
  iStack_1c = iStack_34;
  iStack_18 = iStack_30;
  iVar1 = func_0x00809b00(param_1);
  if (iVar1 != 0) {
LAB_0085e2c8:
    if (((*(byte *)(**(int **)(_UNK_0085e708 + 0x85e2d4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085e708 + 0x85e2d4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0174501c(iVar1,param_2,param_4,*(undefined4 *)(unaff_r11 + 0xc),uVar7,0);
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_0085e6d4 + 0x85e190) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085e6d4 + 0x85e190) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dd8cc(0);
  if (iVar1 != 0) {
    if (((*(byte *)(**(int **)(_UNK_0085e6d8 + 0x85e1c8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085e6d8 + 0x85e1c8) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar2 = (int *)func_0x011dd8cc(0);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = *piVar2;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar6 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
            **(int **)(_UNK_0085e6dc + 0x85e214)) {
          puVar3 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xc0);
          goto LAB_0085e268;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_0085e6dc + 0x85e214),0);
LAB_0085e268:
    uVar7 = *(undefined4 *)(unaff_r11 + 0x10);
    uVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
    if (((*(byte *)(**(int **)(_UNK_0085e6e0 + 0x85e294) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085e6e0 + 0x85e294) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdfc8(uVar4,param_1,0);
    if (iVar1 == 1) goto LAB_0085e2c8;
  }
  iVar1 = (**(code **)(*param_1 + 0x250))(param_1,*(undefined4 *)(*param_1 + 0x254));
  if (iVar1 != 1) {
    return;
  }
  uVar7 = 0;
  if (*(int *)(unaff_r11 + 0xc) == 1) {
    if (((*(byte *)(**(int **)(_UNK_0085e6e4 + 0x85e368) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0085e6e4 + 0x85e368) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcde8(0);
    if (iVar1 != 0) {
      if (((*(byte *)(**(int **)(_UNK_0085e6e8 + 0x85e3a0) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085e6e8 + 0x85e3a0) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar2 = (int *)func_0x011dcde8(0);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar2;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
              **(int **)(_UNK_0085e6ec + 0x85e3ec)) {
            puVar3 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0x180);
            goto LAB_0085e440;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_0085e6ec + 0x85e3ec),0x18);
LAB_0085e440:
      uVar7 = (*(code *)*puVar3)(piVar2,puVar3[1]);
      if (((*(byte *)(**(int **)(_UNK_0085e6f0 + 0x85e464) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_0085e6f0 + 0x85e464) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x00bcdf38(uVar7,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_0085e6f4 + 0x85e4a4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_0085e6f4 + 0x85e4a4) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dcde8(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar2;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
                **(int **)(_UNK_0085e6f8 + 0x85e4ec)) {
              puVar3 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0x180);
              goto LAB_0085e548;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_0085e6f8 + 0x85e4ec),0x18);
LAB_0085e548:
        iVar1 = (*(code *)*puVar3)(piVar2,puVar3[1]);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        uStack_14 = *(undefined8 *)(iVar1 + 0x80);
        uStack_24 = *(undefined4 *)(iVar1 + 0x70);
        iStack_20 = *(int *)(iVar1 + 0x74);
        iStack_1c = *(int *)(iVar1 + 0x78);
        iStack_18 = *(int *)(iVar1 + 0x7c);
        iVar1 = func_0x008a5f40(&uStack_24,0);
        iStack_3c = param_1[0x1c];
        iStack_38 = param_1[0x1d];
        iStack_34 = param_1[0x1e];
        iStack_30 = param_1[0x1f];
        uStack_2c = *(undefined8 *)(param_1 + 0x20);
        iVar5 = func_0x008a5f40(&iStack_3c,0);
        uVar7 = 2;
        if (iVar1 != iVar5) {
          uVar7 = 3;
        }
        goto LAB_0085e5cc;
      }
    }
    uVar7 = 3;
  }
LAB_0085e5cc:
  uVar4 = *(undefined4 *)(unaff_r11 + 8);
  if (((*(byte *)(**(int **)(_UNK_0085e6fc + 0x85e5dc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085e6fc + 0x85e5dc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  func_0x01f6d938(&uStack_48,param_1,0);
  if (((*(byte *)(**(int **)(_UNK_0085e700 + 0x85e624) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0085e700 + 0x85e624) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar5 = func_0x01f91f70(uVar4,0,0);
  if (iVar5 == 1) {
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0085e704 + 0x85e670) + 0x5c) + 0x2150);
  }
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar1,param_2,uStack_48,uStack_44,uStack_40,uVar4,param_4,uVar7,
                  *(undefined4 *)(unaff_r11 + 0x10),0);
  return;
}


