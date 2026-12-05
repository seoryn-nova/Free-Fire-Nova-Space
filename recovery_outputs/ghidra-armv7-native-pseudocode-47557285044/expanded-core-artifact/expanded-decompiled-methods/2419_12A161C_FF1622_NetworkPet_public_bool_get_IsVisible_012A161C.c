/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A161C
 * Type: NetworkPet
 * IL2CPP signature: public bool get_IsVisible() { }
 * Ghidra function: FF1622_NetworkPet_public_bool_get_IsVisible_012A161C
 * Function entry: 012a161c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_bool_get_IsVisible_012A161C(char *param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r4;
  int unaff_r11;
  undefined8 uVar8;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  
  if (*param_1 == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012a1804 + 0x12a1634));
    FF1622_NetworkPet_protected_void_B_H_HYd_012A1648[_UNK_012a1808] = (code)0x1;
  }
  *(undefined4 *)(unaff_r11 + -0x24) = 0;
  *(undefined4 *)(unaff_r11 + -0x28) = 0;
  *(undefined4 *)(unaff_r11 + -0x20) = 0;
  func_0x02a03914(unaff_r11 + -0x28,0,0x3e99999a,0);
  uVar6 = *(undefined4 *)(unaff_r11 + -0x24);
  uVar7 = *(undefined4 *)(unaff_r11 + -0x20);
  piVar1 = *(int **)(_UNK_012a180c + 0x12a1690);
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r11 + -0x28);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar7;
  *(undefined4 *)(unaff_r4 + 0x40) = 0x3f2b851f;
  iVar2 = *piVar1;
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_012a1810 + 0x12a16bc);
  }
  puVar3 = *(undefined8 **)(iVar2 + 0x5c);
  uVar8 = puVar3[1];
  puVar4 = *(undefined4 **)(_UNK_012a1814 + 0x12a16d4);
  uVar6 = *(undefined4 *)(puVar3 + 2);
  uVar7 = *(undefined4 *)((int)puVar3 + 0x14);
  *(undefined8 *)(unaff_r4 + 0x48) = *puVar3;
  *(undefined8 *)(unaff_r4 + 0x50) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x5c) = uVar7;
  uVar6 = func_0x007ade20(*puVar4);
  func_0x01064f3c(uVar6,0);
  iVar2 = _UNK_012a1818;
  *(undefined4 *)(unaff_r4 + 0x10c) = uVar6;
  *(undefined4 *)(unaff_r4 + 0x110) = 0xbf800000;
  piVar1 = *(int **)(iVar2 + 0x12a1714);
  *(undefined4 *)(unaff_r4 + 0x118) = 100;
  puVar4 = *(undefined4 **)(*piVar1 + 0x5c);
  uVar7 = *puVar4;
  uVar5 = puVar4[1];
  in_stack_00000034 = 0;
  uStack00000030 = 0;
  in_stack_00000038 = 0;
  func_0x02a03914(&uStack00000030,0,0,0);
  uVar6 = func_0x007ade20(**(undefined4 **)(_UNK_012a181c + 0x12a1768));
  func_0x00cfdc84(uVar6,in_stack_00000034,uVar7,uVar5);
  iVar2 = _UNK_012a1820;
  *(undefined4 *)(unaff_r4 + 0x128) = 1;
  puVar4 = *(undefined4 **)(iVar2 + 0x12a17bc);
  *(undefined4 *)(unaff_r4 + 0x11c) = uVar6;
  *(undefined1 *)(unaff_r4 + 0x13c) = 1;
  *(undefined4 *)(unaff_r4 + 0x140) = 0x3e4ccccd;
  *(undefined1 *)(unaff_r4 + 0x154) = 1;
  uVar6 = func_0x007ade20(*puVar4);
  func_0x01399b6c(uVar6,**(undefined4 **)
                          (_FF1622_NetworkPet_public_bool_get_IsActive_012A1824 + 0x12a17e0));
  *(undefined4 *)(unaff_r4 + 0x164) = uVar6;
  func_0x00feb7e0();
  return;
}


