/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC05574
 * Type: Vehicle
 * IL2CPP signature: private void `QKCL[S(Vehicle.~rNAk[ vYjNnF, uint fSHzPq = 0) { }
 * Ghidra function: FF1622_Vehicle_private_void_QKCL_S_00C05574
 * Function entry: 00c05574
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_void_QKCL_S_00C05574(int param_1)

{
  int iVar1;
  int *unaff_r9;
  
  if (((*(byte *)(**(int **)(_UNK_00c05618 + 0xc05584) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c05618 + 0xc05584) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(param_1,0,0);
  if (iVar1 == 1) {
    if (param_1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0083e6d8(param_1,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00c055ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*unaff_r9 + 0x170))();
  return;
}


