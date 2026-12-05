/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x873C84
 * Type: Player
 * IL2CPP signature: public void OnStartGliding() { }
 * Ghidra function: FF1622_Player_public_void_OnStartGliding_00873C84
 * Function entry: 00873c84
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_OnStartGliding_00873C84(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  float fVar3;
  
  iVar1 = func_0x016a179c();
  if (iVar1 != 0) {
    iVar1 = *(int *)(unaff_r8 + 0x2cc);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = *(int *)(iVar1 + 0x78);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x016a179c(iVar1,0);
    fVar3 = *(float *)(unaff_r9 + 0x2c);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    piVar2 = (int *)func_0x00d01ba8(iVar1,(int)fVar3,0);
    if (piVar2 != (int *)0x0) {
      if ((int)*(float *)(unaff_r9 + 0x24) == 1) {
        fVar3 = (float)(**(code **)(*piVar2 + 0x110))(piVar2,*(undefined4 *)(*piVar2 + 0x114));
        fVar3 = fVar3 * *(float *)(unaff_r9 + 0x28);
      }
      else {
        fVar3 = _UNK_00874100;
        if ((int)*(float *)(unaff_r9 + 0x24) == 0) {
          fVar3 = *(float *)(unaff_r9 + 0x28);
        }
      }
      if (*(char *)(unaff_r6 + 0x18) == '\x01') {
        fVar3 = -fVar3;
      }
      else if (*(char *)(unaff_r6 + 0x18) != '\0') {
        return;
      }
      func_0x011eb14c(piVar2,fVar3,0);
    }
  }
  return;
}


