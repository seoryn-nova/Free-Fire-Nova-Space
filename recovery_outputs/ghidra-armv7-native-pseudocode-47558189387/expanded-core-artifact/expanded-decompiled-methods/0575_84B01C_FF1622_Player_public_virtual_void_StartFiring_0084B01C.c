/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x84B01C
 * Type: Player
 * IL2CPP signature: public virtual void StartFiring(ytMNhlw ~yWoSG) { }
 * Ghidra function: FF1622_Player_public_virtual_void_StartFiring_0084B01C
 * Function entry: 0084b01c
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Player_public_virtual_void_StartFiring_0084B01C(void)

{
  int *unaff_r4;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  float unaff_s16;
  float fVar4;
  undefined4 in_stack_00000038;
  undefined1 uStack00000044;
  float in_stack_00000048;
  
  iVar1 = unaff_r4[0x18d];
  iVar3 = unaff_r4[0x18e];
  iVar2 = unaff_r4[399];
  func_0x01f6da58();
  func_0x00bce5f8(iVar1,iVar3,iVar2,in_stack_00000038);
  if (unaff_r8 == 0) {
    func_0x0079f71c(0);
  }
  func_0x012ba6c8();
  iVar1 = func_0x0088322c();
  if (iVar1 == 0) {
    fVar4 = (float)unaff_r4[0x18c];
    func_0x01f6d938(&uStack00000044);
    fVar4 = fVar4 - (in_stack_00000048 - unaff_s16);
    unaff_r4[0x18c] = (int)fVar4;
    if (fVar4 <= 0.0) {
      (**(code **)(*unaff_r4 + 0x780))();
    }
  }
  return;
}


