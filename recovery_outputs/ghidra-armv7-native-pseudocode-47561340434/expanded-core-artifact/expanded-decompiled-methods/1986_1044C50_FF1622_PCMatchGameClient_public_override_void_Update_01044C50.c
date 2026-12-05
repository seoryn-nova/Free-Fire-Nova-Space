/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1044C50
 * Type: PCMatchGameClient
 * IL2CPP signature: public override void Update() { }
 * Ghidra function: FF1622_PCMatchGameClient_public_override_void_Update_01044C50
 * Function entry: 01044c50
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PCMatchGameClient_public_override_void_Update_01044C50(undefined4 param_1)

{
  int unaff_r7;
  
  func_0x02bcab98(param_1,0,**(undefined4 **)(_UNK_01044cf0 + 0x1044c64),
                  **(undefined4 **)(_UNK_01044cec + 0x1044c68));
  **(undefined4 **)(**(int **)(_UNK_01044cf4 + 0x1044c84) + 0x5c) = param_1;
  if (unaff_r7 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x01399ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_01399cb0 + _UNK_01399cac))();
  return;
}


