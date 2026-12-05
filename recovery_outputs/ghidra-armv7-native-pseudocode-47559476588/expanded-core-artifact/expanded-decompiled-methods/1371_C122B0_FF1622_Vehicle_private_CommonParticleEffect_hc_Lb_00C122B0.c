/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC122B0
 * Type: Vehicle
 * IL2CPP signature: private CommonParticleEffect `hc~Lb(Vector3 efFU^, ResourceID K{cyv) { }
 * Ghidra function: FF1622_Vehicle_private_CommonParticleEffect_hc_Lb_00C122B0
 * Function entry: 00c122b0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_Vehicle_private_CommonParticleEffect_hc_Lb_00C122B0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *puVar3;
  
  uVar2 = func_0x01bff788(param_1,0);
  *(undefined4 *)(unaff_r4 + 0x19c) = uVar2;
  uVar2 = func_0x01bff788(0x3f800000,0);
  iVar1 = _UNK_00c123c8;
  *(undefined4 *)(unaff_r4 + 0x1a0) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0xc122d8);
  uVar2 = func_0x007ade20(*puVar3);
  func_0x01e7fe18(uVar2,0);
  *(undefined4 *)(unaff_r4 + 0x1c0) = uVar2;
  uVar2 = func_0x007ade20(*puVar3);
  func_0x01e7fe18(uVar2,0);
  iVar1 = _UNK_00c123cc;
  *(undefined4 *)(unaff_r4 + 0x1c4) = uVar2;
  puVar3 = *(undefined4 **)(iVar1 + 0xc12320);
  *(undefined4 *)(unaff_r4 + 0x210) = 0x41a00000;
  *(undefined4 *)(unaff_r4 + 0x214) = 0x41f00000;
  uVar2 = func_0x007ade20(*puVar3);
  func_0x00fc08b8(uVar2,**(undefined4 **)(_UNK_00c123d0 + 0xc1233c));
  *(undefined4 *)(unaff_r4 + 0x218) = uVar2;
  func_0x00feb7e0();
  return;
}


