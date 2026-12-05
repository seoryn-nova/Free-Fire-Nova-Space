/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC02F5C
 * Type: Vehicle
 * IL2CPP signature: public virtual bool get_IsInWater() { }
 * Ghidra function: FF1622_Vehicle_public_virtual_bool_get_IsInWater_00C02F5C
 * Function entry: 00c02f5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_virtual_bool_get_IsInWater_00C02F5C(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int in_r12;
  
  do {
    if (*(ushort *)(in_r12 + 0xb6) != 0) {
      uVar2 = 0;
      do {
        if (*(int *)(*(int *)(in_r12 + 0x58) + (uint)uVar2 * 8) == param_2) {
          puVar1 = (undefined4 *)
                   (in_r12 + *(int *)(*(int *)(in_r12 + 0x58) + (uint)uVar2 * 8 + 4) * 8 + 0xf0);
          goto LAB_00c02fb0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(in_r12 + 0xb6));
    }
    puVar1 = (undefined4 *)func_0x0076bdec(unaff_r6,param_2,6);
LAB_00c02fb0:
    (*(code *)*puVar1)(unaff_r6,puVar1[1]);
    do {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r5 == 6) {
        iVar3 = *(int *)(unaff_r8 + 0x2c);
        if (iVar3 == 0) {
          func_0x0079f71c(0);
        }
                    /* WARNING: Could not recover jumptable at 0x00fc073c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&SUB_00fc0744 + _UNK_00fc0740))(iVar3,**(undefined4 **)(iRam00c0304c + 0xc02fec))
        ;
        return;
      }
      unaff_r6 = (int *)func_0x00c01b18();
    } while (unaff_r6 == (int *)0x0);
    in_r12 = *unaff_r6;
    param_2 = *unaff_r9;
  } while( true );
}


