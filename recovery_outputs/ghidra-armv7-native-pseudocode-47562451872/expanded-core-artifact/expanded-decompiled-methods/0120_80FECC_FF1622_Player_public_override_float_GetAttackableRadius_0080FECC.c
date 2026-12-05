/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x80FECC
 * Type: Player
 * IL2CPP signature: public override float GetAttackableRadius() { }
 * Ghidra function: FF1622_Player_public_override_float_GetAttackableRadius_0080FECC
 * Function entry: 0080fecc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_override_float_GetAttackableRadius_0080FECC(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = FF1622_Player_public_QAb_u_get_KillerPlayerID_0081000C;
  *(undefined4 *)(unaff_r4 + 0x28) = unaff_r5;
  uVar1 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x80fedc));
  func_0x00bce1f0(uVar1,**(undefined4 **)(iRam00810014 + 0x80fef0));
  iVar2 = iRam00810018;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar1;
  iVar2 = func_0x007ade20(**(undefined4 **)(iVar2 + 0x80ff08));
  func_0x00bce0b8(iVar2,**(undefined4 **)(iRam0081001c + 0x80ff1c));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
    func_0x00bce0f4(0,0x3e9,**(undefined4 **)
                              (_FF1622_Player_public_void_set_CustomRoomIndex_0081002C + 0x80ff70),
                    **(undefined4 **)
                      (FF1622_Player_public_uint_get_CustomRoomIndex_00810024 + 0x80ff6c));
    func_0x0079f71c(0);
  }
  else {
    func_0x00bce0f4(iVar2,0x3e9,
                    **(undefined4 **)
                      (_FF1622_Player_public_uint_get_CustomRoomIndex_00810024 + 0x80ff40),
                    **(undefined4 **)(iRam00810020 + 0x80ff3c));
  }
  func_0x00bce0f4(iVar2,0xbb9,
                  **(undefined4 **)(_FF1622_Player_public_string_get_GroupName_00810034 + 0x80ff9c),
                  **(undefined4 **)
                    (FF1622_Player_public_void_set_CustomRoomIndex_0081002C + 0x80ff98));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x00bce0f4(iVar2,0xfa1,
                  **(undefined4 **)
                    (FF1622_Player_public_void_set_TeamIndex_0080FFD0 +
                    _FF1622_Player_public_void_set_GroupName_0081003C),
                  **(undefined4 **)
                    (FF1622_Player_public_int_get_TeamIndex_0080FFC8 +
                    FF1622_Player_public_string_get_GroupName_00810034 + 4));
  *(int *)(unaff_r4 + 0x30) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00bcdf48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00bcdf50 + _UNK_00bcdf4c))();
  return;
}


