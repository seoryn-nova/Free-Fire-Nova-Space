/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E755FC
 * Type: UDPChecksum
 * IL2CPP signature: public static byte CRC7(byte crcIn, byte[] buf, int Count, int offset = 0) { }
 * Ghidra function: FF1622_UDPChecksum_public_static_byte_CRC7_01E755FC
 * Function entry: 01e755fc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPChecksum_public_static_byte_CRC7_01E755FC(void)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_01e756b0 + 0x1e7562c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e756b0 + 0x1e7562c) + 0x70) == 0)) {
      func_0x00785150();
    }
    if (*(char *)(_UNK_02921084 + 0x292101c) == '\0') {
      func_0x02aeca40(**(undefined4 **)(_UNK_02921088 + 0x2921030));
      *(undefined1 *)(_UNK_0292108c + 0x2921044) = 1;
    }
    if (((*(byte *)(**(int **)(_UNK_02921090 + 0x292104c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_02921090 + 0x292104c) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    func_0x02920f50();
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_01e756ac + 0x1e7566c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e756ac + 0x1e7566c) + 0x70) == 0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_02920f40 + 0x2920ee4) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02920f44 + 0x2920ef8));
    *(undefined1 *)(_UNK_02920f48 + 0x2920f0c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02920f4c + 0x2920f14) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02920f4c + 0x2920f14) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029203d0 + 0x292037c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(_UNK_029203d4 + 0x292038c);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar2 = func_0x02aecc5c(_UNK_029203d8 + 0x29203a8);
      func_0x02aecb30(uVar2,0,0);
    }
    *(code **)(_UNK_029203dc + 0x29203c4) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x029203cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


