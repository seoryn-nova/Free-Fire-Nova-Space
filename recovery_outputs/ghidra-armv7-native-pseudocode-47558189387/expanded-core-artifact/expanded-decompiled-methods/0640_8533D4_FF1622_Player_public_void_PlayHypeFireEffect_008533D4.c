/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x8533D4
 * Type: Player
 * IL2CPP signature: public void PlayHypeFireEffect(int zu`ZNd, int fCoh[zl = -1) { }
 * Ghidra function: FF1622_Player_public_void_PlayHypeFireEffect_008533D4
 * Function entry: 008533d4
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FF1622_Player_public_void_PlayHypeFireEffect_008533D4
               (int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  undefined8 *unaff_r8;
  undefined8 *unaff_r9;
  undefined8 *unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (*(int *)(param_4 + -4) == param_3) {
    iVar1 = func_0x01f57b1c();
    iVar4 = *(int *)(unaff_r4 + 0x2cc);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x01f57b1c(iVar4,0);
    if (iVar1 == iVar4) {
      return 1;
    }
    iVar1 = *unaff_r5;
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_00853718 + 0x853428) + 0xb8);
    if ((*(byte *)(iVar1 + 0xb8) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) != **(int **)(_UNK_00853718 + 0x853428))) {
      func_0x007d5514(unaff_r11 + -0x20,*(undefined4 *)(iVar1 + 0x20));
      uVar2 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x20));
      func_0x0079f670(uVar2,0,0);
      func_0x007dba24(unaff_r11 + -0x20);
      func_0x0079f71c(0);
    }
    iVar1 = *unaff_r5;
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_0085371c + 0x85348c) + 0xb8);
    if ((*(byte *)(iVar1 + 0xb8) < uVar3) ||
       (*(int *)(*(int *)(iVar1 + 100) + uVar3 * 4 + -4) != **(int **)(_UNK_0085371c + 0x85348c))) {
      func_0x007d5514(unaff_r11 + -0x20,*(undefined4 *)(iVar1 + 0x20));
      uVar2 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x20));
      func_0x0079f670(uVar2,0,0);
      uVar2 = func_0x007dba24(unaff_r11 + -0x20);
      func_0x007dba24(unaff_r11 + -0x20);
                    /* WARNING: Could not recover jumptable at 0x0058f048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)PTR____Zsbnsi_Wjxzrj_040f1094)(uVar2);
      return uVar3;
    }
    iVar1 = unaff_r5[0x1e];
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x016a1950(iVar1,0);
    uVar5 = *(undefined8 *)(unaff_r4 + 0x78);
    uVar6 = *(undefined8 *)(unaff_r4 + 0x80);
    *unaff_r8 = *(undefined8 *)(unaff_r4 + 0x70);
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar6;
  }
  else {
    iVar1 = **(int **)(_UNK_00853720 + 0x853518);
    uVar3 = (uint)*(byte *)(iVar1 + 0xb8);
    if ((uVar3 <= param_2) && (*(int *)(*(int *)(param_1 + 100) + uVar3 * 4 + -4) == iVar1)) {
      if (*(int *)(*(int *)(param_1 + 100) + uVar3 * 4 + -4) != iVar1) {
        unaff_r5 = (int *)0x0;
      }
      uVar3 = (**(code **)(*unaff_r5 + 0x2c8))
                        (unaff_r5,*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x70),
                         *(undefined4 *)(unaff_r4 + 0x74));
      return uVar3;
    }
    uVar3 = (uint)*(byte *)(**(int **)(_UNK_00853724 + 0x853548) + 0xb8);
    if (param_2 < uVar3) {
      return 0;
    }
    if (unaff_r5 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 100) + uVar3 * 4 + -4) != **(int **)(_UNK_00853724 + 0x853548))
    {
      return 0;
    }
    iVar1 = func_0x00e7a68c();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    uVar6 = *(undefined8 *)(iVar1 + 0x80);
    uVar5 = *(undefined8 *)(iVar1 + 0x78);
    *unaff_r10 = *(undefined8 *)(iVar1 + 0x70);
    unaff_r10[1] = uVar5;
    unaff_r10[2] = uVar6;
    iVar1 = func_0x008a5f40();
    uVar5 = *(undefined8 *)(unaff_r4 + 0x78);
    uVar6 = *(undefined8 *)(unaff_r4 + 0x80);
    *unaff_r9 = *(undefined8 *)(unaff_r4 + 0x70);
    unaff_r9[1] = uVar5;
    unaff_r9[2] = uVar6;
  }
  iVar4 = func_0x008a5f40();
  return (uint)(iVar1 == iVar4);
}


