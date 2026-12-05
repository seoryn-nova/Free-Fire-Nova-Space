/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x85561C
 * Type: Player
 * IL2CPP signature: public virtual bool RequestStopResure() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_RequestStopResure_0085561C
 * Function entry: 0085561c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FF1622_Player_public_virtual_bool_RequestStopResure_0085561C(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int unaff_r4;
  ushort uVar5;
  
  iVar1 = func_0x00bcdf38(param_1,0,0);
  if (iVar1 == 1) {
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00f1a7b4();
    if (((*(byte *)(**(int **)(_UNK_00855764 + 0x85565c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00855764 + 0x85565c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00bcdf38(iVar1,0,0);
    if (iVar2 == 1) {
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      piVar3 = (int *)func_0x02090a88(iVar1,**(undefined4 **)(_UNK_00855768 + 0x8556ac));
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        if (*(ushort *)(iVar1 + 0xb6) != 0) {
          uVar5 = 0;
          do {
            if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) ==
                **(int **)(_UNK_0085576c + 0x8556d0)) {
              puVar4 = (undefined4 *)
                       (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xe0);
              goto LAB_00855730;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
        }
        puVar4 = (undefined4 *)func_0x0076bdec(piVar3,**(int **)(_UNK_0085576c + 0x8556d0),4);
LAB_00855730:
        iVar1 = (*(code *)*puVar4)(piVar3,puVar4[1]);
        if (iVar1 == 0) {
          return (int *)0x0;
        }
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}


