/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0E050
 * Type: Vehicle
 * IL2CPP signature: protected virtual void leHfyZg() { }
 * Ghidra function: FF1622_Vehicle_protected_virtual_void_leHfyZg_00C0E050
 * Function entry: 00c0e050
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_protected_virtual_void_leHfyZg_00C0E050(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  float unaff_r5;
  undefined4 uVar3;
  undefined4 *unaff_r11;
  float fVar4;
  
  iVar2 = func_0x00809b00();
  if (((iVar2 == 1) && (*(int *)(unaff_r4 + 0x14) != -1)) && (0.0 <= *(float *)(unaff_r4 + 0x34))) {
    iVar2 = func_0x00fe6050();
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = func_0x0082b374(iVar2,0);
    if ((iVar2 == 0) && (*(char *)(unaff_r4 + 0x54) != '\0')) {
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-3];
      unaff_r11[-2] = unaff_r11[-4];
      if (*(char *)(iRam00c0d4c8 + 0xc0d428) == '\0') {
        func_0x00775e50(**(undefined4 **)(iRam00c0d4cc + 0xc0d43c));
        *(undefined1 *)(iRam00c0d4d0 + 0xc0d450) = 1;
      }
      iVar2 = iRam00c0d4d4;
      *(undefined1 *)(unaff_r4 + 0x54) = 0;
      piVar1 = *(int **)(iVar2 + 0xc0d468);
      *(undefined4 *)(unaff_r4 + 0x34) = 0xbf800000;
      if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      unaff_r11[-4] = 0;
      func_0x01745bac(iVar2,0,0,0x3f800000);
      return;
    }
    fVar4 = *(float *)(unaff_r4 + 0x34);
    if (0.0 <= fVar4) {
      iVar2 = func_0x00fe6050();
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar2 = func_0x0082b374(iVar2,0);
      fVar4 = *(float *)(unaff_r4 + 0x34);
      if (iVar2 == 1) {
        fVar4 = fVar4 + unaff_r5;
        *(float *)(unaff_r4 + 0x34) = fVar4;
      }
    }
    if ((8.0 < fVar4) && (*(char *)(unaff_r4 + 0x54) == '\0')) {
      if (((*(byte *)(**(int **)(iRam00c0e1e8 + 0xc0e148) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c0e1e8 + 0xc0e148) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar2 = func_0x01731450(0);
      uVar3 = *(undefined4 *)(*(int *)(**(int **)(iRam00c0e1ec + 0xc0e188) + 0x5c) + 0x258c);
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      func_0x017458c4(iVar2,uVar3,1,1);
      *(undefined1 *)(unaff_r4 + 0x54) = 1;
    }
  }
  return;
}


