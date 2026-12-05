/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A3D7C
 * Type: NetworkPet
 * IL2CPP signature: public void ChangeSkin(uint clPXsP]) { }
 * Ghidra function: FF1622_NetworkPet_public_void_ChangeSkin_012A3D7C
 * Function entry: 012a3d7c
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkPet_public_void_ChangeSkin_012A3D7C(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
  while( true ) {
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x0280a20c(unaff_r6,0);
    if (iVar1 == 0) {
      func_0x0079f71c(0);
    }
    iVar1 = func_0x02812f78(iVar1,0);
    if (((*(byte *)(*unaff_r10 + 0xbf) & 2) != 0) && (*(int *)(*unaff_r10 + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar2 = func_0x00da8730(0);
    if (iVar1 == iVar2 && -1 < iVar1) break;
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((int)*(uint *)(unaff_r5 + 0xc) <= (int)unaff_r4) goto LAB_012a3e0c;
      if (*(uint *)(unaff_r5 + 0xc) <= unaff_r4) {
        uVar3 = func_0x007a068c();
        func_0x0079f670(uVar3,0,0);
      }
      unaff_r6 = *(int *)(unaff_r9 + unaff_r4 * 4);
      if (unaff_r6 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0139a7b4(unaff_r6,0);
    } while (iVar1 != 0);
  }
  *(int *)(unaff_r8 + 0x84) = unaff_r6;
LAB_012a3e0c:
  uVar3 = func_0x012a435c();
  *(undefined4 *)(unaff_r8 + 0x140) = uVar3;
  uVar3 = func_0x01399db8();
  *(undefined4 *)(unaff_r8 + 0x15c) = uVar3;
  return;
}


