/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x86616C
 * Type: Player
 * IL2CPP signature: private void gwLxAQ(bool wCGPJzg) { }
 * Ghidra function: FF1622_Player_private_void_gw_LxAQ_0086616C
 * Function entry: 0086616c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


byte FF1622_Player_private_void_gw_LxAQ_0086616C(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  byte unaff_r4;
  int *piVar5;
  uint unaff_r7;
  int unaff_r8;
  
  if (((*(byte *)(param_3 + 0xb8) <= unaff_r7) &&
      (*(int *)(*(int *)(param_2 + 100) + (uint)*(byte *)(param_3 + 0xb8) * 4 + -4) == param_3)) &&
     (iVar4 = (**(code **)(param_2 + 0x3c8))(param_1,*(undefined4 *)(param_2 + 0x3cc)), iVar4 == 1))
  {
    if (((*(byte *)(**(int **)(iRam008661b4 + 0x865f94) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008661b4 + 0x865f94) + 0x70) == 0)) {
      func_0x00785150();
    }
    piVar1 = (int *)func_0x011c46dc(0);
    if (((*(byte *)(**(int **)(iRam008661b8 + 0x865fc8) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam008661b8 + 0x865fc8) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x027d5e2c(**(undefined4 **)(iRam008661bc + 0x865ff0));
    uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam008661c0 + 0x866008),0);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    piVar5 = (int *)0x0;
    uVar2 = func_0x019b9834(iVar4,**(undefined4 **)(iRam008661c4 + 0x866038),uVar2,0);
    if (piVar1 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    else {
      iVar4 = **(int **)(iRam008661c8 + 0x86605c);
      if (((uint)*(byte *)(*piVar1 + 0xb8) < (uint)*(byte *)(iVar4 + 0xb8)) ||
         (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4)) {
        func_0x0079f71c(0);
        iVar4 = **(int **)(iRam008661cc + 0x866094);
      }
      piVar5 = (int *)0x0;
      if ((uint)*(byte *)(iVar4 + 0xb8) <= (uint)*(byte *)(*piVar1 + 0xb8)) {
        if (*(int *)(*(int *)(*piVar1 + 100) + (uint)*(byte *)(iVar4 + 0xb8) * 4 + -4) != iVar4) {
          piVar1 = (int *)0x0;
        }
        piVar5 = piVar1;
      }
    }
    unaff_r4 = 0;
    func_0x00933d08(piVar5,uVar2,0x40000000,0);
  }
  if (((*(byte *)(**(int **)(iRam008661d0 + 0x8660f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam008661d0 + 0x8660f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar3 = (float)func_0x011df334(0);
  return unaff_r4 & *(float *)(unaff_r8 + 0x3bc) <= fVar3;
}


