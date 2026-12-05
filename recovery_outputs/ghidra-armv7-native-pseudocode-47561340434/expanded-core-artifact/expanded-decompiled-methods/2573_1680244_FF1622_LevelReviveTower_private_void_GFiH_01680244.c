/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1680244
 * Type: LevelReviveTower
 * IL2CPP signature: private void ^GFiH}(bool qSRTdB, bool ReSLzr) { }
 * Ghidra function: FF1622_LevelReviveTower_private_void_GFiH_01680244
 * Function entry: 01680244
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelReviveTower_private_void_GFiH_01680244(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_4;
  
  func_0x00775e50(*param_1);
  *(undefined1 *)(_UNK_0168039c + 0x168025c) = 1;
  func_0x01f00bc0();
  iVar2 = *(int *)(unaff_r4 + 0x20);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x0266690c(iVar2,0,0,**(undefined4 **)(_UNK_016803a0 + 0x168028c));
  iVar2 = *(int *)(unaff_r4 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x58);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02668d6c(iVar2,1,uVar3,**(undefined4 **)(_UNK_016803a4 + 0x16802c0));
  iVar2 = *(int *)(unaff_r4 + 0x20);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_016803a8 + 0x16802d8));
  func_0x01d11768(uVar3);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x01e63e94(iVar2,0,uVar3,**(undefined4 **)(_UNK_016803b0 + 0x1680324));
  iVar2 = *(int *)(unaff_r4 + 0x20);
  uVar3 = func_0x007ade20(**(undefined4 **)(_UNK_016803b4 + 0x168033c));
  func_0x01d12e2c(uVar3);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_01e64898 + 0x1e64794) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e6489c + 0x1e647a8),1,uVar3,
                    **(undefined4 **)(_UNK_016803bc + 0x1680388));
    *(undefined1 *)(_UNK_01e648a0 + 0x1e647bc) = 1;
  }
  uStack_4 = 0;
  iVar4 = *(int *)(iVar2 + 0x10);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  iVar4 = FUN_0329a454(iVar4,1,&uStack_4,**(undefined4 **)(_UNK_01e648a4 + 0x1e647e8));
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar2 + 0x10);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x03298df4(iVar4,1,0,**(undefined4 **)(_UNK_01e648a8 + 0x1e64820));
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  uVar1 = func_0x03297990(iVar2,1,**(undefined4 **)(_UNK_01e648ac + 0x1e6484c));
  uVar3 = func_0x0298cfdc(uVar1,uVar3,0);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  func_0x03297ce4(iVar2,1,uVar3,**(undefined4 **)(_UNK_01e648b0 + 0x1e64888));
  return;
}


