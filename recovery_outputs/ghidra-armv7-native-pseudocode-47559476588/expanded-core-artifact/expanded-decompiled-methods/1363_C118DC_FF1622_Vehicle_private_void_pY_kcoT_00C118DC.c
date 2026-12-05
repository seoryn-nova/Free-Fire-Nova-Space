/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC118DC
 * Type: Vehicle
 * IL2CPP signature: private void pY[kcoT() { }
 * Ghidra function: FF1622_Vehicle_private_void_pY_kcoT_00C118DC
 * Function entry: 00c118dc
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_private_void_pY_kcoT_00C118DC(undefined4 param_1)

{
  undefined1 uVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 uVar6;
  int unaff_r11;
  undefined4 unaff_s16;
  float unaff_s18;
  undefined1 uStack00000048;
  
  fVar4 = (float)func_0x02a061dc(param_1,0);
  uVar6 = 0;
  if (0.0 < fVar4 * unaff_s18) {
    uVar6 = 0;
    fVar2 = (float)func_0x02a061dc(&uStack00000048,0);
    if (fVar2 <= fVar4 * unaff_s18) {
      uVar6 = *(undefined4 *)(unaff_r11 + 0x30);
      iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_00c11988 + 0xc117a8));
      func_0x00da21cc(iVar3,0);
      uVar1 = (undefined1)uVar6;
      if (iVar3 == 0) {
        func_0x0079f71c(0);
        uRam0000000c = unaff_r8;
        func_0x0079f71c(0);
        uRam00000024 = uVar1;
        func_0x0079f71c(0);
      }
      else {
        *(undefined1 *)(iVar3 + 0x24) = uVar1;
        *(undefined4 *)(iVar3 + 0xc) = unaff_r8;
      }
      *(undefined4 *)(iVar3 + 0x14) = unaff_s16;
      iVar5 = *(int *)(unaff_r9 + 0x10);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar5,iVar3,**(undefined4 **)(_UNK_00c1198c + 0xc11940));
      uVar6 = 1;
    }
  }
  return uVar6;
}


