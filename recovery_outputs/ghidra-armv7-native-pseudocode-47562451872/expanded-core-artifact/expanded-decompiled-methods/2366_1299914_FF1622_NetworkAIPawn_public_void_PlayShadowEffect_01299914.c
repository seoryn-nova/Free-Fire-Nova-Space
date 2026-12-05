/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1299914
 * Type: NetworkAIPawn
 * IL2CPP signature: public void PlayShadowEffect(bool hlnEWb = True, float gyVHqrX = 0, float NU`silJ = 0) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_PlayShadowEffect_01299914
 * Function entry: 01299914
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_NetworkAIPawn_public_void_PlayShadowEffect_01299914(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  func_0x00775e50();
  *(undefined1 *)(_UNK_01299f34 + 0x1299928) = 1;
  iVar1 = **(int **)(**(int **)(_UNK_01299f38 + 0x1299930) + 0x5c);
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f3c + 0x129994c));
  func_0x01bf9098(uVar2,0);
  iVar1 = _UNK_01299f44;
  piVar3 = *(int **)(_UNK_01299f40 + 0x129996c);
  **(undefined4 **)(*piVar3 + 0x5c) = uVar2;
  puVar6 = *(undefined4 **)(iVar1 + 0x1299980);
  iVar7 = **(int **)(*piVar3 + 0x5c);
  iVar1 = func_0x007ade20(*puVar6);
  func_0x01bf8da8(iVar1,0);
  iVar4 = func_0x007ade20(*puVar6);
  func_0x01bf8da8(iVar4,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f48 + 0x12999b8));
  func_0x00d15540(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf8604(iVar4,uVar2,0);
  iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_01299f4c + 0x12999f8));
  func_0x01bf8da8(iVar5,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f50 + 0x1299a14));
  func_0x00b748c4(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf8604(iVar5,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f54 + 0x1299a54));
  func_0x009f7104(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf9fb4(iVar5,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f58 + 0x1299a94));
  func_0x014232e4(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01bf9fb4(iVar5,uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f5c + 0x1299af8));
  func_0x00e890b4(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f60 + 0x1299b38));
  func_0x008a5518(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f64 + 0x1299b78));
  func_0x0120532c(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f68 + 0x1299bb8));
  func_0x00c58458(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f6c + 0x1299bf8));
  func_0x00d216bc(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f70 + 0x1299c38));
  func_0x00811fcc(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f74 + 0x1299c78));
  func_0x011b5f7c(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f78 + 0x1299cb8));
  func_0x00e84a80(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f7c + 0x1299cf8));
  func_0x00b70218(uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = func_0x01bf9fb4(iVar4,uVar2,0);
  iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_01299f80 + 0x1299d38));
  func_0x01bf9098(iVar5,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf912c(iVar5,1,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f84 + 0x1299d78));
  func_0x00b6b268(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf9fb4(iVar5,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f88 + 0x1299db8));
  func_0x00e7cc08(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf9fb4(iVar5,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f8c + 0x1299df8));
  func_0x00daa434(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  iVar5 = func_0x01bf9fb4(iVar5,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f90 + 0x1299e38));
  func_0x014282f8(uVar2,0);
  if (iVar5 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01bf9fb4(iVar5,uVar2,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01bf9fb4(iVar4,uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01bf9fb4(iVar1,uVar2,0);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x01bf9fb4(iVar7,uVar2,0);
  uVar2 = func_0x007ade20(**(undefined4 **)(_UNK_01299f94 + 0x1299ee4));
  func_0x016aec84(uVar2,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01bf9fb4(iVar1,uVar2,0);
  return **(int **)(**(int **)(_UNK_01299f98 + 0x1299f20) + 0x5c);
}


