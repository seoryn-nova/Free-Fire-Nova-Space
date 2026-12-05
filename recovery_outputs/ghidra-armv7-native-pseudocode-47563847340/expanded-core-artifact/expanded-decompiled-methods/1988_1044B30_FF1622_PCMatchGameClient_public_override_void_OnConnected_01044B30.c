/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1044B30
 * Type: PCMatchGameClient
 * IL2CPP signature: public override void OnConnected(bool result) { }
 * Ghidra function: FF1622_PCMatchGameClient_public_override_void_OnConnected_01044B30
 * Function entry: 01044b30
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PCMatchGameClient_public_override_void_OnConnected_01044B30(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int unaff_r6;
  uint uVar6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar7;
  int unaff_r10;
  char in_NG;
  char in_OV;
  
  while (in_NG != in_OV) {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac(unaff_r7,unaff_r6,*unaff_r8);
    if (iVar1 != 0) {
      iVar1 = *(int *)(unaff_r5 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar4 = (int *)func_0x01399aac(iVar1,unaff_r6,*unaff_r9);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar4 + 0xe0))(piVar4,*(undefined4 *)(*piVar4 + 0xe4));
    }
    unaff_r6 = unaff_r6 + 1;
    iVar1 = *(int *)(unaff_r5 + 0x10);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aa0(iVar1,*unaff_r4);
    unaff_r7 = *(int *)(unaff_r5 + 0x10);
    in_OV = SBORROW4(unaff_r6,iVar1);
    in_NG = unaff_r6 - iVar1 < 0;
  }
  if ((unaff_r7 == 0) ||
     (iVar1 = func_0x01399aa0(unaff_r7,**(undefined4 **)(iRam01044ce0 + 0x1044b48)), iVar1 == 0)) {
    return;
  }
  uVar6 = 0;
  puVar7 = *(undefined4 **)(iRam01044cfc + 0x1044b70);
  puVar5 = *(undefined4 **)(iRam01044d00 + 0x1044b78);
  while( true ) {
    if (unaff_r10 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(unaff_r5 + 0x10);
    if (*(int *)(unaff_r10 + 0xc) <= (int)uVar6) break;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x01399aac(iVar1,uVar6,*puVar7);
    if (iVar1 != 0) {
      iVar1 = *(int *)(unaff_r5 + 0x10);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x01399aac(iVar1,uVar6,*puVar5);
      if (*(uint *)(unaff_r10 + 0xc) <= uVar6) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      uVar3 = *(undefined4 *)(unaff_r10 + 0x10 + uVar6 * 4);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    }
    uVar6 = uVar6 + 1;
  }
  iVar2 = **(int **)(iRam01044ce4 + 0x1044c30);
  if (**(int **)(iVar2 + 0x5c) == 0) {
    uVar3 = func_0x007ade20(**(undefined4 **)(iRam01044ce8 + 0x1044c4c));
    func_0x02bcab98(uVar3,0,**(undefined4 **)(iRam01044cf0 + 0x1044c64),
                    **(undefined4 **)(iRam01044cec + 0x1044c68));
    piVar4 = *(int **)(iRam01044cf4 + 0x1044c84);
    **(undefined4 **)(*piVar4 + 0x5c) = uVar3;
    iVar2 = *piVar4;
  }
  uVar3 = **(undefined4 **)(iVar2 + 0x5c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01399ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_01399cb0 + _UNK_01399cac))
            (iVar1,uVar3,
             **(undefined4 **)
               (FF1622_PCMatchGameClient_public_override_bool_Send_01044CB4 + iRam01044cf8 + 4));
  return;
}


