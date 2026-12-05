/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x128AD7C
 * Type: MultiControllerVehicle
 * IL2CPP signature: protected void jPy~~f[(bool {lXs{[V) { }
 * Ghidra function: FF1622_MultiControllerVehicle_protected_void_jPy_f_0128AD7C
 * Function entry: 0128ad7c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FF1622_MultiControllerVehicle_protected_void_jPy_f_0128AD7C(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r11;
  undefined4 unaff_lr;
  bool in_ZR;
  bool in_CY;
  bool bVar2;
  
  bVar2 = false;
  if (in_ZR) {
    register0x00000054 = (BADSPACEBASE *)(-(!in_CY + 0x1b) + 0x128ad88);
    bVar2 = -(!in_CY + 0x1b) == -0x128ad88;
    in_CY = true;
  }
  if (bVar2) {
    register0x00000054 = (BADSPACEBASE *)(-(unaff_r11 + (uint)!in_CY) + 0x70000006);
    param_2 = (-(unaff_r11 + (uint)!in_CY) + 0x70000006) - (!in_CY + 0x800000);
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(char *)(_UNK_0128ae5c + 0x128ada4) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0128ae60 + 0x128adb8),param_2);
    *(undefined1 *)(_UNK_0128ae64 + 0x128adcc) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_0128ae68 + 0x128add4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0128ae68 + 0x128add4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01d154c8(**(undefined4 **)(_UNK_0128ae6c + 0x128adfc));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01f27538(iVar1,**(undefined4 **)(_UNK_0128ae70 + 0x128ae20));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e92910(iVar1,param_1,0);
  return param_1;
}


