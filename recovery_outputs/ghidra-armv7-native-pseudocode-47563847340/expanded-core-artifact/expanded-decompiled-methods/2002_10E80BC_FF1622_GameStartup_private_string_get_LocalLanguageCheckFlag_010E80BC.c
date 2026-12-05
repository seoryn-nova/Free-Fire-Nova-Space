/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x10E80BC
 * Type: GameStartup
 * IL2CPP signature: private string get_LocalLanguageCheckFlag() { }
 * Ghidra function: FF1622_GameStartup_private_string_get_LocalLanguageCheckFlag_010E80BC
 * Function entry: 010e80bc
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x00d3fcb8) */
/* WARNING: Removing unreachable block (ram,0x00d3fcc4) */
/* WARNING: Removing unreachable block (ram,0x00d3fccc) */
/* WARNING: Removing unreachable block (ram,0x00d3fce4) */
/* WARNING: Removing unreachable block (ram,0x00d3fcec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_GameStartup_private_string_get_LocalLanguageCheckFlag_010E80BC(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 uStack00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  iVar1 = func_0x00fe6050();
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x008141f4(iVar1,0);
  iVar2 = **(int **)(iRam010e8344 + 0x10e80f8);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam010e8348 + 0x10e8120);
  }
  uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x30);
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x0173c92c(iVar1,uVar4,0);
  if (iVar1 == 0) {
    iVar1 = func_0x00d4e4e8();
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x00fe6050(iVar1,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x008141f4(iVar1,0);
    iVar2 = **(int **)(iRam010e834c + 0x10e81ac);
    if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
      func_0x00785150();
      iVar2 = **(int **)(iRam010e8350 + 0x10e81d4);
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x188);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0173c92c(iVar1,uVar4,0);
    if (iVar1 == 0) {
      iVar1 = func_0x00d4e4e8();
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x00fe6050(iVar1,0);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x008141f4(iVar1,0);
      iVar2 = **(int **)(iRam010e8354 + 0x10e8260);
      if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
        func_0x00785150();
        iVar2 = **(int **)(iRam010e8358 + 0x10e8288);
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x17c);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0173c92c(iVar1,uVar4,0);
      if (iVar1 == 0) {
        iVar1 = func_0x00d4e4e8();
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00fe6050(iVar1,0);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x0085df94(iVar1,0);
        iVar1 = *(int *)(unaff_r4 + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        if (*(char *)(_UNK_00d3fd90 + 0xd3fbd4) == '\0') {
          func_0x00775e50(**(undefined4 **)(_UNK_00d3fd94 + 0xd3fbe8),2,0);
          *(undefined1 *)(_UNK_00d3fd98 + 0xd3fbfc) = 1;
        }
        uStack00000004 = (int *)0x0;
        if ((*(int *)(iVar1 + 0xc) == 0) || (*(int *)(*(int *)(iVar1 + 0xc) + 8) != 2)) {
          iVar2 = *(int *)(iVar1 + 8);
          if (iVar2 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00fc1614(iVar2,2,&uStack00000004,**(undefined4 **)(_UNK_00d3fd9c + 0xd3fc40));
          if (*(int *)(iVar1 + 0x14) != 0) {
            uVar4 = func_0x00fe6050(*(int *)(iVar1 + 0x14),0);
            if (((*(byte *)(**(int **)(_UNK_00d3fda0 + 0xd3fc6c) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_UNK_00d3fda0 + 0xd3fc6c) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar2 = func_0x029326a4(uVar4,0,0);
            if (iVar2 == 1) {
              iVar2 = *(int *)(iVar1 + 0x14);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              iVar2 = func_0x00fe6050(iVar2,0);
              if (iVar2 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00808da8(iVar2,0,0);
            }
          }
          piVar3 = *(int **)(iVar1 + 0xc);
          if ((piVar3 != (int *)0x0) && (piVar3 != uStack00000004)) {
            (**(code **)(*piVar3 + 0xf0))(piVar3,*(undefined4 *)(*piVar3 + 0xf4));
          }
          if (uStack00000004 != (int *)0x0) {
            *(int **)(iVar1 + 0xc) = uStack00000004;
            (**(code **)(*uStack00000004 + 0xe8))
                      (uStack00000004,*(undefined4 *)(*uStack00000004 + 0xec));
          }
        }
        return;
      }
    }
  }
  return;
}


