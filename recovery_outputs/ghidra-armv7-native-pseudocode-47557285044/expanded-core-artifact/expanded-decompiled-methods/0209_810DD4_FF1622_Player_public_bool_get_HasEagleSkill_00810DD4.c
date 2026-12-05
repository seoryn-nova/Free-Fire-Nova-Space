/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x810DD4
 * Type: Player
 * IL2CPP signature: public bool get_HasEagleSkill() { }
 * Ghidra function: FF1622_Player_public_bool_get_HasEagleSkill_00810DD4
 * Function entry: 00810dd4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_bool_get_HasEagleSkill_00810DD4(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uStack00000004;
  
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02804f24();
  if (((*(byte *)(**(int **)(iRam00811058 + 0x810e00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00811058 + 0x810e00) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar1 = func_0x011df704(0);
  if (((*(byte *)(**(int **)(iRam0081105c + 0x810e34) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0081105c + 0x810e34) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x00bcdf38(uVar1,0,0);
  if (iVar2 == 1) {
    if (((*(byte *)(**(int **)(iRam00811060 + 0x810e74) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00811060 + 0x810e74) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011c1d94(0);
    piVar3 = (int *)func_0x007b3b9c(**(undefined4 **)(iRam00811064 + 0x810eb0),1);
    uStack00000004._3_1_ = 1;
    iVar4 = func_0x007add8c(**(undefined4 **)(iRam00811068 + 0x810ecc),(int)&uStack00000004 + 3);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    if ((iVar4 != 0) && (iVar5 = func_0x007ae0cc(iVar4,*(undefined4 *)(*piVar3 + 0x20)), iVar5 == 0)
       ) {
      uVar1 = func_0x007a0dd8();
      func_0x0079f670(uVar1,0,0);
    }
    if (piVar3[3] == 0) {
      uVar1 = func_0x007a068c();
      func_0x0079f670(uVar1,0,0);
    }
    piVar3[4] = iVar4;
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01f6eac0(iVar2,0x355,piVar3,0);
  }
  if (((*(byte *)(**(int **)(iRam0081106c + 0x810f64) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam0081106c + 0x810f64) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dd44c(0);
  if (iVar2 != 0) {
    if (((*(byte *)(**(int **)(iRam00811070 + 0x810f9c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iRam00811070 + 0x810f9c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x011dd44c(0);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x014124e4(iVar2,0);
    if (iVar2 == 1) {
      if (((*(byte *)(**(int **)(iRam00811074 + 0x810ff4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00811074 + 0x810ff4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x011dd44c(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0141b770(iVar2,0);
    }
  }
  return;
}


