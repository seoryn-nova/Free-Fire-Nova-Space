/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0FA00
 * Type: Vehicle
 * IL2CPP signature: public virtual void SetVisibility(uint UOhq{XI, bool ieY) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_SetVisibility_00C0FA00
 * Function entry: 00c0fa00
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_SetVisibility_00C0FA00(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  func_0x01f6d974();
  uVar4 = unaff_r11[-6];
  uVar5 = unaff_r11[-5];
  uVar7 = unaff_r11[-4];
  uVar9 = unaff_r11[-3];
  uVar10 = unaff_r11[-2];
  uVar11 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = uVar11;
  unaff_r11[-3] = uVar10;
  unaff_r11[-4] = uVar9;
  unaff_r11[-5] = uVar7;
  unaff_r11[-6] = uVar5;
  unaff_r11[-7] = uVar4;
  if (*(char *)(_UNK_00e76a78 + 0xe767b4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00e76a7c + 0xe767c8),0);
    *(undefined1 *)(_UNK_00e76a80 + 0xe767dc) = 1;
  }
  piVar6 = (int *)unaff_r4[8];
  if (piVar6 != (int *)0x0) {
    iVar1 = *piVar6;
    if (*(ushort *)(iVar1 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) ==
            **(int **)(_UNK_00e76a84 + 0xe767f4)) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 200);
          goto LAB_00e76848;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00e76a84 + 0xe767f4),1);
LAB_00e76848:
    (*(code *)*puVar2)(piVar6,puVar2[1]);
    if (((*(byte *)(**(int **)(_UNK_00e76a88 + 0xe76864) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00e76a88 + 0xe76864) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00e76a8c + 0xe7688c));
    uVar4 = (**(code **)(*unaff_r4 + 0xf0))();
    piVar6 = (int *)unaff_r4[8];
    if (piVar6 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar3 = *piVar6;
    if (*(ushort *)(iVar3 + 0xb6) != 0) {
      uVar8 = 0;
      do {
        if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar8 * 8) ==
            **(int **)(_UNK_00e76a90 + 0xe768d0)) {
          puVar2 = (undefined4 *)
                   (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0xd0);
          goto LAB_00e76924;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iVar3 + 0xb6));
    }
    puVar2 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00e76a90 + 0xe768d0),2);
LAB_00e76924:
    uVar5 = (*(code *)*puVar2)(piVar6,puVar2[1]);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r11[-8] = 0;
    iVar1 = func_0x01f943a8(iVar1,uVar4,uVar5,1);
    if (iVar1 == 0) {
      if (((*(byte *)(**(int **)(_UNK_00e76a94 + 0xe76978) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e76a94 + 0xe76978) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0280c600(**(undefined4 **)(_UNK_00e76a98 + 0xe769a4),0);
      piVar6 = (int *)unaff_r4[8];
      if (piVar6 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar6;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8) ==
              **(int **)(_UNK_00e76a9c + 0xe769cc)) {
            puVar2 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar8 * 8 + 4) * 8 + 0xd0);
            goto LAB_00e76a20;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar2 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00e76a9c + 0xe769cc),2);
LAB_00e76a20:
      uVar4 = (*(code *)*puVar2)(piVar6,puVar2[1]);
      if (((*(byte *)(**(int **)(_UNK_00e76aa0 + 0xe76a44) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00e76aa0 + 0xe76a44) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x0293210c(uVar4,0);
    }
    unaff_r4[8] = 0;
  }
  return;
}


