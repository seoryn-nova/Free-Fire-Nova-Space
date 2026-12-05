/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167EE5C
 * Type: LevelRevivePoint
 * IL2CPP signature: private void CXbuV`T(Color[] ZV[g^x) { }
 * Ghidra function: FF1622_LevelRevivePoint_private_void_CXbuV_T_0167EE5C
 * Function entry: 0167ee5c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_private_void_CXbuV_T_0167EE5C(void)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  undefined4 uStack00000004;
  
  if ((*(char *)(unaff_r4 + 0x6c) + 3U & 3) == 3) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    piVar7 = *(int **)(unaff_r5 + 0x10);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      iVar5 = *piVar7;
      uVar6 = (uint)*(byte *)(**(int **)(_UNK_0167f064 + 0x167eeb4) + 0xb8);
      if ((*(byte *)(iVar5 + 0xb8) < uVar6) ||
         (*(int *)(*(int *)(iVar5 + 100) + uVar6 * 4 + -4) != **(int **)(_UNK_0167f064 + 0x167eeb4))
         ) {
        func_0x007d5514(&uStack00000004,*(undefined4 *)(iVar5 + 0x20));
        uVar4 = func_0x007a0650(uStack00000004);
        piVar7 = (int *)0x0;
        func_0x0079f670(uVar4,0,0);
        func_0x007dba24(&uStack00000004);
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0167f068 + 0x167ef1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167f068 + 0x167ef1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar5 = func_0x011def1c(0);
    if (iVar5 == 1) {
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar5 = func_0x00809b00(piVar7,0);
      if (iVar5 == 1) {
        iVar5 = func_0x007ade20(**(undefined4 **)(_UNK_0167f06c + 0x167ef78));
        func_0x02491ca0(iVar5,0);
        uVar3 = func_0x00d3f0ec();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined2 *)(iVar5 + 10) = uVar3;
        bVar2 = func_0x0167f08c();
        if (iVar5 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = _UNK_0167f070;
        *(byte *)(iVar5 + 0xc) = bVar2 ^ 1;
        if (((*(byte *)(**(int **)(iVar1 + 0x167efdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar1 + 0x167efdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x011df0ac(0x6d,iVar5,2,0);
      }
    }
    else {
      func_0x0167f08c();
      func_0x0167f104();
    }
  }
  return;
}


