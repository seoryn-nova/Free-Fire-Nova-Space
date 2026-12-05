/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12931A0
 * Type: NetworkAIPawn
 * IL2CPP signature: private void aItAojq(ResourceID |xmJ~o, Vector3 cC|iom) { }
 * Ghidra function: FF1622_NetworkAIPawn_private_void_aItAojq_012931A0
 * Function entry: 012931a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_NetworkAIPawn_private_void_aItAojq_012931A0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if (*(char *)(_UNK_012933cc + 0x12931b0) == '\0') {
    func_0x00775e50(**(undefined4 **)(_UNK_012933d0 + 0x12931c4));
    *(undefined1 *)(_UNK_012933d4 + 0x12931d8) = 1;
  }
  if (param_2 == 0) {
    func_0x0079f71c(0);
  }
  iVar1 = func_0x020903f4(param_2,**(undefined4 **)(_UNK_012933d8 + 0x12931f0));
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)
                                (FF1622_NetworkAIPawn_protected_void_VWLLvQA_012933E4 + 0x1293248),
                            **(undefined4 **)
                              (_FF1622_NetworkAIPawn_protected_void_VWLLvQA_012933E4 + 0x1293244));
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(_UNK_012933e0 + 0x1293218),
                            **(undefined4 **)(_UNK_012933dc + 0x1293214));
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(iRam012933f0 + 0x1293274),
                          **(undefined4 **)(iRam012933ec + 0x1293270));
  *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(iRam01293400 + 0x12932d0),
                            **(undefined4 **)(iRam012933fc + 0x12932cc));
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(iRam012933f8 + 0x12932a0),
                            **(undefined4 **)(iRam012933f4 + 0x129329c));
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(iRam01293408 + 0x12932fc),
                          **(undefined4 **)(iRam01293404 + 0x12932f8));
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
    uVar2 = func_0x01f271b0(0,**(undefined4 **)(iRam01293418 + 0x1293358),
                            **(undefined4 **)(iRam01293414 + 0x1293354));
    *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
    func_0x0079f71c(0);
  }
  else {
    uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)
                                    (FF1622_NetworkAIPawn_public_void_SetCollisionEnable_01293328 +
                                    iRam01293410),**(undefined4 **)(iRam0129340c + 0x1293324));
    *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(iRam01293420 + 0x1293384),
                          **(undefined4 **)(iRam0129341c + 0x1293380));
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  if (iVar1 == 0) {
    func_0x0079f71c(0);
  }
  uVar2 = func_0x01f271b0(iVar1,**(undefined4 **)(iRam01293428 + 0x12933b8),
                          **(undefined4 **)(iRam01293424 + 0x12933b4));
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
  return;
}


