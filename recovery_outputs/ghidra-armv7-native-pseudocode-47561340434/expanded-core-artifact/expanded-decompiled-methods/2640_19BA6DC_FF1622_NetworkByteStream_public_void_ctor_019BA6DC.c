/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x19BA6DC
 * Type: NetworkByteStream
 * IL2CPP signature: public void .ctor(int cap) { }
 * Ghidra function: FF1622_NetworkByteStream_public_void_ctor_019BA6DC
 * Function entry: 019ba6dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Removing unreachable block (ram,0x019ba784) */
/* WARNING: Removing unreachable block (ram,0x019ba78c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_NetworkByteStream_public_void_ctor_019BA6DC(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort uVar4;
  int unaff_r8;
  int unaff_r11;
  
  func_0x0058f058();
  piVar1 = (int *)func_0x007ae0cc();
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if (*(ushort *)(iVar2 + 0xb6) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar4 * 8) ==
            **(int **)(_UNK_019ba800 + 0x19ba718)) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x58) + (uint)uVar4 * 8 + 4) * 8 + 0xc0);
          goto LAB_019ba76c;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar2 + 0xb6));
    }
    puVar3 = (undefined4 *)func_0x0076bdec(piVar1,**(int **)(_UNK_019ba800 + 0x19ba718),0);
LAB_019ba76c:
    (*(code *)*puVar3)(piVar1,puVar3[1]);
  }
  if (unaff_r8 != 0) {
    func_0x0079f670();
  }
  return *(undefined4 *)(unaff_r11 + -0x24);
}


