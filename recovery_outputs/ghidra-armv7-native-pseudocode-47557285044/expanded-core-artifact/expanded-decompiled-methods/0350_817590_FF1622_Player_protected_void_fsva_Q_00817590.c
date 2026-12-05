/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x817590
 * Type: Player
 * IL2CPP signature: protected void fsva{Q|(Player.Nn yfq{tix) { }
 * Ghidra function: FF1622_Player_protected_void_fsva_Q_00817590
 * Function entry: 00817590
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_void_fsva_Q_00817590(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort uVar5;
  int *piVar6;
  
  if (*(char *)(_UNK_00817660 + 0x8175a4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00817664 + 0x8175b8));
    *(undefined1 *)(_UNK_00817668 + 0x8175cc) = 1;
  }
  piVar6 = *(int **)(param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar6;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == **(int **)(_UNK_0081766c + 0x8175ec)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0x138);
        goto LAB_00817640;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_0081766c + 0x8175ec),0xf);
LAB_00817640:
  (*(code *)*puVar2)(piVar6,param_2,puVar2[1]);
  if (*(char *)(_UNK_0081970c + 0x81964c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00819710 + 0x819660));
    *(undefined1 *)(_UNK_00819714 + 0x819674) = 1;
  }
  piVar6 = *(int **)(param_1 + 0xc);
  if (piVar6 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  iVar1 = *piVar6;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8) == **(int **)(_UNK_00819718 + 0x819694)
         ) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xf0);
        goto FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar6,**(int **)(_UNK_00819718 + 0x819694),6);
FF1622_Player_public_void_ShowShieldAttackedEffect_008196E8:
  uVar3 = (*(code *)*puVar2)(piVar6,puVar2[1]);
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02804f8c + 0x2804f40);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02804f90);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar4 = func_0x02aecc5c(&UNK_02804f90);
      func_0x02aecb30(uVar4,0,0);
    }
    *(code **)(_UNK_02804fc4 + 0x2804f80) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02804f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar3);
  return;
}


