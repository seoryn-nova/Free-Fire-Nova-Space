/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8538F8
 * Type: Player
 * IL2CPP signature: public int get_MaxHypeLevel() { }
 * Ghidra function: FF1622_Player_public_int_get_MaxHypeLevel_008538F8
 * Function entry: 008538f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FF1622_Player_public_int_get_MaxHypeLevel_008538F8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *unaff_r4;
  int *piVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  
  if (param_1 == 0) {
    uVar5 = (**(code **)(*unaff_r4 + 0x480))();
    param_2 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    if (iVar1 == 1) {
      if ((unaff_r4[0x6e] != 0) && (param_2 = unaff_r4[0x6d], param_2 == 0)) {
        return (ulonglong)(*(int *)(unaff_r4[0x6e] + 0xc) != 0);
      }
    }
    else {
      piVar4 = (int *)unaff_r4[0x6a];
      if (piVar4 != (int *)0x0) {
        iVar1 = unaff_r4[0x6d];
      }
      if (piVar4 != (int *)0x0 && iVar1 != 2) {
        iVar1 = *piVar4;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar3 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) ==
                **(int **)(_UNK_008539e8 + 0x85396c)) {
              puVar2 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0xc0);
              goto LAB_008539c0;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_008539e8 + 0x85396c),0);
LAB_008539c0:
                    /* WARNING: Could not recover jumptable at 0x008539d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)*puVar2)(piVar4,puVar2[1]);
        return uVar6;
      }
    }
  }
  return (ulonglong)param_2 << 0x20;
}


