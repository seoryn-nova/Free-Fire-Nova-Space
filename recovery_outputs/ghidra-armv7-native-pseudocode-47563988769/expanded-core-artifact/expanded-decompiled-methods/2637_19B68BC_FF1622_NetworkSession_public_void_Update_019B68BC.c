/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19B68BC
 * Type: NetworkSession
 * IL2CPP signature: public void Update() { }
 * Ghidra function: FF1622_NetworkSession_public_void_Update_019B68BC
 * Function entry: 019b68bc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkSession_public_void_Update_019B68BC(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int *piVar4;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  
  while( true ) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(unaff_r5 + 0xc) <= unaff_r7) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar4 = *(int **)(unaff_r5 + unaff_r6 * 4);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar2 = (**(code **)(*piVar4 + 0xe0))(piVar4,*(undefined4 *)(*piVar4 + 0xe4));
    if (iVar2 != 0) break;
    iVar2 = func_0x01e54e44(*(undefined4 *)(unaff_r4 + 8),*unaff_r9);
    iVar3 = *(int *)(unaff_r4 + 8);
    unaff_r7 = unaff_r6 - 3;
    if (iVar2 <= (int)unaff_r7) {
      iVar2 = func_0x01e54e44(iVar3,**(undefined4 **)(iRam019b6954 + 0x19b6930));
      iVar2 = iVar2 + -1;
LAB_019b693c:
      *(int *)(unaff_r4 + 0xc) = iVar2;
      return;
    }
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar3 + 0xc) <= unaff_r7) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar4 = *(int **)(iVar3 + (unaff_r6 + 1) * 4);
    if (piVar4 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if (piVar4[2] == 0) {
      piVar4[2] = unaff_r8;
      (**(code **)(*piVar4 + 0xe8))(piVar4,*(undefined4 *)(*piVar4 + 0xec));
    }
    unaff_r5 = *(int *)(unaff_r4 + 8);
    unaff_r6 = unaff_r6 + 1;
  }
  iVar2 = unaff_r6 + -4;
  goto LAB_019b693c;
}


