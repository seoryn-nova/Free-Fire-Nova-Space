/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1044B84
 * Type: PCMatchGameClient
 * IL2CPP signature: public override void OnDisconnected(DisconnectedReason reason) { }
 * Ghidra function: FF1622_PCMatchGameClient_public_override_void_OnDisconnected_01044B84
 * Function entry: 01044b84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PCMatchGameClient_public_override_void_OnDisconnected_01044B84(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int in_stack_00000000;
  
  do {
    func_0x0079f71c(param_1);
    do {
      iVar1 = func_0x01399aac(unaff_r7,unaff_r6,*unaff_r9);
      if (iVar1 != 0) {
        iVar1 = *(int *)(unaff_r5 + 0x10);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x01399aac(iVar1,unaff_r6,*unaff_r4);
        if (*(uint *)(unaff_r10 + 0xc) <= unaff_r6) {
          uVar2 = func_0x007a068c();
          func_0x0079f670(uVar2,0,0);
        }
        uVar2 = *(undefined4 *)(in_stack_00000000 + unaff_r6 * 4);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined4 *)(iVar1 + 0x1c) = uVar2;
      }
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r10 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r7 = *(int *)(unaff_r5 + 0x10);
      if (*(int *)(unaff_r10 + 0xc) <= (int)unaff_r6) {
        iVar1 = **(int **)(_UNK_01044ce4 + 0x1044c30);
        if (**(int **)(iVar1 + 0x5c) == 0) {
          uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01044ce8 + 0x1044c4c));
          func_0x02bcab98(uVar2,0,**(undefined4 **)(_UNK_01044cf0 + 0x1044c64),
                          **(undefined4 **)(_UNK_01044cec + 0x1044c68));
          piVar3 = *(int **)(_UNK_01044cf4 + 0x1044c84);
          **(undefined4 **)(*piVar3 + 0x5c) = uVar2;
          iVar1 = *piVar3;
        }
        uVar2 = **(undefined4 **)(iVar1 + 0x5c);
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
                    /* WARNING: Could not recover jumptable at 0x01399ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&SUB_01399cb0 + _UNK_01399cac))
                  (unaff_r7,uVar2,
                   **(undefined4 **)
                     (FF1622_PCMatchGameClient_public_override_bool_Send_01044CB4 +
                     _UNK_01044cf8 + 4));
        return;
      }
    } while (unaff_r7 != 0);
    param_1 = 0;
  } while( true );
}


