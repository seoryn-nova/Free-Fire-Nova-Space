/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x866704
 * Type: Player
 * IL2CPP signature: public void FollowEmote({QAb~u mB[J}YY) { }
 * Ghidra function: FF1622_Player_public_void_FollowEmote_00866704
 * Function entry: 00866704
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Player_public_void_FollowEmote_00866704(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r8;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  if (param_1 == 1) {
    if (((*(byte *)(**(int **)(_UNK_0086693c + 0x866718) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0086693c + 0x866718) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x011c1d94(0);
    piVar2 = (int *)func_0x007b3b9c(**(undefined4 **)(_UNK_00866940 + 0x866750),3);
    uStack0000000c = 0x13;
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00866944 + 0x866770),&uStack0000000c);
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
    iVar3 = *(int *)(unaff_r8 + 0x4e8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000008 = func_0x01642ef4(iVar3,0);
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_00866948 + 0x866808),&uStack00000008);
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
    iVar3 = *(int *)(unaff_r8 + 0x4e8);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    uStack00000004 = func_0x01642efc(iVar3,0);
    iVar3 = func_0x007add8c(**(undefined4 **)(_UNK_0086694c + 0x866898),&uStack00000004);
    if ((iVar3 != 0) && (iVar4 = func_0x007ae0cc(iVar3,*(undefined4 *)(*piVar2 + 0x20)), iVar4 == 0)
       ) {
      uVar5 = func_0x007a0dd8();
      func_0x0079f670(uVar5,0,0);
    }
    if ((uint)piVar2[3] < 3) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar2[6] = iVar3;
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar1,0x14f,piVar2,0);
  }
  return;
}


