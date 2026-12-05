/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC45470
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncInventoryInfo(d[InAY K{cyv) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncInventoryInfo_00C45470
 * Function entry: 00c45470
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00c45478: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c454ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45528: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c455b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00c45638: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00c454b0) */
/* WARNING: Removing unreachable block (ram,0x00c45680) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_void_SyncInventoryInfo_00C45470(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int unaff_r8;
  int *unaff_r10;
  bool in_ZR;
  
  if (!in_ZR) {
    if (*(char *)(unaff_r4 + 0x49) != '\0') {
      func_0x00ff1558();
    }
    if (unaff_r10[0x1d4] != 0) {
      (**(code **)(*unaff_r10 + 0x778))();
      iVar1 = _UNK_00c4572c;
      *(undefined1 *)(unaff_r10 + 0x93) = 0;
      iVar1 = **(int **)(iVar1 + 0xc454ec);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(_UNK_00c45730 + 0xc45514);
      }
      piVar2 = (int *)**(undefined4 **)(iVar1 + 0x5c);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 400))(piVar2,*(undefined4 *)(*piVar2 + 0x194));
        if (iVar1 == 1) {
          func_0x00809b00();
          (**(code **)(*unaff_r10 + 0x398))();
        }
        iVar1 = func_0x00809b00();
        if (iVar1 == 1) {
          func_0x00823ef4();
          func_0x0292dff0();
        }
        *(undefined1 *)(unaff_r10 + 200) = 1;
        if (*(int *)(unaff_r8 + 0xc) != 0) {
          if (*(char *)(*(int *)(unaff_r8 + 0xc) + 0x49) != '\0') {
            func_0x00879e34();
            iVar1 = **(int **)(_UNK_00c45734 + 0xc455e0);
            if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
              func_0x00785150();
              iVar1 = **(int **)(_UNK_00c45738 + 0xc45608);
            }
            if (*(char *)(*(int *)(iVar1 + 0x5c) + 0x7d7) != '\0') {
              func_0x008213a8();
            }
          }
          if (*(int *)(unaff_r8 + 0xc) != 0) {
            if (*(short *)(*(int *)(unaff_r8 + 0xc) + 0x52) != 0) {
              if (*(int *)(unaff_r8 + 0xc) == 0) {
                func_0x0079f71c(0);
              }
              func_0x00c475f8();
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


