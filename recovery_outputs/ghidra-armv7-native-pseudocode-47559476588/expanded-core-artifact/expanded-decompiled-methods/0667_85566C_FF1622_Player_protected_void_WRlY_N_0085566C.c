/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85566C
 * Type: Player
 * IL2CPP signature: protected void WRlYN() { }
 * Ghidra function: FF1622_Player_protected_void_WRlY_N_0085566C
 * Function entry: 0085566c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_Player_protected_void_WRlY_N_0085566C(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r4;
  ushort uVar4;
  
  if (param_2 == 0) {
    func_0x00785150();
  }
  iVar1 = func_0x00bcdf38();
  if (iVar1 == 1) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x02090a88();
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar4 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) ==
              **(int **)(_UNK_0085576c + 0x8556d0)) {
            puVar3 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xe0);
            goto LAB_00855730;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar3 = (undefined4 *)func_0x0076bdec(piVar2,**(int **)(_UNK_0085576c + 0x8556d0),4);
LAB_00855730:
      iVar1 = (*(code *)*puVar3)(piVar2,puVar3[1]);
      if (iVar1 == 0) {
        return (int *)0x0;
      }
      return piVar2;
    }
  }
  return (int *)0x0;
}


