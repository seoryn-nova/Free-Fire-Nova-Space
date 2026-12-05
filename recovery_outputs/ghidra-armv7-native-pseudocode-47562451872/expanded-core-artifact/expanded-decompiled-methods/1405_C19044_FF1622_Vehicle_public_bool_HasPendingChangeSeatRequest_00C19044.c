/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC19044
 * Type: Vehicle
 * IL2CPP signature: public bool HasPendingChangeSeatRequest() { }
 * Ghidra function: FF1622_Vehicle_public_bool_HasPendingChangeSeatRequest_00C19044
 * Function entry: 00c19044
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_bool_HasPendingChangeSeatRequest_00C19044(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  func_0x0079f71c();
  func_0x01002358();
  if (unaff_r6 == 1) {
    func_0x00c1a4c0();
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
      func_0x00821580(0,0,0);
      func_0x0079f71c(0);
    }
    else {
      func_0x00821580();
    }
    iVar1 = func_0x00820aac();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01002358(iVar1,0);
  }
  return;
}


