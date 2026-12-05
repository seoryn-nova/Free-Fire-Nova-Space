/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09AB0
 * Type: Vehicle
 * IL2CPP signature: public override void OnResumed() { }
 * Ghidra function: FF1622_Vehicle_public_override_void_OnResumed_00C09AB0
 * Function entry: 00c09ab0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_override_void_OnResumed_00C09AB0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 uStack00000004;
  
  func_0x007dba24(&uStack00000004);
  if (((*(byte *)(**(int **)(_UNK_00c09b64 + 0xc09acc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c09b64 + 0xc09acc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4();
  if (iVar1 == 1) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00809b00();
    if (iVar1 == 1) {
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
  }
  return;
}


