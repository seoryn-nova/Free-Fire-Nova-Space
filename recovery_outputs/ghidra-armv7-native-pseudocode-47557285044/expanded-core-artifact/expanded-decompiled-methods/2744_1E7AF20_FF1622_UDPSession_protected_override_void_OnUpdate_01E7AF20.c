/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E7AF20
 * Type: UDPSession
 * IL2CPP signature: protected override void OnUpdate() { }
 * Ghidra function: FF1622_UDPSession_protected_override_void_OnUpdate_01E7AF20
 * Function entry: 01e7af20
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_protected_override_void_OnUpdate_01E7AF20(undefined4 param_1)

{
  int unaff_r8;
  bool in_ZR;
  
  if (!in_ZR) {
    func_0x0350e350(param_1,**(undefined4 **)(_UNK_01e7af84 + 0x1e7af30));
  }
  *(undefined4 *)(unaff_r8 + 0x20) = 0;
  *(undefined4 *)(unaff_r8 + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(unaff_r8 + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(unaff_r8 + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  func_0x01e7a314();
  return;
}


