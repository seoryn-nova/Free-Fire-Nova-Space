/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BA48
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void SetAnimationSpeed(float aixgwfQ) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_SetAnimationSpeed_00C2BA48
 * Function entry: 00c2ba48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_SetAnimationSpeed_00C2BA48(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  ushort uVar5;
  
  uVar1 = func_0x027b2a90(*param_1);
  if (((*(byte *)(**(int **)(iRam00c2c2ac + 0xc2ba60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c2c2ac + 0xc2ba60) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(uVar1,0);
  piVar2 = (int *)func_0x00c123d4();
  uVar1 = func_0x01bf6c78(*(undefined4 *)(unaff_r4 + 0x198),0);
  if (piVar2 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = *piVar2;
  if (*(ushort *)(iVar3 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8) == **(int **)(iRam00c2c2b0 + 0xc2bac4))
      {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x1c8);
        goto LAB_00c2bf74;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(iRam00c2c2b0 + 0xc2bac4),0x21);
LAB_00c2bf74:
  (*(code *)*puVar4)(piVar2,uVar1,puVar4[1]);
  return;
}


