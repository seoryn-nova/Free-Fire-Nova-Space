/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC187D8
 * Type: Vehicle
 * IL2CPP signature: public void SyncChangeAuth(bool aCPCYP, uint fSHzPq) { }
 * Ghidra function: FF1622_Vehicle_public_void_SyncChangeAuth_00C187D8
 * Function entry: 00c187d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_SyncChangeAuth_00C187D8(void)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r8;
  int iVar8;
  undefined4 uStack00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  func_0x0079f71c();
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_00c18bb4 + 0xc187ec) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18bb4 + 0xc187ec) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar6,0);
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x009fab20();
  if (((*(byte *)(**(int **)(_UNK_00c18bb8 + 0xc18868) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18bb8 + 0xc18868) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar8 = 0;
  iVar4 = func_0x029326a4(piVar3,0,0);
  if (iVar4 == 1) {
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar8 = 0;
    iVar4 = func_0x0082d2f4(piVar3,0);
    if (iVar4 == 1) {
      if (piVar3 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x008223a4(piVar3,0);
      if (((*(byte *)(**(int **)(_UNK_00c18bbc + 0xc188f4) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c18bbc + 0xc188f4) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar8 = func_0x02920b48(uVar6);
    }
  }
  if (((*(byte *)(**(int **)(_UNK_00c18bc0 + 0xc18930) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18bc0 + 0xc18930) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x011dcbb0(0);
  iVar7 = *(int *)(unaff_r8 + 0x1c8);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  iVar7 = *(int *)(iVar7 + 0xc);
  if (iVar7 == 0) {
    func_0x0079f71c(0);
  }
  uVar6 = *(undefined4 *)(iVar7 + 0xc);
  if (((*(byte *)(**(int **)(_UNK_00c18bc4 + 0xc18990) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18bc4 + 0xc18990) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x008a5ce8(&uStack00000018,uVar6,0);
  if (iVar4 == 0) {
    func_0x0079f71c(0);
  }
  piVar5 = (int *)func_0x009fab20(iVar4,in_stack_00000024,uStack00000018,in_stack_0000001c);
  if (((*(byte *)(**(int **)(_UNK_00c18bc8 + 0xc18a00) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c18bc8 + 0xc18a00) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar4 = func_0x029326a4(piVar5,0,0);
  iVar7 = 0x17;
  if (iVar4 == 1) {
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    iVar4 = func_0x0082d2f4(piVar5,0);
    if (iVar4 == 1) {
      if (piVar5 == (int *)0x0) {
        func_0x0079f71c(0);
      }
      uVar6 = func_0x008223a4(piVar5,0);
      if (((*(byte *)(**(int **)(_UNK_00c18bcc + 0xc18a88) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(_UNK_00c18bcc + 0xc18a88) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar4 = func_0x02920b48(uVar6);
      iVar7 = 0x17;
      if (iVar4 != 0) {
        iVar7 = 0;
      }
    }
  }
  if (iVar8 != 0) {
    iVar4 = *(int *)(unaff_r8 + 0x1c8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    cVar2 = *(char *)(iVar4 + 0x10);
    if (piVar3 == (int *)0x0) {
      func_0x0079f71c(0);
    }
    (**(code **)(*piVar3 + 0x520))(piVar3,cVar2 == '\0',*(undefined4 *)(*piVar3 + 0x524));
  }
  if (iVar7 == 0) {
    iVar4 = *(int *)(unaff_r8 + 0x1c8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (piVar5 == (int *)0x0) {
      func_0x0079f71c(0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xfdee,0xc18ba0);
      (*pcVar1)();
    }
    (**(code **)(*piVar5 + 0x520))
              (piVar5,*(char *)(iVar4 + 0x10) == '\0',*(undefined4 *)(*piVar5 + 0x524));
    func_0x00821580(piVar5,1,0);
  }
  return;
}


