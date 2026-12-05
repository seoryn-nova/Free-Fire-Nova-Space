/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x88FEAC
 * Type: Player
 * IL2CPP signature: private void zyNT]q(Vector3 o{A~FU|) { }
 * Ghidra function: FF1622_Player_private_void_zyNT_q_0088FEAC
 * Function entry: 0088feac
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_zyNT_q_0088FEAC(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  ushort uVar3;
  uint unaff_r7;
  
  while (unaff_r5 != param_2) {
    unaff_r7 = unaff_r7 + 1;
    if (param_3 <= (unaff_r7 & 0xffff)) {
      puVar1 = (undefined4 *)func_0x0076bdec();
      goto LAB_00890230;
    }
    unaff_r6 = unaff_r7 & 0xffff;
    unaff_r5 = *(int *)(param_4 + unaff_r6 * 8);
  }
  puVar1 = (undefined4 *)(param_1 + *(int *)(param_4 + unaff_r6 * 8 + 4) * 8 + 0xd8);
LAB_00890230:
  (*(code *)*puVar1)();
  if (unaff_r4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar2 = *unaff_r4;
  if (*(ushort *)(iVar2 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar3 * 8) == **(int **)(_UNK_00890318 + 0x890264)
         ) {
        puVar1 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 0xd8);
        goto FF1622_T04404_M0001_v_u_lmI;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar2 + 0xb6));
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
FF1622_T04404_M0001_v_u_lmI:
  (*(code *)*puVar1)();
  return;
}


