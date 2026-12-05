/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC09FE8
 * Type: Vehicle
 * IL2CPP signature: public void StartAutoDrive() { }
 * Ghidra function: FF1622_Vehicle_public_void_StartAutoDrive_00C09FE8
 * Function entry: 00c09fe8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_StartAutoDrive_00C09FE8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (*(char *)(_UNK_00c0a054 + 0xc09ff4) == '\0') {
    func_0x00775e50(**(undefined4 **)
                      (FF1622_Vehicle_public_void_SetVehicleData_00C0A004 + _UNK_00c0a058 + 4));
    *(undefined1 *)(_UNK_00c0a05c + 0xc0a01c) = 1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c0a060 + 0xc0a024));
  func_0x00fc03a8(uVar1,**(undefined4 **)(_UNK_00c0a064 + 0xc0a038));
  *(undefined4 *)(unaff_r4 + 0x28) = uVar1;
  if (*(char *)(_UNK_02804e84 + 0x2804e28) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02804e88 + 0x2804e3c),0);
    *(undefined1 *)(_UNK_02804e8c + 0x2804e50) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_02804e90 + 0x2804e58) + 0x70) == 0)) {
    func_0x02aecb18();
  }
  return;
}


