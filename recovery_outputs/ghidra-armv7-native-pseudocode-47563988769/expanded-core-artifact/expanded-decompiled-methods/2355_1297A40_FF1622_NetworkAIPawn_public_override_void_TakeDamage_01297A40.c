/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1297A40
 * Type: NetworkAIPawn
 * IL2CPP signature: public override void TakeDamage(woZmHkA JkgWmeJ, ohSG[ek {zLQM, List<float> `KEFVvE, uint iYO}d|F = 0) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_override_void_TakeDamage_01297A40
 * Function entry: 01297a40
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Possible PIC construction at 0x01297a68: Changing call to branch */
/* WARNING: Possible PIC construction at 0x01297af0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x01297a6c) */
/* WARNING: Removing unreachable block (ram,0x01297a78) */
/* WARNING: Removing unreachable block (ram,0x01297a80) */
/* WARNING: Removing unreachable block (ram,0x01297a8c) */
/* WARNING: Removing unreachable block (ram,0x01297a94) */
/* WARNING: Removing unreachable block (ram,0x01297aa4) */
/* WARNING: Removing unreachable block (ram,0x01297aa8) */
/* WARNING: Removing unreachable block (ram,0x01297af4) */
/* WARNING: Removing unreachable block (ram,0x01297b00) */
/* WARNING: Removing unreachable block (ram,0x01297b08) */
/* WARNING: Removing unreachable block (ram,0x01297b14) */
/* WARNING: Removing unreachable block (ram,0x01297b1c) */
/* WARNING: Removing unreachable block (ram,0x01297b30) */
/* WARNING: Removing unreachable block (ram,0x01297b34) */
/* WARNING: Removing unreachable block (ram,0x01297b3c) */
/* WARNING: Removing unreachable block (ram,0x01297b48) */
/* WARNING: Removing unreachable block (ram,0x01297b50) */
/* WARNING: Removing unreachable block (ram,0x01297b5c) */
/* WARNING: Removing unreachable block (ram,0x01297b64) */
/* WARNING: Removing unreachable block (ram,0x01297b6c) */
/* WARNING: Removing unreachable block (ram,0x01297b70) */
/* WARNING: Removing unreachable block (ram,0x01297b38) */
/* WARNING: Removing unreachable block (ram,0x01297ab4) */
/* WARNING: Removing unreachable block (ram,0x01297ac0) */
/* WARNING: Removing unreachable block (ram,0x01297ac8) */
/* WARNING: Removing unreachable block (ram,0x01297ad4) */
/* WARNING: Removing unreachable block (ram,0x01297adc) */
/* WARNING: Removing unreachable block (ram,0x01297ae4) */
/* WARNING: Removing unreachable block (ram,0x01297ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_public_override_void_TakeDamage_01297A40(void)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  int unaff_r6;
  int iVar2;
  
  iVar2 = *(int *)(unaff_r6 + 0x30);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_0281319c + 0x2813150);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(&UNK_028131a0);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = func_0x02aecc5c(&UNK_028131a0);
      func_0x02aecb30(uVar1,0,0);
    }
    *(code **)(_UNK_028131d4 + 0x2813190) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02813198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar2,unaff_r4 == 3);
  return;
}


