/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E77150
 * Type: UDPSession
 * IL2CPP signature: public TeaEncTempBuffer get_EncBuffer() { }
 * Ghidra function: FF1622_UDPSession_public_TeaEncTempBuffer_get_EncBuffer_01E77150
 * Function entry: 01e77150
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_TeaEncTempBuffer_get_EncBuffer_01E77150(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 uStack00000004;
  
  if (param_1 == (int *)0x0) {
    func_0x0079f71c(0);
  }
  if ((**(int **)(_UNK_01e77810 + 0x1e77170) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(_UNK_01e77810 + 0x1e77170),*(undefined4 *)(*param_1 + 0x20)
                             ), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_01e77814 + 0x1e771ac);
  if (param_1[3] == 0) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  param_1[4] = iVar1;
  if ((unaff_r5 != 0) && (iVar1 = func_0x007ae0cc(), iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)param_1[3] < 2) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = _UNK_01e77818;
  param_1[5] = unaff_r5;
  if ((**(int **)(iVar1 + 0x1e77224) != 0) &&
     (iVar1 = func_0x007ae0cc(**(int **)(iVar1 + 0x1e77224),*(undefined4 *)(*param_1 + 0x20)),
     iVar1 == 0)) {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  iVar1 = **(int **)(_UNK_01e7781c + 0x1e77260);
  if ((uint)param_1[3] < 3) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  param_1[6] = iVar1;
  iVar1 = *(int *)(unaff_r4 + 0xc);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uStack00000004 = func_0x025017d8(iVar1,0);
  iVar1 = func_0x007add8c(**(undefined4 **)(_UNK_01e77820 + 0x1e772ac),&uStack00000004);
  if ((iVar1 != 0) && (iVar3 = func_0x007ae0cc(iVar1,*(undefined4 *)(*param_1 + 0x20)), iVar3 == 0))
  {
    uVar2 = func_0x007a0dd8();
    func_0x0079f670(uVar2,0,0);
  }
  if ((uint)param_1[3] < 4) {
    uVar2 = func_0x007a068c();
    func_0x0079f670(uVar2,0,0);
  }
  iVar3 = _UNK_01e77824;
  param_1[7] = iVar1;
  if (((*(byte *)(**(int **)(iVar3 + 0x1e77318) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iVar3 + 0x1e77318) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar2 = func_0x027b2fe0(param_1,0);
  uVar2 = func_0x029f93b4(uVar2,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x027afe78();
  if (iVar1 == 0) {
    if (((*(byte *)(**(int **)(_UNK_01e7782c + 0x1e77388) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_01e7782c + 0x1e77388) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x029326a4(uVar2,0,0);
    if (iVar1 == 1) {
      iVar1 = *(int *)(unaff_r4 + 0x14);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x029f3d70(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
        uVar4 = func_0x0292572c(0,0);
        *(undefined4 *)(unaff_r4 + 0x10) = uVar4;
        func_0x0079f71c(0);
      }
      else {
        uVar4 = func_0x0292572c(iVar1,0);
        *(undefined4 *)(unaff_r4 + 0x10) = uVar4;
      }
      func_0x029257b8(iVar1,uVar2,0);
      iVar1 = func_0x020907a0();
      if (((*(byte *)(**(int **)(_UNK_01e77834 + 0x1e77450) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_01e77834 + 0x1e77450) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar3 = func_0x029326a4(iVar1,0,0);
      if (iVar3 == 1) {
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x01e779bc(iVar1,1);
      }
    }
  }
  iVar1 = **(int **)(_UNK_01e77838 + 0x1e774ac);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e7783c + 0x1e774d4);
  }
  if (**(int **)(iVar1 + 0x5c) == 0) {
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e77840 + 0x1e774f4),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77844 + 0x1e7750c),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = _UNK_01e77848;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar3 + 0x1e77554),0);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = _UNK_01e7784c;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar3 = **(int **)(iVar3 + 0x1e77588);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_01e77850 + 0x1e775b0);
    }
    piVar5 = *(int **)(_UNK_01e77854 + 0x1e775c0);
    **(int **)(iVar3 + 0x5c) = iVar1;
    iVar1 = *piVar5;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77858 + 0x1e775ec);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 4) == 0) {
    iVar3 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e7785c + 0x1e7760c),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77860 + 0x1e77624),0);
    if (iVar3 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar1 = _UNK_01e77864;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar1 + 0x1e7766c),0);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar1 = _UNK_01e77868;
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    iVar1 = **(int **)(iVar1 + 0x1e776a0);
    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
      func_0x00785150();
      iVar1 = **(int **)(_UNK_01e7786c + 0x1e776c8);
    }
    *(int *)(*(int *)(iVar1 + 0x5c) + 4) = iVar3;
  }
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(_UNK_01e77870 + 0x1e776f8);
  }
  if (*(int *)(*(int *)(iVar1 + 0x5c) + 8) == 0) {
    iVar1 = func_0x007b3b9c(**(undefined4 **)(_UNK_01e77874 + 0x1e77718),2);
    uVar2 = func_0x029f48a8(**(undefined4 **)(_UNK_01e77878 + 0x1e77730),0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = _UNK_01e7787c;
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = func_0x029f48a8(**(undefined4 **)(iVar3 + 0x1e77778),0);
    if (*(uint *)(iVar1 + 0xc) < 2) {
      uVar4 = func_0x007a068c();
      func_0x0079f670(uVar4,0,0);
    }
    iVar3 = _UNK_01e77880;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    iVar3 = **(int **)(iVar3 + 0x1e777ac);
    if (((*(byte *)(iVar3 + 0xbf) & 2) != 0) && (*(int *)(iVar3 + 0x70) == 0)) {
      func_0x00785150();
      iVar3 = **(int **)(_UNK_01e77884 + 0x1e777d4);
    }
    *(int *)(*(int *)(iVar3 + 0x5c) + 8) = iVar1;
  }
  return;
}


