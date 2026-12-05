/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC02EA8
 * Type: Vehicle
 * IL2CPP signature: protected void ^dWbT}Q(Bounds IyxY|Aa) { }
 * Ghidra function: FF1622_Vehicle_protected_void_dWbT_Q_00C02EA8
 * Function entry: 00c02ea8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_protected_void_dWbT_Q_00C02EA8(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int unaff_r5;
  int unaff_r8;
  int *piVar6;
  int iVar7;
  
  func_0x01f6f9c0();
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8();
  iVar1 = func_0x011c1d94(0);
  uVar2 = func_0x007ade20(**(undefined4 **)(iRam00c03040 + 0xc02ee8));
  func_0x01f6f9c0(uVar2);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar1,0x3cd,uVar2,0);
  iVar1 = 1;
  piVar6 = *(int **)(iRam00c03048 + 0xc02f40);
  do {
    piVar3 = (int *)func_0x00c01b18();
    if (piVar3 != (int *)0x0) {
      iVar7 = *piVar3;
      if (*(ushort *)(iVar7 + 0xb6) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar5 * 8) == *piVar6) {
            puVar4 = (undefined4 *)
                     (iVar7 + *(int *)(*(int *)(iVar7 + 0x58) + (uint)uVar5 * 8 + 4) * 8 + 0xf0);
            goto LAB_00c02fb0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar7 + 0xb6));
      }
      puVar4 = (undefined4 *)func_0x0076bdec(piVar3,*piVar6,6);
LAB_00c02fb0:
      (*(code *)*puVar4)(piVar3,puVar4[1]);
    }
    iVar1 = iVar1 + 1;
    if (iVar1 == 6) {
      iVar1 = *(int *)(unaff_r8 + 0x2c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00fc073c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00fc0744 + _UNK_00fc0740))(iVar1,**(undefined4 **)(iRam00c0304c + 0xc02fec));
      return;
    }
  } while( true );
}


