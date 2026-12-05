/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC345CC
 * Type: PlayerNetwork
 * IL2CPP signature: public override void InitProperties(object mS{yct~, bool H~lDHCI = True) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_InitProperties_00C345CC
 * Function entry: 00c345cc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_InitProperties_00C345CC(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  func_0x0079f71c(0);
  if ((unaff_r7 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if (*(int *)(unaff_r6 + 0xc) == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  *(int *)(unaff_r6 + 0x10) = unaff_r7;
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0085b8ac();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012b627c(iVar1,0);
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x00809b00(iVar1,0);
  if (iVar1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_00c3472c + 0xc346bc) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c3472c + 0xc346bc) + 0x70) == 0)) {
      func_0x00785150();
    }
    uVar3 = func_0x011c46dc(0);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if ((int)uVar3 == 0) {
      func_0x0079f71c(0);
      uVar2 = extraout_r1;
    }
    func_0x01e96e2c((int)uVar3,uVar2,0x40000,0);
  }
  return;
}


