/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xF0A7B4
 * Type: HitDetectColliderHelper
 * IL2CPP signature: public GameObject GetOwner() { }
 * Ghidra function: FF1622_HitDetectColliderHelper_public_GameObject_GetOwner_00F0A7B4
 * Function entry: 00f0a7b4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_HitDetectColliderHelper_public_GameObject_GetOwner_00F0A7B4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int unaff_r4;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00775e50(**(undefined4 **)(iRam00f0a8b8 + 0xf0a7c4));
    *(undefined1 *)(iRam00f0a8bc + 0xf0a7d8) = 1;
  }
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0208debc();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = *(int *)(iVar1 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x00820544(iVar1,0);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 0x140))(piVar2,*(undefined4 *)(*piVar2 + 0x144));
  iVar1 = *piVar2;
  uVar3 = (uint)*(byte *)(**(int **)(FF1622_HitDetectColliderHelper_public_bool_IsReactor_00F0A8C0 +
                                    0xf0a858) + 0xb8);
  if ((uVar3 <= *(byte *)(iVar1 + 0xb8)) &&
     (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) ==
      **(int **)(FF1622_HitDetectColliderHelper_public_bool_IsReactor_00F0A8C0 + 0xf0a858))) {
    (**(code **)(iVar1 + 0x2d8))(piVar2,0,*(undefined4 *)(iVar1 + 0x2dc));
    iVar1 = *piVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00f0a8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x130))(piVar2,1,1,*(undefined4 *)(iVar1 + 0x134));
  return;
}


