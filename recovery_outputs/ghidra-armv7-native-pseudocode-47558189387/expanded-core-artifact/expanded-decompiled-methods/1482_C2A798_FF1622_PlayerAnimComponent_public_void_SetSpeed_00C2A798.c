/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A798
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetSpeed(float nRNjwVt, float YwjdfM, bool HyaIyVv = False) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetSpeed_00C2A798
 * Function entry: 00c2a798
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_SetSpeed_00C2A798(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r7;
  int *unaff_r10;
  
  if (param_1 == 0) {
    unaff_r7 = 0;
  }
  if (((*(byte *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a97c + 0xc2a7ac) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_00c2a980 + 0xc2a7d4));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00a3d2bc(iVar1,unaff_r7,0);
  if (iVar1 == 0) goto LAB_00c2a8fc;
  iVar2 = func_0x011b75e0(iVar1,0);
  if (iVar2 != 1) goto LAB_00c2a8fc;
  if (((*(byte *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2a984 + 0xc2a830) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x010f1a70(1,0);
  if (iVar2 == 3) {
    uVar4 = *(undefined4 *)(iVar1 + 0x28);
    iVar2 = **(int **)(_UNK_00c2a988 + 0xc2a870);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(_UNK_00c2a98c + 0xc2a898);
    }
    iVar2 = func_0x01f91f84(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
    if (iVar2 != 1) goto LAB_00c2a8c4;
    uVar4 = *(undefined4 *)(iVar1 + 0x28);
    piVar3 = *(int **)(_UNK_00c2a994 + 0xc2a8c4);
  }
  else {
LAB_00c2a8c4:
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    piVar3 = *(int **)(_UNK_00c2a990 + 0xc2a8d4);
  }
  if (((*(byte *)(*piVar3 + 0xbf) & 2) != 0) && (*(int *)(*piVar3 + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x00c1f7f0(uVar4);
LAB_00c2a8fc:
                    /* WARNING: Could not recover jumptable at 0x00c2a920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r10 + 0x3c0))();
  return;
}


