/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128CCC0
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void {hQfE~() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_hQfE_0128CCC0
 * Function entry: 0128ccc0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_MultiControllerVehicle_private_void_hQfE_0128CCC0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r8;
  int unaff_r9;
  bool in_ZR;
  undefined8 uVar10;
  
  if (!in_ZR) {
    if (((*(byte *)(**(int **)(iRam0128cee4 + 0x128ccd0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam0128cee4 + 0x128ccd0) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar10 = func_0x01f646cc(0);
    uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar8 = *(int *)(unaff_r8 + 0x34);
    uVar7 = *(uint *)(unaff_r9 + 0x18);
    if (iVar8 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = *(int *)(iVar8 + 0x14) + (uint)CARRY4(*(uint *)(iVar8 + 0x10),uVar7);
    if (uVar5 < uVar6 || uVar6 - uVar5 < (uint)((uint)uVar10 <= *(uint *)(iVar8 + 0x10) + uVar7)) {
      if (((*(byte *)(**(int **)(iRam0128cee8 + 0x128ce24) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0128cee8 + 0x128ce24) + 0x70) == 0)) {
        func_0x00785150();
      }
      piVar3 = (int *)func_0x011c46dc(0);
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      puVar4 = (undefined4 *)
               func_0x00784e5c(*(undefined4 *)
                                (*piVar3 + (uint)*(ushort *)
                                                  (**(int **)(iRam0128ceec + 0x128ce6c) + 0x28) * 8
                                + 0xc4));
      iVar8 = (*(code *)*puVar4)(piVar3);
      uVar9 = *(undefined4 *)(unaff_r9 + 0x2c);
      uVar2 = *(undefined4 *)(unaff_r8 + 0x34);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0128e184(iVar8,uVar2,uVar9);
    }
    else {
      if (((*(byte *)(**(int **)(iRam0128cef0 + 0x128cd38) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0128cef0 + 0x128cd38) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x01d154c8(**(undefined4 **)
                                (FF1622_MultiControllerVehicle_private_void_JvV_pCM_0128CD60 +
                                iRam0128cef4));
      if (((*(byte *)(**(int **)(iRam0128cef8 + 0x128cd74) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam0128cef8 + 0x128cd74) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x027d5e2c(**(undefined4 **)(iRam0128cefc + 0x128cd9c));
      uVar2 = func_0x007b3b9c(**(undefined4 **)(iRam0128cf00 + 0x128cdb4),0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = func_0x019b9834(iVar1,**(undefined4 **)(iRam0128cf04 + 0x128cde0),uVar2,0);
      if (iVar8 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fcd8dc(iVar8,uVar2,0);
      func_0x0128cf08();
    }
  }
  return;
}


