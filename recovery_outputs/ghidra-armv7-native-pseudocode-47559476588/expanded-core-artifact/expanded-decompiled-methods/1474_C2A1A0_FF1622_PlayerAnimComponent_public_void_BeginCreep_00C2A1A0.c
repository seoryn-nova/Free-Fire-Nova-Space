/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC2A1A0
 * Type: PlayerAnimComponent
 * IL2CPP signature: public void BeginCreep(bool cZG{L]y = False) { }
 * Ghidra function: FF1622_PlayerAnimComponent_public_void_BeginCreep_00C2A1A0
 * Function entry: 00c2a1a0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_PlayerAnimComponent_public_void_BeginCreep_00C2A1A0(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  float fVar1;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack00000018;
  
  fVar1 = 1.0;
  if (unaff_r5 == 0) {
    fVar1 = -1.0;
  }
  if (unaff_r6 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a030c4(&uStack00000018);
  in_stack_0000000c = 0;
  uStack00000008 = 0;
  in_stack_00000010 = 0;
  func_0x02a03914(&uStack00000008,fVar1 * uStack00000018 * 1.5,0,0);
  if (unaff_r4 == 0) {
    func_0x0079f71c(0);
  }
  func_0x02a022bc();
  return;
}


