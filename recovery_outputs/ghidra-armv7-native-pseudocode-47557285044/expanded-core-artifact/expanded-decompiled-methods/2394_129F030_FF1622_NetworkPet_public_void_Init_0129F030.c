/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x129F030
 * Type: NetworkPet
 * IL2CPP signature: public void Init(~kuBlJ n}MF]kx, uint {NRRyd, Player Foy[QIo, string HphwID, int [RDenYe, int EmJdfCs, PetData QmG~NaB, PetSkinData kB[S]g) { }
 * Ghidra function: FF1622_NetworkPet_public_void_Init_0129F030
 * Function entry: 0129f030
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkPet_public_void_Init_0129F030(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r6;
  
  func_0x0293205c(param_1,param_2,0);
  *(undefined4 *)(unaff_r4 + 0x24c) = unaff_r6;
  if (((*(byte *)(**(int **)(_UNK_0129f120 + 0x129f048) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_0129f120 + 0x129f048) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x01731450(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01745bac(iVar1,0,0,0x3f800000);
  iVar1 = func_0x01731450(0);
  uVar2 = *(undefined4 *)(*(int *)(**(int **)(_UNK_0129f124 + 0x129f0bc) + 0x5c) + 0x232c);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x017458c4(iVar1,uVar2,1,1);
  return;
}


