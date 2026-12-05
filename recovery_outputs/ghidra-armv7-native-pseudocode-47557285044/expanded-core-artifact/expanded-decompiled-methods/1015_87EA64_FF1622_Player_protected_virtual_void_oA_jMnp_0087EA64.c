/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x87EA64
 * Type: Player
 * IL2CPP signature: protected virtual void oA~jMnp(ulong l]jgxbG, ulong TzzPYjI) { }
 * Ghidra function: FF1622_Player_protected_virtual_void_oA_jMnp_0087EA64
 * Function entry: 0087ea64
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_protected_virtual_void_oA_jMnp_0087EA64(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  bool in_ZR;
  
  if ((!in_ZR) && (*(int *)(param_1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar1 = func_0x011dcbb0(0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_00a00cc4 + 0xa00c14) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00a00cc8 + 0xa00c28));
    *(undefined1 *)(_UNK_00a00ccc + 0xa00c3c) = 1;
  }
  uVar4 = *(undefined4 *)(iVar1 + 0xa4);
  if (((*(byte *)(**(int **)(_UNK_00a00cd0 + 0xa00c48) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00a00cd0 + 0xa00c48) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar4,0,0);
  if (iVar2 != 0) {
    return;
  }
  iVar1 = *(int *)(iVar1 + 0xa4);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f6d890();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_00fea5e0 + 0xfea548) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00fea5e4 + 0xfea55c),piVar3,0);
    *(undefined1 *)(_UNK_00fea5e8 + 0xfea570) = 1;
  }
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x02a0322c(piVar3,0);
  uVar5 = *(undefined4 *)(iVar1 + 0x1c);
  if (((*(byte *)(**(int **)(_UNK_00fea5ec + 0xfea59c) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fea5ec + 0xfea59c) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(uVar4,uVar5,0);
  if (iVar2 != 1) {
    return;
  }
  iVar1 = func_0x01f6d890(iVar1,0);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x02a0322c(iVar1,0);
  if (piVar3 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if (*(char *)(_UNK_02a032e8 + 0x2a03250) == '\0') {
    func_0x02aeca40(**(undefined4 **)(_UNK_02a032ec + 0x2a03264),uVar4,0);
    *(undefined1 *)(_UNK_02a032f0 + 0x2a03278) = 1;
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 == **(int **)(_UNK_02a032f4 + 0x2a0328c))) {
    if (((*(byte *)(**(int **)(_UNK_02a032f8 + 0x2a032a0) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_02a032f8 + 0x2a032a0) + 0x70) == 0)) {
      func_0x02aecb18();
    }
    func_0x0280c944(**(undefined4 **)(_UNK_02a032fc + 0x2a032d0),piVar3,0);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(_UNK_02a03414 + 0x2a033bc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)func_0x02aecc50(_UNK_02a03418 + 0x2a033cc);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar5 = func_0x02aecc5c(_UNK_02a0341c + 0x2a033e8);
      func_0x02aecb30(uVar5,0,0);
    }
    *(code **)(_UNK_02a03420 + 0x2a03404) = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x02a03410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar3,uVar4,1);
  return;
}


