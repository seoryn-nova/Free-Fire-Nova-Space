/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xB567D0
 * Type: PlayerWereWolves
 * IL2CPP signature: public void SetRoleVisible(uint UOhq{XI, bool wLdlWCv) { }
 * Ghidra function: FF1622_PlayerWereWolves_public_void_SetRoleVisible_00B567D0
 * Function entry: 00b567d0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FF1622_PlayerWereWolves_public_void_SetRoleVisible_00B567D0(void)

{
  undefined4 *puVar1;
  int *unaff_r4;
  int iVar2;
  
  iVar2 = unaff_r4[0x18];
  if (((*(byte *)(**(int **)(_UNK_00b56b4c + 0xb567e4) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00b56b4c + 0xb567e4) + 0x70) == 0)) {
    func_0x00785150();
  }
  iVar2 = func_0x02920b48(iVar2,0,0);
  if (iVar2 == 1) {
    iVar2 = unaff_r4[0x10];
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    iVar2 = *(int *)(iVar2 + 100);
    if (iVar2 == 0) {
      func_0x0079f71c(0);
    }
    func_0x02812ee8(iVar2,0);
    puVar1 = (undefined4 *)
             func_0x00784e5c(*(undefined4 *)
                              (*unaff_r4 +
                               (uint)*(ushort *)(**(int **)(_UNK_00b56b50 + 0xb56864) + 0x28) * 8 +
                              0xc4));
    iVar2 = (*(code *)*puVar1)();
    unaff_r4[0x18] = iVar2;
  }
  return unaff_r4[0x18];
}


