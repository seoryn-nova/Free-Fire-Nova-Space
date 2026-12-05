/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0D0A0
 * Type: Vehicle
 * IL2CPP signature: public void Explode(float hYIhtS) { }
 * Ghidra function: FF1622_Vehicle_public_void_Explode_00C0D0A0
 * Function entry: 00c0d0a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_public_void_Explode_00C0D0A0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(char *)(_UNK_00c0d1f0 + 0xc0d0c0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_00c0d1f4 + 0xc0d0d4));
    *(undefined1 *)(_UNK_00c0d1f8 + 0xc0d0e8) = 1;
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  func_0x02a03914(&uStack_30,0x3e99999a,0x3e99999a,0x3dcccccd,0);
  piVar4 = *(int **)(_UNK_00c0d1fc + 0xc0d134);
  puVar1 = *(undefined4 **)(*piVar4 + 0x5c);
  *puVar1 = uStack_30;
  puVar1[1] = uStack_2c;
  puVar1[2] = uStack_28;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  func_0x02a03914(&uStack_40,0x3e4ccccd,0x3e99999a,0x3dcccccd,0);
  iVar2 = *(int *)(*piVar4 + 0x5c);
  *(undefined4 *)(iVar2 + 0xc) = uStack_40;
  *(undefined4 *)(iVar2 + 0x10) = uStack_3c;
  *(undefined4 *)(iVar2 + 0x14) = uStack_38;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  func_0x02a03914(&uStack_50,0x3e4ccccd,0x3e99999a,0x3dcccccd,0);
  iVar2 = *piVar4;
  iVar3 = *(int *)(iVar2 + 0x5c);
  *(undefined4 *)(iVar3 + 0x18) = uStack_50;
  *(undefined4 *)(iVar3 + 0x1c) = uStack_4c;
  *(undefined4 *)(iVar3 + 0x20) = uStack_48;
  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x24) = 0x3eb2b8c3;
  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x28) = 0x3edf66f3;
  *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x2c) = 0x3f060a92;
  return;
}


