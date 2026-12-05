/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x883FC4
 * Type: Player
 * IL2CPP signature: private void Usa]j](byte l]jgxbG, byte TzzPYjI) { }
 * Ghidra function: FF1622_Player_private_void_Usa_j_00883FC4
 * Function entry: 00883fc4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_Usa_j_00883FC4(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  bool in_ZR;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (in_ZR) {
    func_0x0079f71c(0);
    func_0x00d9cab8();
    func_0x0079f71c(0);
  }
  else {
    func_0x00d9cab8();
  }
  iVar1 = func_0x00d50968();
  iVar2 = **(int **)(_UNK_00884198 + 0x884018);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(_UNK_0088419c + 0x884040);
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x18);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02806614(iVar1,uVar3,0);
  iVar1 = **(int **)(**(int **)(_FF1622_Player_public_int_get_AssistCount_008841A0 + 0x88407c) +
                    0x5c);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_008841a4 + 0x884080));
  func_0x00bce154(uVar3);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar3 = func_0x01f5942c(iVar1,0x3ecccccd,uVar3,0);
  *(undefined4 *)(unaff_r4 + 0x600) = uVar3;
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_008841ac + 0x884108) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_008841ac + 0x884108) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar4 = func_0x011c46dc(0);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      func_0x0079f71c(0);
      uVar3 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar4,uVar3,0x400000,0);
  }
  return;
}


