/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E75554
 * Type: UDPChecksum
 * IL2CPP signature: public static byte CRC7(byte crcIn, byte[] buf) { }
 * Ghidra function: FF1622_UDPChecksum_public_static_byte_CRC7_01E75554
 * Function entry: 01e75554
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPChecksum_public_static_byte_CRC7_01E75554
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r11;
  
  uVar4 = unaff_r11[-5];
  uVar5 = unaff_r11[-4];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-6];
  unaff_r11[-2] = unaff_r11[-7];
  uVar1 = func_0x029f48a8(param_2,0);
  uVar2 = unaff_r11[-2];
  uVar3 = unaff_r11[-1];
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = uVar5;
  unaff_r11[-2] = uVar4;
  unaff_r11[-3] = uVar3;
  unaff_r11[-4] = uVar2;
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0292645c + 0x292640c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_02926460);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(&UNK_02926460);
      func_0x02aecb30(uVar2,0,0);
    }
    *(code **)(_UNK_029264a0 + 0x292644c) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02926458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar1,param_3);
  return;
}


