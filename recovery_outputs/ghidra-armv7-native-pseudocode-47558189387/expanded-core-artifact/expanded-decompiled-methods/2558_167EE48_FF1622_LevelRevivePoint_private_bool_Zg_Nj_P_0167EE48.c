/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x167EE48
 * Type: LevelRevivePoint
 * IL2CPP signature: private bool ZgNj{P() { }
 * Ghidra function: FF1622_LevelRevivePoint_private_bool_Zg_Nj_P_0167EE48
 * Function entry: 0167ee48
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_LevelRevivePoint_private_bool_Zg_Nj_P_0167EE48(int param_1,undefined1 param_2)

{
  int iVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int *piVar7;
  undefined4 uStack00000004;
  
  *(undefined1 *)(param_1 + 0x167ee50) = param_2;
  iVar4 = func_0x0167fc78();
  if ((iVar4 != 0) && ((*(char *)(unaff_r4 + 0x6c) + 3U & 3) == 3)) {
    if (unaff_r5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      uVar5 = func_0x007a068c();
      func_0x0079f670(uVar5,0,0);
    }
    piVar7 = *(int **)(unaff_r5 + 0x10);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      iVar4 = *piVar7;
      uVar6 = (uint)*(byte *)(**(int **)(_UNK_0167f064 + 0x167eeb4) + 0xb8);
      if ((*(byte *)(iVar4 + 0xb8) < uVar6) ||
         (*(int *)(*(int *)(iVar4 + 100) + uVar6 * 4 + -4) != **(int **)(_UNK_0167f064 + 0x167eeb4))
         ) {
        func_0x007d5514(&uStack00000004,*(undefined4 *)(iVar4 + 0x20));
        uVar5 = func_0x007a0650(uStack00000004);
        piVar7 = (int *)0x0;
        func_0x0079f670(uVar5,0,0);
        func_0x007dba24(&uStack00000004);
      }
    }
    if (((*(byte *)(**(int **)(_UNK_0167f068 + 0x167ef1c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_0167f068 + 0x167ef1c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar4 = func_0x011def1c(0);
    if (iVar4 == 1) {
      if (piVar7 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      iVar4 = func_0x00809b00(piVar7,0);
      if (iVar4 == 1) {
        iVar4 = func_0x007ade20(**(undefined4 **)(_UNK_0167f06c + 0x167ef78));
        func_0x02491ca0(iVar4,0);
        uVar3 = func_0x00d3f0ec();
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        *(undefined2 *)(iVar4 + 10) = uVar3;
        bVar2 = func_0x0167f08c();
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = _UNK_0167f070;
        *(byte *)(iVar4 + 0xc) = bVar2 ^ 1;
        if (((*(byte *)(**(int **)(iVar1 + 0x167efdc) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iVar1 + 0x167efdc) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x011df0ac(0x6d,iVar4,2,0);
      }
    }
    else {
      func_0x0167f08c();
      func_0x0167f104();
    }
  }
  return;
}


