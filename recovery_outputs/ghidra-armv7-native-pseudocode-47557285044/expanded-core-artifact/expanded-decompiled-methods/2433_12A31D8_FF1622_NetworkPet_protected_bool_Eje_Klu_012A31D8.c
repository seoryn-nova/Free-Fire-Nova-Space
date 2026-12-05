/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A31D8
 * Type: NetworkPet
 * IL2CPP signature: protected bool Eje^Klu() { }
 * Ghidra function: FF1622_NetworkPet_protected_bool_Eje_Klu_012A31D8
 * Function entry: 012a31d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_protected_bool_Eje_Klu_012A31D8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack00000004;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_012a3318 + 0x12a31ec) = 1;
  if (((*(byte *)(**(int **)(_UNK_012a331c + 0x12a31f4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_012a331c + 0x12a31f4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_012a3320 + 0x12a321c));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(_UNK_012a3324 + 0x12a3260)) goto LAB_012a32a4;
    func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar2 + 0x20));
    uVar3 = func_0x007a0650(uStack00000004);
    func_0x0079f670(uVar3,0,0);
    func_0x007dba24(&uStack00000004);
  }
  func_0x0079f71c(0);
  piVar2 = (int *)0x0;
LAB_012a32a4:
  iVar1 = func_0x02812ee8(piVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar1);
  return;
}


