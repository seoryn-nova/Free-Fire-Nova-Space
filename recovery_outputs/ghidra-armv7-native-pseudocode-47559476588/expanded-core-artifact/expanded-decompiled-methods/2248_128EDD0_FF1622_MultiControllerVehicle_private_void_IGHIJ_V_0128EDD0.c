/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128EDD0
 * Type: MultiControllerVehicle
 * IL2CPP signature: private void IGHIJ[V() { }
 * Ghidra function: FF1622_MultiControllerVehicle_private_void_IGHIJ_V_0128EDD0
 * Function entry: 0128edd0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_private_void_IGHIJ_V_0128EDD0(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *unaff_r11;
  
  func_0x0079f71c();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


