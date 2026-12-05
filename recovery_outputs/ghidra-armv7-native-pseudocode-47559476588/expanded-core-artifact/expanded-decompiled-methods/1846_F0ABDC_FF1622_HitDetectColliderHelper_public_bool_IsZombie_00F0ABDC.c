/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xF0ABDC
 * Type: HitDetectColliderHelper
 * IL2CPP signature: public bool IsZombie() { }
 * Ghidra function: FF1622_HitDetectColliderHelper_public_bool_IsZombie_00F0ABDC
 * Function entry: 00f0abdc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_HitDetectColliderHelper_public_bool_IsZombie_00F0ABDC(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int *unaff_r10;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00868b90();
  if (iVar1 == 1) {
    (**(code **)(*unaff_r10 + 0x130))();
  }
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00885fb8(iVar1,0);
  if (iVar1 == 1) {
    piVar2 = *(int **)(unaff_r4 + 0x10);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar1 = (**(code **)(*piVar2 + 0xe0))(piVar2,*(undefined4 *)(*piVar2 + 0xe4));
    if (iVar1 == 0x13) {
      piVar2 = *(int **)(unaff_r4 + 0xc);
      if (piVar2 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      (**(code **)(*piVar2 + 0x708))(piVar2,*(undefined4 *)(*piVar2 + 0x70c));
    }
  }
  return 0;
}


