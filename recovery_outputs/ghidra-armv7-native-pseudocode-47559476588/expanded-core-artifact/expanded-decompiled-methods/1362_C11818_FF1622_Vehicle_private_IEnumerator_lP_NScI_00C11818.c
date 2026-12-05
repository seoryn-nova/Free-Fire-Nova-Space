/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC11818
 * Type: Vehicle
 * IL2CPP signature: private IEnumerator lP~NScI(float tjREevq, CommonParticleEffect WohWctT) { }
 * Ghidra function: FF1622_Vehicle_private_IEnumerator_lP_NScI_00C11818
 * Function entry: 00c11818
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FF1622_Vehicle_private_IEnumerator_lP_NScI_00C11818(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r11;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  undefined4 unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float in_stack_0000002c;
  float in_stack_00000030;
  undefined1 uStack00000038;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 uStack00000048;
  undefined4 in_stack_0000004c;
  
  func_0x02808008();
  uVar4 = func_0x029f6810(0);
  uVar5 = func_0x029f678c(0);
  fVar7 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  func_0x029f4708(&uStack00000040,in_stack_0000002c + unaff_s20,
                  ((in_stack_00000030 + unaff_s20) * fVar7) / fVar8,0);
  uVar2 = in_stack_0000004c;
  uVar5 = uStack00000048;
  uVar4 = uStack00000040;
  if (((*(byte *)(**(int **)(_UNK_00c11984 + 0xc11890) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00c11984 + 0xc11890) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x02a068ec(&uStack00000038,uVar5,uVar2,uVar4);
  fVar7 = (float)func_0x02a061dc(&uStack00000038,0);
  uVar4 = 0;
  if (0.0 < fVar7 * unaff_s18) {
    uVar4 = 0;
    fVar8 = (float)func_0x02a061dc(&uStack00000048,0);
    if (fVar8 <= fVar7 * unaff_s18) {
      uVar4 = *(undefined4 *)(unaff_r11 + 0x30);
      iVar3 = func_0x007ade20(**(undefined4 **)(_UNK_00c11988 + 0xc117a8));
      func_0x00da21cc(iVar3,0);
      uVar1 = (undefined1)uVar4;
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
      iVar6 = *(int *)(unaff_r9 + 0x10);
      if (iVar6 == 0) {
        func_0x0079f71c(0);
      }
      func_0x00fc03b4(iVar6,iVar3,**(undefined4 **)(_UNK_00c1198c + 0xc11940));
      uVar4 = 1;
    }
  }
  return uVar4;
}


