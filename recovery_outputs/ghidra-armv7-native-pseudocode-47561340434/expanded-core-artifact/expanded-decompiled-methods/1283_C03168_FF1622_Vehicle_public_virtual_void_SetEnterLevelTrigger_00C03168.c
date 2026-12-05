/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC03168
 * Type: Vehicle
 * IL2CPP signature: public virtual void SetEnterLevelTrigger(VehicleCollision AXr{HtW, Collider mvYAplG, bool KZhaUNp) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_SetEnterLevelTrigger_00C03168
 * Function entry: 00c03168
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_void_SetEnterLevelTrigger_00C03168(void)

{
  float fVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  float fVar8;
  
  if (*(char *)(_UNK_00c03400 + 0xc03174) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c03404 + 0xc03188));
    *(undefined1 *)(_UNK_00c03408 + 0xc0319c) = 1;
  }
  fVar8 = *(float *)(unaff_r4 + 0x40);
  fVar1 = (float)func_0x02a00da4(0);
  iVar3 = *(int *)(unaff_r4 + 0x30);
  *(float *)(unaff_r4 + 0x40) = fVar8 - fVar1;
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0744(iVar3,0,0);
  uVar7 = (uint)*(float *)(unaff_r4 + 0x40);
  uVar5 = uVar7 / 0x3c;
  *(uint *)(unaff_r4 + 0x38) = uVar5;
  *(uint *)(unaff_r4 + 0x3c) = uVar7 + (uVar5 * 0x10 - uVar7 / 0x3c) * -4;
  if (uVar7 >> 3 < 0x4b) {
    iVar3 = *(int *)(unaff_r4 + 0x30);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc0750(iVar3,**(undefined4 **)(_UNK_00c0340c + 0xc03230),0);
    uVar5 = *(uint *)(unaff_r4 + 0x38);
  }
  iVar3 = *(int *)(unaff_r4 + 0x30);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc075c(iVar3,uVar5,0);
  iVar3 = *(int *)(unaff_r4 + 0x30);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc0750(iVar3,**(undefined4 **)(_UNK_00c03410 + 0xc03284),0);
  uVar5 = *(uint *)(unaff_r4 + 0x3c);
  if (uVar5 < 10) {
    iVar3 = *(int *)(unaff_r4 + 0x30);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00fc0750(iVar3,**(undefined4 **)(_UNK_00c03414 + 0xc032bc),0);
    uVar5 = *(uint *)(unaff_r4 + 0x3c);
  }
  iVar3 = *(int *)(unaff_r4 + 0x30);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00fc075c(iVar3,uVar5,0);
  piVar4 = *(int **)(unaff_r4 + 0x30);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar2 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
  uVar6 = *(undefined4 *)(unaff_r4 + 0x34);
  if (((*(byte *)(**(int **)(_UNK_00c03418 + 0xc03328) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c03418 + 0xc03328) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x027a2638(uVar2,uVar6,0);
  if (iVar3 == 1) {
    iVar3 = *(int *)(unaff_r4 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    piVar4 = *(int **)(unaff_r4 + 0x30);
    iVar3 = *(int *)(iVar3 + 0x2c);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    uVar2 = (**(code **)(*piVar4 + 0xd8))(piVar4,*(undefined4 *)(*piVar4 + 0xdc));
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    func_0x024f53d4(iVar3,uVar2,0);
    iVar3 = *(int *)(unaff_r4 + 0x20);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = *(int *)(iVar3 + 0x2c);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = func_0x024f53cc(iVar3,0);
    *(undefined4 *)(unaff_r4 + 0x34) = uVar2;
  }
  return;
}


