/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x819958
 * Type: Player
 * IL2CPP signature: public virtual bool IsLocalTeammate() { }
 * Ghidra function: FF1622_Player_public_virtual_bool_IsLocalTeammate_00819958
 * Function entry: 00819958
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_Player_public_virtual_bool_IsLocalTeammate_00819958(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_r5;
  int *piVar4;
  undefined4 uVar5;
  ushort uVar6;
  int unaff_r7;
  
  uVar3 = (uint)*(byte *)(*param_2 + 0xb8);
  if (uVar3 <= *(byte *)(param_3 + 0xb8)) {
    if (*(int *)(*(int *)(param_3 + 100) + uVar3 * 4 + -4) != *param_2) {
      param_1 = 0;
    }
    unaff_r7 = param_1;
  }
  if (((*(byte *)(**(int **)(_UNK_00819ad0 + 0x819990) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00819ad0 + 0x819990) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar5 = 0;
  iVar1 = func_0x00bcdfc8(unaff_r7,0,0);
  if (iVar1 == 0) {
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    uVar5 = func_0x00aadf54(unaff_r7,0);
    if (((*(byte *)(**(int **)(_UNK_00819ad4 + 0x8199f4) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00819ad4 + 0x8199f4) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x00bcdf38(uVar5,0,0);
    if (iVar1 == 1) {
      piVar4 = *(int **)(unaff_r5 + 0xc);
      if (piVar4 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar1 = *piVar4;
      if (*(ushort *)(iVar1 + 0xb6) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8) ==
              **(int **)(_UNK_00819ad8 + 0x819a4c)) {
            puVar2 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar6 * 8 + 4) * 8 + 0xd8);
            goto LAB_00819aa0;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(ushort *)(iVar1 + 0xb6));
      }
      puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_00819ad8 + 0x819a4c),3);
LAB_00819aa0:
      (*(code *)*puVar2)(piVar4);
    }
  }
  return uVar5;
}


