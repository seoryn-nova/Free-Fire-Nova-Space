/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167FDC4
 * Type: LevelReviveTower
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_LevelReviveTower_protected_override_int_GetMaxRepDataCount_0167FDC4
 * Function entry: 0167fdc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_LevelReviveTower_protected_override_int_GetMaxRepDataCount_0167FDC4
               (undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r8;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 uStack00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(iRam01680190 + 0x167fde8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01680190 + 0x167fde8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02931360(iVar1,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar4 = *(undefined4 *)(iVar1 + 700);
    if (((*(byte *)(**(int **)(iRam01680194 + 0x167fe38) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam01680194 + 0x167fe38) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar4);
    if (iVar1 == 1) {
      if (((*(byte *)(**(int **)(iRam01680198 + 0x167fe78) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam01680198 + 0x167fe78) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x011c1d94(0);
      uVar4 = func_0x007b3b9c(**(undefined4 **)(iRam0168019c + 0x167feb0),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      func_0x01f6eac0(iVar1,0x34,uVar4,0);
    }
  }
  if (((*(byte *)(**(int **)(iRam016801a0 + 0x167fee8) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam016801a0 + 0x167fee8) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam016801a4 + 0x167ff10));
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam016801a8 + 0x167ff2c) + 0x5c) + 0x2d04);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f9431c(iVar1,uVar4,0,0);
  piVar5 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 != **(int **)(iRam016801ac + 0x167ff70)) {
      piVar3 = (int *)0x0;
    }
    piVar5 = piVar3;
  }
  if (((*(byte *)(**(int **)(iRam016801b0 + 0x167ff88) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam016801b0 + 0x167ff88) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x02931360(piVar5,0);
  if (iVar1 == 1) {
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(piVar5,0);
    func_0x01f6d938(&uStack00000024);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02154(iVar1,uStack00000024,in_stack_00000028,in_stack_0000002c);
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812ee8(piVar5,0);
    iVar2 = *(int *)(unaff_r8 + 0x4c);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02c34(&uStack00000018,iVar2,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02a02e00(iVar1,uStack00000018,in_stack_0000001c,in_stack_00000020);
  }
  if (((*(byte *)(**(int **)(iRam016801b4 + 0x1680088) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam016801b4 + 0x1680088) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  iVar2 = *(int *)(unaff_r8 + 0x4c);
  uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam016801b8 + 0x16800c4) + 0x5c) + 0x2498);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a0208c(&uStack00000024,iVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017350b0(iVar1,uVar4,uStack00000024,in_stack_00000028);
  iVar1 = func_0x0280a20c();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  FUN_02813134(iVar1,0,0);
  return;
}


