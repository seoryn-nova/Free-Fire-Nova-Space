/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2BBA0
 * Type: PlayerAnimComponent
 * IL2CPP signature: private bool bkqAtvH(AnimationClip ^AYVUf{) { }
 * Ghidra function: FF1622_PlayerAnimComponent_private_bool_bkqAtvH_00C2BBA0
 * Function entry: 00c2bba0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_private_bool_bkqAtvH_00C2BBA0(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  ushort uVar5;
  
  func_0x00785150();
  func_0x013530f4();
  piVar1 = (int *)func_0x00c123d4();
  uVar2 = func_0x01bf6c78(*(undefined4 *)(unaff_r4 + 0x19c),0);
  if (piVar1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar3 = *piVar1;
  if (*(ushort *)(iVar3 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8) == **(int **)(iRam00c2c2a0 + 0xc2bbec))
      {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x1d0);
        goto LAB_00c2bf74;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xb6));
  }
  puVar4 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(iRam00c2c2a0 + 0xc2bbec),0x22);
LAB_00c2bf74:
  (*(code *)*puVar4)(piVar1,uVar2,puVar4[1]);
  return;
}


