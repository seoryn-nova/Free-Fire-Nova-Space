/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128ED9C
 * Type: MultiControllerVehicle
 * IL2CPP signature: public override void StartParachute() { }
 * Ghidra function: FF1622_MultiControllerVehicle_public_override_void_StartParachute_0128ED9C
 * Function entry: 0128ed9c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_MultiControllerVehicle_public_override_void_StartParachute_0128ED9C(undefined4 param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int iVar2;
  undefined4 *unaff_r11;
  undefined4 uStack0000000c;
  
  uStack0000000c = param_1;
  func_0x01e68fec();
  iVar2 = *(int *)(unaff_r4 + 0x40);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = *(int *)(iVar2 + 0x18);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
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
  (*UNRECOVERED_JUMPTABLE)(iVar2,0);
  return;
}


