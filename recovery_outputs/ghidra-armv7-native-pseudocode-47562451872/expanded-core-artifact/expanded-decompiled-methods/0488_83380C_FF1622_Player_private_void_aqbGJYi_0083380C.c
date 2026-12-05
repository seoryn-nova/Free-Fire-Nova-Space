/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x83380C
 * Type: Player
 * IL2CPP signature: private void aqbGJYi(float }x[tOF, float OsUltaA) { }
 * Ghidra function: FF1622_Player_private_void_aqbGJYi_0083380C
 * Function entry: 0083380c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_private_void_aqbGJYi_0083380C(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (*(char *)(_UNK_00833998 + 0x833898) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0083399c + 0x8338ac));
    *(undefined1 *)(_UNK_008339a0 + 0x8338c0) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  piVar4 = (int *)func_0x0280a20c(param_2,0);
  if (piVar4 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  uVar5 = (**(code **)(*piVar4 + 0xd0))(piVar4,*(undefined4 *)(*piVar4 + 0xd4));
  iVar7 = *(int *)(param_1 + 0x29c);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = func_0x00bce8bc(iVar7,uVar5,**(undefined4 **)(_UNK_008339a4 + 0x833928));
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x29c);
    if (iVar7 == 0) {
      func_0x0079f71c(0);
    }
    func_0x00bce898(iVar7,uVar5,**(undefined4 **)(_UNK_008339a8 + 0x83395c));
  }
  cVar1 = *(char *)(param_1 + 0x299);
  uVar6 = func_0x00820f84(param_1);
  if ((cVar1 != '\0') == uVar6) {
    return;
  }
  uVar3 = func_0x00820f84(param_1);
  *(undefined1 *)(param_1 + 0x299) = uVar3;
  if (*(char *)(_UNK_0083e6c4 + 0x83e620) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_0083e6c8 + 0x83e634));
    *(undefined1 *)(_UNK_0083e6cc + 0x83e648) = 1;
  }
  iVar7 = func_0x007ade20(**(undefined4 **)(_UNK_0083e6d0 + 0x83e650));
  func_0x02178de0(iVar7,0);
  uVar3 = *(undefined1 *)(param_1 + 0x299);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar2 = _UNK_0083e6d4;
  *(undefined1 *)(iVar7 + 9) = uVar3;
  if (((*(byte *)(**(int **)(iVar2 + 0x83e684) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar2 + 0x83e684) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x011df0ac(0x175,iVar7,2,0,0);
  return;
}


