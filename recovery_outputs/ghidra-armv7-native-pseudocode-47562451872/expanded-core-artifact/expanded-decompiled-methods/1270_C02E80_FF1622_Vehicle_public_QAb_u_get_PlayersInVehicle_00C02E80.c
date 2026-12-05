/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC02E80
 * Type: Vehicle
 * IL2CPP signature: public {QAb~u[] get_PlayersInVehicle() { }
 * Ghidra function: FF1622_Vehicle_public_QAb_u_get_PlayersInVehicle_00C02E80
 * Function entry: 00c02e80
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_QAb_u_get_PlayersInVehicle_00C02E80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int unaff_r5;
  int unaff_r8;
  int *piVar6;
  int iVar7;
  
  uVar1 = func_0x007ade20(**(undefined4 **)
                            (FF1622_Vehicle_public_float_get_TargetCameraHeight_00C02E88 + param_1))
  ;
  func_0x01f6f9c0(uVar1);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8();
  iVar2 = func_0x011c1d94(0);
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00c03040 + 0xc02ee8));
  func_0x01f6f9c0(uVar1);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6f6a8(iVar2,0x3cd,uVar1,0);
  iVar2 = 1;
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
    iVar2 = iVar2 + 1;
    if (iVar2 == 6) {
      iVar2 = *(int *)(unaff_r8 + 0x2c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
                    /* WARNING: Could not recover jumptable at 0x00fc073c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&SUB_00fc0744 + _UNK_00fc0740))(iVar2,**(undefined4 **)(iRam00c0304c + 0xc02fec));
      return;
    }
  } while( true );
}


