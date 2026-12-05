/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC29718
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void HitFlyDead() { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_HitFlyDead_00C29718
 * Function entry: 00c29718
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerAnimComponent_public_void_HitFlyDead_00C29718(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  undefined4 uVar3;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  uVar3 = *(undefined4 *)(unaff_r4 + 0x22c);
  if (((*(byte *)(**(int **)(_UNK_00c298b4 + 0xc29728) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c298b4 + 0xc29728) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x029326a4(uVar3,0,0);
  if (iVar1 != 0) {
    return;
  }
  if (((*(byte *)(**(int **)(_UNK_00c298b8 + 0xc29768) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c298b8 + 0xc29768) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x027d5e2c(**(undefined4 **)(_UNK_00c298bc + 0xc29790));
  uVar3 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c298c0 + 0xc297ac) + 0x5c) + 0x19c8);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  piVar2 = (int *)func_0x01f9431c(iVar1,uVar3,0,0);
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == **(int **)(_UNK_00c298c4 + 0xc297ec)) {
      *(int **)(unaff_r4 + 0x22c) = piVar2;
      goto LAB_00c29838;
    }
    func_0x007d5514(&uStack00000004,*(undefined4 *)(*piVar2 + 0x20));
    uVar3 = func_0x007a0650(uStack00000004);
    func_0x0079f670(uVar3,0,0);
    func_0x007dba24(&uStack00000004);
  }
  *(undefined4 *)(unaff_r4 + 0x22c) = 0;
  func_0x0079f71c(0);
  piVar2 = (int *)0x0;
LAB_00c29838:
  iVar1 = func_0x02812ee8(piVar2,0);
  func_0x01f6d938(&uStack00000004);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a02154(iVar1,uStack00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


