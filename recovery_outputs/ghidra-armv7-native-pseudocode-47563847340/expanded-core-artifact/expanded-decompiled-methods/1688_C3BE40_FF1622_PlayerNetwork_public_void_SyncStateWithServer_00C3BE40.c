/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC3BE40
 * Type: PlayerNetwork
 * IL2CPP signature: public void SyncStateWithServer(Jklo[ek ~S`Xinb) { }
 * Ghidra function: FF1622_PlayerNetwork_public_void_SyncStateWithServer_00C3BE40
 * Function entry: 00c3be40
 * Range source: ARM_EHABI_EXIDX_next_entry
 * NOTE: native decompiler pseudocode; not original C# source.
 */


undefined4 FF1622_PlayerNetwork_public_void_SyncStateWithServer_00C3BE40(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = 0;
  uStack00000004 = 0;
  piVar3 = (int *)func_0x01f946d8();
  piVar1 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    uVar6 = (uint)*(byte *)(**(int **)(iRam00c3bf84 + 0xc3be78) + 0xb8);
    if (uVar6 <= *(byte *)(*piVar3 + 0xb8)) {
      if (*(int *)(*(int *)(*piVar3 + 100) + uVar6 * 4 + -4) != **(int **)(iRam00c3bf84 + 0xc3be78))
      {
        piVar3 = (int *)0x0;
      }
      piVar1 = piVar3;
    }
  }
  if (((*(byte *)(**(int **)(iRam00c3bf88 + 0xc3beac) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00c3bf88 + 0xc3beac) + 0x70) == 0)) {
    func_0x00785150();
  }
  uVar8 = 0;
  iVar4 = func_0x02920b48(piVar1,0,0);
  if (iVar4 == 0) {
    iVar4 = 0;
    if (piVar1 == (int *)0x0) {
      iVar4 = func_0x0079f71c(0);
    }
    iVar5 = piVar1[3];
    if (iVar5 != 0) {
      iVar4 = *(int *)(iVar5 + 0xc);
    }
    if (iVar5 != 0 && iVar4 != 0) {
      iVar4 = *(int *)(iVar5 + 0x10);
      if (((*(byte *)(**(int **)(iRam00c3bf8c + 0xc3bf18) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00c3bf8c + 0xc3bf18) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar5 = func_0x029326a4(iVar4,0,0);
      uVar8 = 1;
      if (iVar5 == 1) {
        uVar8 = unaff_r11[-4];
        uVar7 = unaff_r11[-3];
        uVar9 = unaff_r11[-2];
        uVar10 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r9;
        unaff_r11[-2] = unaff_r8;
        unaff_r11[-3] = uVar10;
        unaff_r11[-4] = uVar9;
        unaff_r11[-5] = uVar7;
        unaff_r11[-6] = uVar8;
        if (*(char *)(iRam00c3bd58 + 0xc3bbbc) == '\0') {
          func_0x00775e50(**(undefined4 **)(iRam00c3bd5c + 0xc3bbd0));
          *(undefined1 *)(iRam00c3bd60 + 0xc3bbe4) = 1;
        }
        if (((*(byte *)(**(int **)(iRam00c3bd64 + 0xc3bbec) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00c3bd64 + 0xc3bbec) + 0x70) == 0)) {
          func_0x00785150();
        }
        uVar8 = 0;
        iVar5 = func_0x02920b48(iVar4,0,0);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_r4 + 0xc);
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          piVar1 = (int *)func_0x00fc0b64(iVar5,0);
          piVar3 = *(int **)(iRam00c3bd68 + 0xc3bc54);
          iVar5 = func_0x007ade20(*piVar3);
          func_0x00fc0b70(iVar5,piVar1,0);
          if (piVar1 != (int *)0x0) {
            iVar2 = *piVar3;
            uVar6 = (uint)*(byte *)(iVar2 + 0xb8);
            if ((uVar6 <= *(byte *)(*piVar1 + 0xb8)) &&
               (*(int *)(*(int *)(*piVar1 + 100) + uVar6 * 4 + -4) == iVar2)) {
              uVar8 = func_0x007ade20(**(undefined4 **)(iRam00c3bd6c + 0xc3bca8));
              func_0x00fc0b7c(uVar8,**(undefined4 **)(iRam00c3bd70 + 0xc3bcbc));
              func_0x00fc0b88(piVar1,uVar8,0);
              if (iVar5 == 0) {
                func_0x0079f71c(0);
              }
              func_0x00fc0b94(iVar5,uVar8,0);
            }
          }
          if (iVar5 == 0) {
            func_0x0079f71c(0);
          }
          func_0x00fc0ba0(iVar5,**(undefined4 **)(iRam00c3bd74 + 0xc3bd18),iVar4,0);
          func_0x00c3b2b8();
          if (iVar4 == 0) {
            func_0x0079f71c(0);
          }
          uVar7 = func_0x00fc0bac(iVar4,0);
          uVar8 = 1;
          *(undefined4 *)(unaff_r4 + 0x48) = uVar7;
        }
        return uVar8;
      }
    }
  }
  return uVar8;
}


