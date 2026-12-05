/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3C848
 * Type: PlayerNetwork
 * IL2CPP signature: public override void OnWeaponReloadStarted(float ~BoGDTv, bool Wh}bbe} = False) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_OnWeaponReloadStarted_00C3C848
 * Function entry: 00c3c848
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_OnWeaponReloadStarted_00C3C848(void)

{
  undefined4 uVar1;
  
  *(undefined1 *)(_UNK_00c3c898 + 0xc3c858) = 1;
  uVar1 = func_0x007ade20(**(undefined4 **)(_UNK_00c3c89c + 0xc3c860));
  func_0x0278fa28(uVar1,0);
  func_0x0079f670(uVar1,0,**(undefined4 **)(_UNK_00c3c8a0 + 0xc3c880));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


