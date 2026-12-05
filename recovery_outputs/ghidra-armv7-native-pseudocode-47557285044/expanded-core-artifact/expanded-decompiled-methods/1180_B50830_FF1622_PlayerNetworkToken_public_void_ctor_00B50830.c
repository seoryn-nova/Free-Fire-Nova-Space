/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB50830
 * Type: PlayerNetworkToken
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_PlayerNetworkToken_public_void_ctor_00B50830
 * Function entry: 00b50830
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetworkToken_public_void_ctor_00B50830(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(_UNK_00b50bc4 + 0xb50844) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00b50bc8 + 0xb50858));
    *(undefined1 *)(_UNK_00b50bcc + 0xb5086c) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x020903f4(param_2,**(undefined4 **)(_UNK_00b50bd0 + 0xb50884));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50be0 + 0xb508dc),
                            **(undefined4 **)(_UNK_00b50bdc + 0xb508d8));
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50bd8 + 0xb508ac),
                            **(undefined4 **)(_UNK_00b50bd4 + 0xb508a8));
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50be8 + 0xb50908),
                          **(undefined4 **)(_UNK_00b50be4 + 0xb50904));
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50bf8 + 0xb50964),
                            **(undefined4 **)(_UNK_00b50bf4 + 0xb50960));
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50bf0 + 0xb50934),
                            **(undefined4 **)(_UNK_00b50bec + 0xb50930));
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c00 + 0xb50990),
                          **(undefined4 **)(_UNK_00b50bfc + 0xb5098c));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50c10 + 0xb509ec),
                            **(undefined4 **)(_UNK_00b50c0c + 0xb509e8));
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c08 + 0xb509bc),
                            **(undefined4 **)(_UNK_00b50c04 + 0xb509b8));
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c18 + 0xb50a18),
                          **(undefined4 **)(_UNK_00b50c14 + 0xb50a14));
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50c28 + 0xb50a74),
                            **(undefined4 **)(_UNK_00b50c24 + 0xb50a70));
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c20 + 0xb50a44),
                            **(undefined4 **)(_UNK_00b50c1c + 0xb50a40));
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c30 + 0xb50aa0),
                          **(undefined4 **)(_UNK_00b50c2c + 0xb50a9c));
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50c40 + 0xb50afc),
                            **(undefined4 **)(_UNK_00b50c3c + 0xb50af8));
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c38 + 0xb50acc),
                            **(undefined4 **)(_UNK_00b50c34 + 0xb50ac8));
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c48 + 0xb50b28),
                          **(undefined4 **)(_UNK_00b50c44 + 0xb50b24));
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(_UNK_00b50c58 + 0xb50b84),
                            **(undefined4 **)(_UNK_00b50c54 + 0xb50b80));
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c50 + 0xb50b54),
                            **(undefined4 **)(_UNK_00b50c4c + 0xb50b50));
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_00b50c60 + 0xb50bb0),
                          **(undefined4 **)(_UNK_00b50c5c + 0xb50bac));
  *(undefined4 *)(param_1 + 0x40) = uVar2;
  return;
}


