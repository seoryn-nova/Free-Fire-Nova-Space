/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12996C4
 * Type: NetworkAIPawn
 * IL2CPP signature: public void PlayAnimEffect(string cdurKf) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_PlayAnimEffect_012996C4
 * Function entry: 012996c4
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_void_PlayAnimEffect_012996C4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r10;
  undefined4 *unaff_r11;
  
  if (unaff_r5 == 0) {
    func_0x0079f71c(0);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r5 + 0xc);
  func_0x00ff1558();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r10;
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  unaff_r11[-5] = unaff_r11[-5];
  unaff_r11[-6] = unaff_r11[-6];
  if (*(char *)(iRam012985f8 + 0x12983a0) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam012985fc + 0x12983b4));
    *(undefined1 *)(iRam01298600 + 0x12983c8) = 1;
  }
  iVar2 = iRam01298604;
  unaff_r11[-9] = 0;
  unaff_r11[-10] = 0;
  piVar1 = *(int **)(iVar2 + 0x12983dc);
  unaff_r11[-8] = 0;
  if (((*(byte *)(*piVar1 + 0xbf) & 2) != 0) && (*(int *)(*piVar1 + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x011dced4(0);
  if (((*(byte *)(**(int **)(iRam01298608 + 0x1298414) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam01298608 + 0x1298414) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar3 = func_0x029326a4(iVar2,0,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar3 = func_0x00821280(iVar2,0);
    if (iVar3 == 1) {
      if (iVar2 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x0081bf5c(iVar2,0);
      if (iVar3 == 0) {
        func_0x0079f71c(0);
      }
      iVar3 = func_0x00c6811c(iVar3,0);
      if (iVar3 != 0) {
        if (iVar2 == 0) {
          func_0x0079f71c(0);
        }
        piVar1 = (int *)func_0x0084209c(iVar2,0);
        if (piVar1 != (int *)0x0) {
          uVar5 = (uint)*(byte *)(**(int **)(iRam0129860c + 0x12984ec) + 0xb8);
          if ((uVar5 <= *(byte *)(*piVar1 + 0xb8)) &&
             (*(int *)(*(int *)(*piVar1 + 100) + uVar5 * 4 + -4) ==
              **(int **)(iRam0129860c + 0x12984ec))) {
            iVar3 = func_0x0280a17c();
            if (iVar3 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02a0208c(unaff_r11 + -0xd,iVar3,0);
            if (iVar2 == 0) {
              func_0x0079f71c(0);
            }
            func_0x01f6d938(unaff_r11 + -0x10,iVar2,0);
            if (((*(byte *)(**(int **)(iRam01298610 + 0x1298588) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam01298610 + 0x1298588) + 0x70) == 0)) {
              func_0x00785150();
            }
            unaff_r11[-0x18] = unaff_r11[-0x10];
            unaff_r11[-0x17] = unaff_r11[-0xf];
            unaff_r11[-0x16] = unaff_r11[-0xe];
            unaff_r11[-0x15] = 0;
            func_0x02a03fc0(unaff_r11 + -0x14,unaff_r11[-0xd],unaff_r11[-0xc],unaff_r11[-0xb]);
            unaff_r11[-8] = unaff_r11[-0x12];
            *(undefined8 *)(unaff_r11 + -10) = *(undefined8 *)(unaff_r11 + -0x14);
            uVar4 = func_0x02a080dc(unaff_r11 + -10,0);
            func_0x0160e664(piVar1,uVar4,0);
            goto LAB_0129851c;
          }
        }
      }
    }
  }
  *(undefined4 *)(unaff_r4 + 0x84) = 0;
LAB_0129851c:
  func_0x0129795c();
  return;
}


