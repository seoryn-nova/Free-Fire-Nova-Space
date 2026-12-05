/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1693BAC
 * Type: LevelVehicle
 * IL2CPP signature: protected override int GetMaxRepDataCount() { }
 * Ghidra function: FF1622_LevelVehicle_protected_override_int_GetMaxRepDataCount_01693BAC
 * Function entry: 01693bac
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelVehicle_protected_override_int_GetMaxRepDataCount_01693BAC(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r5;
  
  FF1622_LevelVehicle_public_int_get_CurHP_01693BB4[param_1 + 4] = (code)0x1;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = *(uint *)(unaff_r5 + 0xc);
  if (uVar1 == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
    uVar1 = *(uint *)(unaff_r5 + 0xc);
  }
  uVar2 = *(undefined4 *)(unaff_r5 + 0x10);
  if (uVar1 < 2) {
    uVar3 = func_0x007a068c();
    func_0x0079f670(uVar3,0,0);
  }
  uVar3 = *(undefined4 *)(unaff_r5 + 0x14);
  func_0x006733fc(uVar2,**(undefined4 **)(_UNK_01693ca0 + 0x1693c10));
  func_0x006733fc(uVar3,**(undefined4 **)
                          (FF1622_LevelVehicle_public_void_set_CurHP_01693C2C +
                          _FF1622_LevelVehicle_public_int_get_MaxHP_01693CA4));
  func_0x01693cac();
  func_0x00d3ef20();
  uVar2 = func_0x0280a20c();
  if (((*(byte *)(**(int **)(FF1622_LevelVehicle_public_int_get_MaxHP_01693CA4 + 0x1693c68) + 0xbf)
       & 2) != 0) &&
     (*(int *)(**(int **)(FF1622_LevelVehicle_public_int_get_MaxHP_01693CA4 + 0x1693c68) + 0x70) ==
      0)) {
    func_0x00785150();
  }
  if (*(char *)(_UNK_02932180 + 0x2932124) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02932184 + 0x2932138),0);
    *(undefined1 *)(_UNK_02932188 + 0x293214c) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0293218c + 0x2932154) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0293218c + 0x2932154) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_029320c4 + 0x2932078);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_029320c8);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar3 = func_0x02aecc5c(&UNK_029320c8);
      func_0x02aecb30(uVar3,0,0);
    }
    *(code **)(_UNK_02932108 + 0x29320b8) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x029320c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar2,0);
  return;
}


