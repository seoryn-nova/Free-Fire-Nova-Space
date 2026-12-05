/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x11C1B40
 * Type: GameConfig
 * IL2CPP signature: public static bool get_PaymentShopFirst() { }
 * Ghidra function: FF1622_GameConfig_public_static_bool_get_PaymentShopFirst_011C1B40
 * Function entry: 011c1b40
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameConfig_public_static_bool_get_PaymentShopFirst_011C1B40
               (int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (in_ZR) {
    param_3 = 0x80 - (in_r12 + (uint)!in_CY);
  }
  if (*(char *)(_UNK_011c1d80 + 0x11c1b74) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_011c1d84 + 0x11c1b88),param_2,param_3);
    *(undefined1 *)(_UNK_011c1d88 + 0x11c1b9c) = 1;
  }
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_58 = 0;
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar6 = *(int *)(param_2 + 0xc);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x02090a88(iVar6,**(undefined4 **)(_UNK_011c1d8c + 0x11c1bd4));
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar6 = (**(code **)(*piVar2 + 0x118))(piVar2,*(undefined4 *)(*piVar2 + 0x11c));
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = *(uint *)(iVar6 + 0xc);
  if (uVar3 == 0) {
    uVar7 = func_0x007a068c();
    func_0x0079f670(uVar7,0,0);
    uVar3 = *(uint *)(iVar6 + 0xc);
    uVar7 = *(undefined4 *)(iVar6 + 0x10);
    if (uVar3 == 0) {
      uVar8 = func_0x007a068c();
      func_0x0079f670(uVar8,0,0);
      uVar3 = *(uint *)(iVar6 + 0xc);
    }
  }
  else {
    uVar7 = *(undefined4 *)(iVar6 + 0x10);
  }
  uVar8 = *(undefined4 *)(iVar6 + 0x14);
  if (uVar3 < 3) {
    uVar4 = func_0x007a068c();
    func_0x0079f670(uVar4,0,0);
    uVar3 = *(uint *)(iVar6 + 0xc);
    fVar9 = *(float *)(iVar6 + 0x28);
    if (uVar3 == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
      uVar3 = *(uint *)(iVar6 + 0xc);
    }
    fVar10 = *(float *)(iVar6 + 0x10);
    if (uVar3 < 3) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
      fVar11 = *(float *)(iVar6 + 0x2c);
      if (*(int *)(iVar6 + 0xc) == 0) {
        uVar4 = func_0x007a068c();
        func_0x0079f670(uVar4,0,0);
      }
      goto LAB_011c1cc4;
    }
  }
  else {
    fVar10 = *(float *)(iVar6 + 0x10);
    fVar9 = *(float *)(iVar6 + 0x28);
  }
  fVar11 = *(float *)(iVar6 + 0x2c);
LAB_011c1cc4:
  func_0x02920908(&uStack_58,uVar7,uVar8,fVar9 - fVar10,fVar11 - *(float *)(iVar6 + 0x14),0);
  uVar1 = uStack_4c;
  uVar4 = uStack_50;
  uVar8 = uStack_54;
  uVar7 = uStack_58;
  iVar6 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_2 + 8);
  if (iVar6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02f097a4(iVar6,uVar5,uVar7,uVar8,uVar4,uVar1,**(undefined4 **)(_UNK_011c1d90 + 0x11c1d30));
  return;
}


