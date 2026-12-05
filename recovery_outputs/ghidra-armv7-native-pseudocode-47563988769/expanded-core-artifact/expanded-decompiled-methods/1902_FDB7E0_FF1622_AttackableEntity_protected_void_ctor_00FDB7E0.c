/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xFDB7E0
 * Type: AttackableEntity
 * IL2CPP signature: protected void .ctor() { }
 * Ghidra function: FF1622_AttackableEntity_protected_void_ctor_00FDB7E0
 * Function entry: 00fdb7e0
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00fdb844: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb868: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb8a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb8e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb918: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb958: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb994: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdb9f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00fdba44: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00fdb998) */
/* WARNING: Removing unreachable block (ram,0x00fdba78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_AttackableEntity_protected_void_ctor_00FDB7E0(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  
  func_0x007add8c(**(undefined4 **)(&FF1622_T03604_M0001_get_IsStatic + param_1));
  if (((*(byte *)(**(int **)(_UNK_00fdba9c + 0xfdb7fc) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(_UNK_00fdba9c + 0xfdb7fc) + 0x70) == 0)) {
    func_0x00785150();
  }
  func_0x027ab8fc();
  if (unaff_r5 != 0) {
    func_0x024f53d4();
    if (*(int *)(unaff_r4 + 0x20) != 0) {
      iVar1 = *(int *)(*(int *)(unaff_r4 + 0x20) + 0x30);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x028135b4(iVar1,0);
      if (*(int *)(unaff_r4 + 0x2c) != 0) {
        iVar2 = *(int *)(*(int *)(unaff_r4 + 0x2c) + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        func_0x02813134(iVar1,iVar2 != 0,0);
        if (*(int *)(unaff_r4 + 0x20) != 0) {
          iVar1 = *(int *)(*(int *)(unaff_r4 + 0x20) + 0x34);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x028135b4(iVar1,0);
          if (*(int *)(unaff_r4 + 0x2c) != 0) {
            iVar2 = *(int *)(*(int *)(unaff_r4 + 0x2c) + 0xc);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            func_0x02813134(iVar1,iVar2 == 0,0);
            if (*(int *)(unaff_r4 + 0x2c) != 0) {
              if (*(int *)(*(int *)(unaff_r4 + 0x2c) + 0x14) != 0) {
                iVar1 = *(int *)(unaff_r4 + 0x20);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                iVar2 = *(int *)(unaff_r4 + 0x2c);
                iVar1 = *(int *)(iVar1 + 0x2c);
                if (iVar2 == 0) {
                  halt_baddata();
                }
                uVar4 = *(undefined4 *)(iVar2 + 0x14);
                uVar3 = *(undefined4 *)(iVar2 + 0xc);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                dVar5 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
                dVar6 = (double)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
                func_0x0250f51c(iVar1,(float)dVar6 / (float)dVar5,0);
              }
              if (*(int *)(unaff_r4 + 0x20) != 0) {
                iVar1 = *(int *)(*(int *)(unaff_r4 + 0x20) + 0x2c);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                func_0x024fe778(iVar1,0);
                func_0x00fdadac();
                func_0x00fdc530();
                if (*(int *)(unaff_r4 + 0x44) != 0) {
                  func_0x01399cd4(*(int *)(unaff_r4 + 0x44),
                                  **(undefined4 **)(_UNK_00fdbaa4 + 0xfdba54));
                  func_0x00fdc78c();
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


