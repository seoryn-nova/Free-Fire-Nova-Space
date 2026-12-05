/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3AC30
 * Type: PlayerNetwork
 * IL2CPP signature: public override void RequestPlayEmote4Plant(aZ ulZdoC, uint IbUpEoU) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_RequestPlayEmote4Plant_00C3AC30
 * Function entry: 00c3ac30
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x00c3ad64: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c3ad68) */
/* WARNING: Removing unreachable block (ram,0x00c3ad74) */
/* WARNING: Removing unreachable block (ram,0x00c3ad7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_RequestPlayEmote4Plant_00C3AC30(int *param_1)

{
  int iVar1;
  int unaff_r4;
  float fVar2;
  float fVar3;
  
  iVar1 = *param_1;
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_00c3af08 + 0xc3ac5c);
  }
  fVar2 = *(float *)(*(int *)(iVar1 + 0x5c) + 0x180);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  fVar3 = *(float *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
                    /* WARNING: Could not recover jumptable at 0x00fc0b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&SUB_00fc0b10 + _UNK_00fc0b0c))
            (iVar1,**(undefined4 **)(_UNK_00c3af1c + 0xc3ad5c),fVar3 / fVar2,0);
  return;
}


