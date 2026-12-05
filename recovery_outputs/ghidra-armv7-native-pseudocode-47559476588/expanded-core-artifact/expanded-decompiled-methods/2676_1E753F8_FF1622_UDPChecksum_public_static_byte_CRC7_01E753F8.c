/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E753F8
 * Type: UDPChecksum
 * IL2CPP signature: public static byte CRC7(byte crcIn, byte v) { }
 * Ghidra function: FF1622_UDPChecksum_public_static_byte_CRC7_01E753F8
 * Function entry: 01e753f8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01e75520: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01e75524) */
/* WARNING: Removing unreachable block (ram,0x01e75534) */
/* WARNING: Removing unreachable block (ram,0x01e7553c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPChecksum_public_static_byte_CRC7_01E753F8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  
  if (((*(byte *)(*param_1 + 0xbf) & 2) != 0) && (*(int *)(*param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = 0;
  uVar1 = func_0x027a1578(**(undefined4 **)(_UNK_01e75584 + 0x1e75430));
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
    func_0x029314f4(0,uVar1,0);
    func_0x0079f71c(0);
  }
  else {
    func_0x029314f4();
    iVar4 = unaff_r5;
  }
  func_0x0292ecac(iVar4,0x34,0);
  *(int *)(unaff_r4 + 0xc) = unaff_r5;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02925a00();
  iVar4 = *(int *)(unaff_r4 + 0xc);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x24);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x029f48a8(**(undefined4 **)(_UNK_01e7558c + 0x1e7551c),0,uVar1,0);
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
  (*UNRECOVERED_JUMPTABLE)(iVar4,uVar3,uVar1);
  return;
}


