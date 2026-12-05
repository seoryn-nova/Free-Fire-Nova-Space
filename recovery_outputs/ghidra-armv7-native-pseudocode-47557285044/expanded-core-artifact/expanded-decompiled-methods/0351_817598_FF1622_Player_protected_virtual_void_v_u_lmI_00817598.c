/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x817598
 * Type: Player
 * IL2CPP signature: protected virtual void v~u|lmI() { }
 * Ghidra function: FF1622_Player_protected_virtual_void_v_u_lmI_00817598
 * Function entry: 00817598
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_v_u_lmI_00817598(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar4;
  int *piVar5;
  int unaff_r9;
  
  if (*(char *)(param_1 + 0x8175a4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00817664 + 0x8175b8));
    *(undefined1 *)(_UNK_00817668 + 0x8175cc) = 1;
  }
  piVar5 = *(int **)(unaff_r9 + 0xc);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar5;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) == **(int **)(_UNK_0081766c + 0x8175ec)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0x138);
        goto LAB_00817640;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_0081766c + 0x8175ec),0xf);
LAB_00817640:
  (*(code *)*puVar2)(piVar5,param_2,puVar2[1]);
  if (*(char *)(_UNK_0081970c + 0x81964c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00819710 + 0x819660));
    *(undefined1 *)(_UNK_00819714 + 0x819674) = 1;
  }
  piVar5 = *(int **)(unaff_r9 + 0xc);
  if (piVar5 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar5;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8) == **(int **)(_UNK_00819718 + 0x819694)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xf0);
        goto FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar5,**(int **)(_UNK_00819718 + 0x819694),6);
FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8:
  (*(code *)*puVar2)(piVar5,puVar2[1]);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02804f8c + 0x2804f40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02804f90);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_02804f90);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_02804fc4 + 0x2804f80) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02804f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


