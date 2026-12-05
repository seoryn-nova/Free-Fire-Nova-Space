/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12A9774
 * Type: NewPlayerAnimationSystemComponent
 * IL2CPP signature: public virtual void PlayTriggerGrenade() { }
 * Ghidra function: FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayTriggerGrenade_012A9774
 * Function entry: 012a9774
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NewPlayerAnimationSystemComponent_public_virtual_void_PlayTriggerGrenade_012A9774(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r6;
  int *unaff_r8;
  undefined4 *unaff_r11;
  
  func_0x00785150();
  func_0x01399ac4();
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  uVar4 = func_0x01f973f0();
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-2];
  unaff_r11[-3] = unaff_r11[-3];
  unaff_r11[-4] = unaff_r11[-4];
  unaff_r11[-5] = unaff_r11[-5];
  unaff_r11[-6] = unaff_r11[-6];
  if (*(char *)(iRam012a96a4 + 0x12a94cc) == '\0') {
    func_0x00775e50(**(undefined4 **)(iRam012a96a8 + 0x12a94e0));
    *(undefined1 *)(iRam012a96ac + 0x12a94f4) = 1;
  }
  iVar2 = **(int **)(iRam012a96b0 + 0x12a94fc);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam012a96b4 + 0x12a9524);
  }
  iVar2 = func_0x01f91f70(uVar4,**(undefined4 **)(iVar2 + 0x5c),0);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = (**(code **)(*unaff_r8 + 0x250))();
  if (iVar2 != 1) {
    return;
  }
  if (((*(byte *)(**(int **)(iRam012a96b8 + 0x12a9568) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam012a96b8 + 0x12a9568) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x027d5e2c(**(undefined4 **)(iRam012a96bc + 0x12a9590));
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  piVar3 = (int *)func_0x01f9431c(iVar2,uVar4,0,0);
  if ((piVar3 == (int *)0x0) || (*piVar3 != **(int **)(iRam012a96c0 + 0x12a95d8))) {
    func_0x0079f71c(0);
    bVar1 = true;
    piVar3 = (int *)0x0;
  }
  else {
    bVar1 = false;
  }
  iVar2 = func_0x02812ee8(piVar3,0);
  func_0x01f6d938(unaff_r11 + -9);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-0x10] = 0;
  func_0x02a02154(iVar2,unaff_r11[-9],unaff_r11[-8],unaff_r11[-7]);
  if (bVar1) {
    func_0x0079f71c(0);
  }
  iVar2 = func_0x02812ee8(piVar3,0);
  func_0x01f6db78(unaff_r11 + -0xd);
  if (iVar2 == 0) {
    func_0x0079f71c(0);
  }
  unaff_r11[-0x10] = unaff_r11[-10];
  unaff_r11[-0xf] = 0;
  func_0x02a024d8(iVar2,unaff_r11[-0xd],unaff_r11[-0xc],unaff_r11[-0xb]);
  return;
}


