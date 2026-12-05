/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A5D84
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: private void ]phOQWr(string ^OLRent, AnimRef DgyRMzV) { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_private_void_phOQWr_012A5D84
 * Function entry: 012a5d84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NewPlayerAnimationSystemComponent_private_void_phOQWr_012A5D84
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  Elf32_Rel *unaff_r11;
  uint unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  bVar7 = false;
  bVar8 = in_CY;
  if (in_ZR) {
    bVar8 = 0x1e000 < unaff_lr || unaff_lr - 0x1e000 < (uint)in_CY;
    param_3 = unaff_lr - (!in_CY + 0x1e000);
    bVar7 = param_3 == 0;
  }
  bVar9 = bVar8;
  if (bVar7) {
    bVar9 = (Elf32_Rel *)0x340 < unaff_r11 || unaff_r11 + -0x68 < (Elf32_Rel *)(uint)bVar8;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar8 + 0x340);
  bVar8 = bVar9;
  if (bVar7) {
    bVar8 = (Elf32_Rel *)0x3b00 < unaff_r11 || unaff_r11 + -0x760 < (Elf32_Rel *)(uint)bVar9;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar9 + 0x3b00);
  bVar9 = bVar8;
  if (bVar7) {
    bVar9 = (Elf32_Rel *)0x100 < unaff_r11 || unaff_r11 + -0x20 < (Elf32_Rel *)(uint)bVar8;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar8 + 0x100);
  bVar8 = bVar9;
  if (bVar7) {
    bVar8 = (Elf32_Rel *)0xb80 < unaff_r11 || unaff_r11 + -0x170 < (Elf32_Rel *)(uint)bVar9;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar9 + 0xb80);
  bVar9 = bVar8;
  if (bVar7) {
    bVar9 = (Elf32_Rel *)0x680 < unaff_r11 || unaff_r11 + -0xd0 < (Elf32_Rel *)(uint)bVar8;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar8 + 0x680);
  bVar8 = bVar9;
  if (bVar7) {
    bVar8 = (Elf32_Rel *)0x8c0 < unaff_r11 || unaff_r11 + -0x118 < (Elf32_Rel *)(uint)bVar9;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar9 + 0x8c0);
  bVar9 = bVar8;
  if (bVar7) {
    bVar9 = (Elf32_Rel *)0xe0000 < unaff_r11 || unaff_r11 + -0x1c000 < (Elf32_Rel *)(uint)bVar8;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar8 + 0xe0000);
  bVar8 = bVar9;
  if (bVar7) {
    bVar8 = __DT_REL + 0x13a7f < unaff_r11 || unaff_r11 + -0x17000 < (Elf32_Rel *)(uint)bVar9;
  }
  bVar7 = bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar9 + 0xb8000);
  bVar9 = bVar8;
  if (bVar7) {
    bVar9 = (Elf32_Rel *)0x9400 < unaff_r11 || unaff_r11 + -0x1280 < (Elf32_Rel *)(uint)bVar8;
  }
  if (bVar7 && unaff_r11 == (Elf32_Rel *)(!bVar8 + 0x9400)) {
    param_3 = unaff_lr - (!bVar9 + 0x4000);
  }
  if (*(char *)(_UNK_012a61d0 + 0x12a5e00) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a61d4 + 0x12a5e14));
    *(undefined1 *)(_UNK_012a61d8 + 0x12a5e28) = 1;
  }
  iVar1 = **(int **)(_UNK_012a61dc + 0x12a5e30);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_012a61e0 + 0x12a5e58);
  }
  iVar1 = func_0x01f91f70(param_2,**(undefined4 **)(iVar1 + 0x5c),0);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*param_1 + 0x250))(param_1,*(undefined4 *)(*param_1 + 0x254)), iVar1 == 1
     )) {
    if (((*(byte *)(**(int **)(_UNK_012a61e4 + 0x12a5e9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a61e4 + 0x12a5e9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    func_0x029f82d0(&uStack_3c,0);
    uVar6 = uStack_3c;
    uStack_40 = uStack_38;
    uStack_44 = uStack_34;
    if (((*(byte *)(**(int **)(_UNK_012a61e8 + 0x12a5ed8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a61e8 + 0x12a5ed8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011dcde8(0);
    if (iVar1 != 0) {
      if (((*(byte *)(**(int **)(_UNK_012a61ec + 0x12a5f1c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a61ec + 0x12a5f1c) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar2 = (int *)func_0x011dcde8(0);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar2;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
              **(int **)(_UNK_012a61f0 + 0x12a5f6c)) {
            puVar3 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x180);
            goto LAB_012a5fc0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_012a61f0 + 0x12a5f6c),0x18);
LAB_012a5fc0:
      uVar4 = (*(code *)*puVar3)(piVar2,puVar3[1]);
      if (((*(byte *)(**(int **)(_UNK_012a61f4 + 0x12a5fe8) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_012a61f4 + 0x12a5fe8) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x029326a4(uVar4,0,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(_UNK_012a61f8 + 0x12a6028) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(_UNK_012a61f8 + 0x12a6028) + 0x70) == 0)) {
          func_0x00785150();
        }
        piVar2 = (int *)func_0x011dcde8(0);
        if (piVar2 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        iVar1 = *piVar2;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
                **(int **)(_UNK_012a61fc + 0x12a6070)) {
              puVar3 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x180);
              goto LAB_012a60c4;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_012a61fc + 0x12a6070),0x18);
LAB_012a60c4:
        iVar1 = (*(code *)*puVar3)(piVar2,puVar3[1]);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01f6d938(&uStack_3c,iVar1,0);
        uStack_40 = uStack_38;
        uStack_44 = uStack_34;
        uVar6 = uStack_3c;
      }
    }
    if (((*(byte *)(**(int **)(_UNK_012a6200 + 0x12a611c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_012a6200 + 0x12a611c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x01731450(0);
    func_0x01f6d938(&uStack_3c,param_1,0);
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_012a6204 + 0x12a6170) + 0x5c) + 0x2150);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01744ae0(iVar1,param_3,param_2,uStack_3c,uStack_38,uStack_34,uVar6,uStack_40,uStack_44,
                    uVar4,param_5,0);
  }
  return;
}


