/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3AAEC
 * Type: PlayerNetwork
 * IL2CPP signature: public override void RequestStopEmote4Plant() { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_RequestStopEmote4Plant_00C3AAEC
 * Function entry: 00c3aaec
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c3ab4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c3abb0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c3ab50) */
/* WARNING: Removing unreachable block (ram,0x00c3ab60) */
/* WARNING: Removing unreachable block (ram,0x00c3ab68) */
/* WARNING: Removing unreachable block (ram,0x00c3abb4) */
/* WARNING: Removing unreachable block (ram,0x00c3abdc) */
/* WARNING: Removing unreachable block (ram,0x00c3abe0) */
/* WARNING: Removing unreachable block (ram,0x00c3abe8) */
/* WARNING: Removing unreachable block (ram,0x00c3abf0) */
/* WARNING: Removing unreachable block (ram,0x00c3ad90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_RequestStopEmote4Plant_00C3AAEC(void)

{
  int unaff_r4;
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (ABS(*(float *)(unaff_r4 + 0x40)) <= ABS(unaff_s20)) {
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    fVar3 = unaff_s18 / unaff_s16;
    uVar2 = **(undefined4 **)(_UNK_00c3af3c + 0xc3aba8);
  }
  else {
    uVar2 = **(undefined4 **)(_UNK_00c3af48 + 0xc3ab28);
    fVar3 = *(float *)(unaff_r4 + 0x24) / unaff_s16;
    if (unaff_s18 < *(float *)(unaff_r4 + 0x24)) {
      fVar3 = _UNK_00c3aec4;
    }
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00fc0b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00fc0b10 + _UNK_00fc0b0c))(iVar1,uVar2,fVar3,0);
  return;
}


