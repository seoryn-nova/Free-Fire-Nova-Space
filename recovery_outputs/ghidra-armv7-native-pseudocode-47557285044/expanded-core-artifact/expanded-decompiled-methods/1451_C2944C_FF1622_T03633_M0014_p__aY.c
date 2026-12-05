/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2944C
 * Type: PlayerAnimComponent
 * IL2CPP signature: private IEnumerator [{paY(float NyGOWUU) { }
 * Ghidra function: FF1622_T03633_M0014_p__aY
 * Function entry: 00c2944c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_T03633_M0014_p__aY(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(_UNK_00c296b4 + 0xc2948c) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c296b8 + 0xc294a0));
    *(undefined1 *)(_UNK_00c296bc + 0xc294b4) = 1;
  }
  iVar3 = param_1[0x89];
  if (((*(byte *)(**(int **)(_UNK_00c296c0 + 0xc294c0) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c296c0 + 0xc294c0) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar3,0,0);
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*(int *)(**(int **)(_UNK_00c296c4 + 0xc29508) + 0x5c) + 0x1b3c);
    uVar1 = func_0x0280a17c(param_1,0);
    if (((*(byte *)(**(int **)(_UNK_00c296c8 + 0xc2952c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c296c8 + 0xc2952c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x01f98ef0(uVar4,uVar1,0,0,0,0,0,0,0,0,0);
    iVar3 = _UNK_00c296cc;
    param_1[0x89] = iVar2;
    if (((*(byte *)(**(int **)(iVar3 + 0xc2958c) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(iVar3 + 0xc2958c) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar3 = func_0x02931360(iVar2,0);
    if (iVar3 == 1) {
      iVar3 = param_1[0x89];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x02812ee8(iVar3,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x02a04b5c(iVar3,**(undefined4 **)(_UNK_00c296d0 + 0xc29600),0);
      param_1[0x8a] = iVar3;
      uVar1 = (**(code **)(*param_1 + 0x250))(param_1,*(undefined4 *)(*param_1 + 0x254));
      func_0x00c20684(param_1,uVar1);
      iVar3 = param_1[0x89];
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x02812ee8(iVar3,0);
      if (((*(byte *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c296d4 + 0xc2965c) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x029f82d0(&uStack_24,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      func_0x02a022bc(iVar3,uStack_24,uStack_20,uStack_1c,0);
    }
  }
  return;
}


