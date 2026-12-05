/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC1A3C8
 * Type: Vehicle
 * IL2CPP signature: public virtual void SyncVehicleSkin(uint `~[Q`vE, bool RKgvUeF = False) { }
 * Ghidra function: FF1622_Vehicle_public_virtual_void_SyncVehicleSkin_00C1A3C8
 * Function entry: 00c1a3c8
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_Vehicle_public_virtual_void_SyncVehicleSkin_00C1A3C8
               (int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  bool in_ZR;
  
  if (!in_ZR) {
    uVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x58) + (uVar2 & 0xffff) * 8) == param_2) {
        puVar1 = (undefined4 *)
                 (param_1 + *(int *)(*(int *)(param_1 + 0x58) + (uVar2 & 0xffff) * 8 + 4) * 8 +
                 0x130);
        goto LAB_00c1a42c;
      }
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xffff) < param_3);
  }
  puVar1 = (undefined4 *)func_0x0076bdec();
LAB_00c1a42c:
  (*(code *)*puVar1)();
  return;
}


