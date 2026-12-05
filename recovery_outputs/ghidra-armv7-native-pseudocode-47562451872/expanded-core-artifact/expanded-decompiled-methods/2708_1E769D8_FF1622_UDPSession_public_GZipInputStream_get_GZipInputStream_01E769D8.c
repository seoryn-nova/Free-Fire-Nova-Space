/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E769D8
 * Type: UDPSession
 * IL2CPP signature: public GZipInputStream get_GZipInputStream() { }
 * Ghidra function: FF1622_UDPSession_public_GZipInputStream_get_GZipInputStream_01E769D8
 * Function entry: 01e769d8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_UDPSession_public_GZipInputStream_get_GZipInputStream_01E769D8
               (int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  
  if (*(char *)(_UNK_01e76af4 + 0x1e76a08) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_01e76af8 + 0x1e76a1c));
    *(undefined1 *)(_UNK_01e76afc + 0x1e76a30) = 1;
  }
  if (((*(byte *)(**(int **)(_UNK_01e76b00 + 0x1e76a38) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_01e76b00 + 0x1e76a38) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x013530f4(**(undefined4 **)(_UNK_01e76b04 + 0x1e76a64),0);
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar4;
  if (*(ushort *)(iVar1 + 0xb6) != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8) ==
          **(int **)(_UNK_01e76b08 + 0x1e76a84)) {
        puVar2 = (undefined4 *)
                 (iVar1 + *(int *)(*(int *)(iVar1 + 0x58) + (uint)uVar3 * 8 + 4) * 8 + 200);
        goto LAB_01e76adc;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(iVar1 + 0xb6));
  }
  puVar2 = (undefined4 *)func_0x0076bdec(piVar4,**(int **)(_UNK_01e76b08 + 0x1e76a84),1);
LAB_01e76adc:
                    /* WARNING: Could not recover jumptable at 0x01e76af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(piVar4,param_2,puVar2[1]);
  return;
}


