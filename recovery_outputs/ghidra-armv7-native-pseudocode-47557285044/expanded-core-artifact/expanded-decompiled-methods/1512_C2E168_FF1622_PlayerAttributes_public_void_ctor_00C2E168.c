/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2E168
 * Type: PlayerAttributes
 * IL2CPP signature: public void .ctor() { }
 * Ghidra function: FF1622_PlayerAttributes_public_void_ctor_00C2E168
 * Function entry: 00c2e168
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAttributes_public_void_ctor_00C2E168(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack00000004;
  
  func_0x0079f71c();
  iVar1 = func_0x00809b00();
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c2e474 + 0xc2e18c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c2e474 + 0xc2e18c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00c2e478 + 0xc2e1c4),2);
    uStack00000004._3_1_ = 1;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2e47c + 0xc2e1e4),(int)&uStack00000004 + 3);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    iVar4 = _UNK_00c2e480;
    piVar2[4] = iVar3;
    uStack00000004._2_1_ = 0;
    iVar3 = func_0x007add8c(**(undefined4 **)(iVar4 + 0xc2e264),(int)&uStack00000004 + 2);
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if ((uint)piVar2[3] < 2) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar2[5] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x2a8,piVar2,0);
    iVar1 = func_0x011c1d94(0);
    uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c2e484 + 0xc2e2fc),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x2f2,uVar5,0);
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)
                                      (FF1622_PlayerAttributes_public_void_set_Owner_00C2E348 +
                                      _UNK_00c2e488),1);
    uStack00000004._1_1_ = 1;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00c2e48c + 0xc2e364),(int)&uStack00000004 + 1);
    if (piVar2 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if (piVar2[3] == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar2[4] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x2ab,piVar2,0);
  }
  if (((*(byte *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c2e490 + 0xc2e3fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011c1d94(0);
  uVar5 = func_0x007b3b9c(**(undefined4 **)(_UNK_00c2e494 + 0xc2e434),0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01f6eac0(iVar1,0x22d,uVar5,0);
  return;
}


