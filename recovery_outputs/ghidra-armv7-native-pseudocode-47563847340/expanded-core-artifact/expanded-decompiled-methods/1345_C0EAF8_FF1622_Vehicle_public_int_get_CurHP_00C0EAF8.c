/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC0EAF8
 * Type: Vehicle
 * IL2CPP signature: public int get_CurHP() { }
 * Ghidra function: FF1622_Vehicle_public_int_get_CurHP_00C0EAF8
 * Function entry: 00c0eaf8
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_int_get_CurHP_00C0EAF8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (FF1622_Vehicle_public_void_CheckAndStartSmoke_00C0EB24[iRam00c0ebcc] == (code)0x0) {
    func_0x00775e50(**(undefined4 **)(iRam00c0ebd0 + 0xc0eb38));
    *(undefined1 *)(iRam00c0ebd4 + 0xc0eb4c) = 1;
  }
  uVar1 = func_0x007ade20(**(undefined4 **)(iRam00c0ebd8 + 0xc0eb54));
  func_0x00fc0708(uVar1,**(undefined4 **)(iRam00c0ebdc + 0xc0eb68));
  iVar2 = iRam00c0ebe0;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  iVar2 = **(int **)(iVar2 + 0xc0eb80);
  if (((*(byte *)(iVar2 + 0xbf) & 2) != 0) && (*(int *)(iVar2 + 0x70) == 0)) {
    func_0x00785150();
    iVar2 = **(int **)(iRam00c0ebe4 + 0xc0eba8);
  }
  *(undefined4 *)(param_1 + 0x60) = **(undefined4 **)(iVar2 + 0x5c);
  func_0x0242fbd4(param_1,0,0x19,0,unaff_r4,unaff_r5,unaff_r6,unaff_r10,unaff_r11,unaff_lr);
  *(undefined4 *)(param_1 + 8) = 0x19;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


