/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FEF8
 * Type: Player
 * IL2CPP signature: public uint GenerateLocalDamgeProjectileID() { }
 * Ghidra function: FF1622_Player_public_uint_GenerateLocalDamgeProjectileID_0080FEF8
 * Function entry: 0080fef8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_uint_GenerateLocalDamgeProjectileID_0080FEF8(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = iRam00810018;
  *(undefined4 *)(unaff_r4 + 0x2c) = unaff_r5;
  iVar1 = func_0x007ade20(**(undefined4 **)(iVar1 + 0x80ff08));
  func_0x00bce0b8(iVar1,**(undefined4 **)(iRam0081001c + 0x80ff1c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    func_0x00bce0f4(0,0x3e9,**(undefined4 **)
                              (_FF1622_Player_public_void_set_CustomRoomIndex_0081002C + 0x80ff70),
                    **(undefined4 **)
                      (FF1622_Player_public_uint_get_CustomRoomIndex_00810024 + 0x80ff6c));
    func_0x0079f71c(0);
  }
  else {
    func_0x00bce0f4(iVar1,0x3e9,
                    **(undefined4 **)
                      (_FF1622_Player_public_uint_get_CustomRoomIndex_00810024 + 0x80ff40),
                    **(undefined4 **)(iRam00810020 + 0x80ff3c));
  }
  func_0x00bce0f4(iVar1,0xbb9,
                  **(undefined4 **)(_FF1622_Player_public_string_get_GroupName_00810034 + 0x80ff9c),
                  **(undefined4 **)
                    (FF1622_Player_public_void_set_CustomRoomIndex_0081002C + 0x80ff98));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0f4(iVar1,0xfa1,
                  **(undefined4 **)
                    (FF1622_Player_public_void_set_TeamIndex_0080FFD0 +
                    _FF1622_Player_public_void_set_GroupName_0081003C),
                  **(undefined4 **)
                    (FF1622_Player_public_int_get_TeamIndex_0080FFC8 +
                    FF1622_Player_public_string_get_GroupName_00810034 + 4));
  *(int *)(unaff_r4 + 0x30) = iVar1;
                    /* WARNING: Could not recover jumptable at 0x00bcdf48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bcdf50 + _UNK_00bcdf4c))();
  return;
}


