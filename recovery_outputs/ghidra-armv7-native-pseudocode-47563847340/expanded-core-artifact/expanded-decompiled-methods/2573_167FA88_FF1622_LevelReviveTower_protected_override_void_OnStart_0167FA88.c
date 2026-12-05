/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167FA88
 * Type: LevelReviveTower
 * IL2CPP signature: protected override void OnStart() { }
 * Ghidra function: FF1622_LevelReviveTower_protected_override_void_OnStart_0167FA88
 * Function entry: 0167fa88
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x0167fac8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0167facc) */
/* WARNING: Removing unreachable block (ram,0x0167f4dc) */
/* WARNING: Removing unreachable block (ram,0x0167f500) */
/* WARNING: Removing unreachable block (ram,0x0167f51c) */
/* WARNING: Removing unreachable block (ram,0x0167f534) */
/* WARNING: Removing unreachable block (ram,0x0167f540) */
/* WARNING: Removing unreachable block (ram,0x0167f544) */
/* WARNING: Removing unreachable block (ram,0x0167f568) */
/* WARNING: Removing unreachable block (ram,0x0167f574) */
/* WARNING: Removing unreachable block (ram,0x0167f578) */
/* WARNING: Removing unreachable block (ram,0x0167f58c) */
/* WARNING: Removing unreachable block (ram,0x0167f594) */
/* WARNING: Removing unreachable block (ram,0x0167f59c) */
/* WARNING: Removing unreachable block (ram,0x0167f5b8) */
/* WARNING: Removing unreachable block (ram,0x0167f5c4) */
/* WARNING: Removing unreachable block (ram,0x0167f5c8) */
/* WARNING: Removing unreachable block (ram,0x0167f5e0) */
/* WARNING: Removing unreachable block (ram,0x0167f5f8) */
/* WARNING: Removing unreachable block (ram,0x0167f5fc) */
/* WARNING: Removing unreachable block (ram,0x0167f610) */
/* WARNING: Removing unreachable block (ram,0x0167f61c) */
/* WARNING: Removing unreachable block (ram,0x0167f620) */
/* WARNING: Removing unreachable block (ram,0x0167f668) */
/* WARNING: Removing unreachable block (ram,0x0167f670) */
/* WARNING: Removing unreachable block (ram,0x0167f678) */
/* WARNING: Removing unreachable block (ram,0x0167f690) */
/* WARNING: Removing unreachable block (ram,0x0167f6a0) */
/* WARNING: Removing unreachable block (ram,0x0167f6ac) */
/* WARNING: Removing unreachable block (ram,0x0167f6bc) */
/* WARNING: Removing unreachable block (ram,0x0167f6c8) */
/* WARNING: Removing unreachable block (ram,0x0167f6d0) */
/* WARNING: Removing unreachable block (ram,0x0167f6e4) */
/* WARNING: Removing unreachable block (ram,0x0167f6fc) */
/* WARNING: Removing unreachable block (ram,0x0167f708) */
/* WARNING: Removing unreachable block (ram,0x0167f70c) */
/* WARNING: Removing unreachable block (ram,0x0167f73c) */
/* WARNING: Removing unreachable block (ram,0x0167f744) */
/* WARNING: Removing unreachable block (ram,0x0167f778) */
/* WARNING: Removing unreachable block (ram,0x0167f780) */

void FF1622_LevelReviveTower_protected_override_void_OnStart_0167FA88
               (float param_1,undefined4 param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 uVar4;
  float unaff_r5;
  undefined4 uVar5;
  undefined4 unaff_r6;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 uVar8;
  undefined4 unaff_r9;
  undefined4 uVar9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 unaff_d8;
  int in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined1 uStack00000010;
  
  if (param_3 <= param_1) {
    param_3 = 1.0;
    *(undefined1 *)(unaff_r4 + 0x6c) = 0;
    uVar1 = 0x167facc;
    iVar3 = unaff_r4;
  }
  else {
    param_3 = (param_1 + unaff_r5) / param_3;
    *(float *)(unaff_r4 + 0xa0) = param_1 + unaff_r5;
    register0x00000054 = (BADSPACEBASE *)&uStack00000010;
    iVar3 = in_stack_00000000;
    unaff_r5 = in_stack_00000004;
    unaff_r11 = in_stack_00000008;
    uVar1 = in_stack_0000000c;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(float *)((int)register0x00000054 + -0x20) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x24) = iVar3;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  if (*(char *)(iRam0167f4cc + 0x167f3d8) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam0167f4d0 + 0x167f3ec));
    *(undefined1 *)(iRam0167f4d4 + 0x167f400) = 1;
  }
  uVar4 = *(undefined4 *)(unaff_r4 + 0x80);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x84);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x88);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x8c);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x90);
  uVar9 = *(undefined4 *)(unaff_r4 + 0x94);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x98);
  uVar8 = *(undefined4 *)(unaff_r4 + 0x9c);
  if (((*(byte *)(**(int **)(iRam0167f4d8 + 0x167f414) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0167f4d8 + 0x167f414) + 0x70) == 0)) {
    *(undefined4 *)((int)register0x00000054 + -0x44) = uVar1;
    *(undefined4 *)((int)register0x00000054 + -0x48) = uVar2;
    func_0x00785150();
    uVar2 = *(undefined4 *)((int)register0x00000054 + -0x48);
    uVar1 = *(undefined4 *)((int)register0x00000054 + -0x44);
  }
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
  *(float *)((int)register0x00000054 + -0x54) = param_3;
  *(undefined4 *)((int)register0x00000054 + -0x68) = uVar8;
  *(undefined4 *)((int)register0x00000054 + -100) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x60) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0x58) = uVar6;
  func_0x02939af0((undefined1 *)((int)register0x00000054 + -0x40),uVar1,uVar9,uVar2);
  iVar3 = *(int *)(unaff_r4 + 0x4c);
  uVar5 = *(undefined4 *)((int)register0x00000054 + -0x40);
  uVar2 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  uVar4 = *(undefined4 *)((int)register0x00000054 + -0x38);
  uVar1 = *(undefined4 *)((int)register0x00000054 + -0x34);
  if (iVar3 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)((int)register0x00000054 + -0x68) = uVar1;
  *(undefined4 *)((int)register0x00000054 + -100) = 0;
  func_0x02a02678(iVar3,uVar5,uVar2,uVar4);
  return;
}


