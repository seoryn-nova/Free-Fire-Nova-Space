/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x845DF8
 * Type: COW.GamePlay.Player
 * IL2CPP signature: System.Int32 TakeDamage(System.Int32 muvn{r, COW.GamePlay.{QAb~u zlPiaN, COW.GamePlay.woZmHkA JkgWmeJ = null, System.Int32 dwdYABP = -1, UnityEngine.Vector3 `oVk^H = null, UnityEngine.Vector3 ft|sF}F = null, System.Collections.Generic.List`1<System.Single> `KEFVvE = null, COW.GamePlay.ohSG[ek {zLQM = null, System.UInt32 iYO}d|F = 0)
 * Ghidra function: FF1622_COW_GamePlay_Player_System_Int32_TakeDamage_00845DF8
 * Function entry: 00845df8
 * Range source: cpp2il_exact_disassembly
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x00845ef0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00845f54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846168: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084639c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846414: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846460: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008464e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0084654c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846588: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846614: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846648: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846698: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008467b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008468d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846a0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x008469dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846aa4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00846080: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00846244) */
/* WARNING: Removing unreachable block (ram,0x00846a88) */
/* WARNING: Removing unreachable block (ram,0x00846aa0) */
/* WARNING: Removing unreachable block (ram,0x00846a10) */
/* WARNING: Removing unreachable block (ram,0x00846aa8) */

void FF1622_COW_GamePlay_Player_System_Int32_TakeDamage_00845DF8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float unaff_r6;
  float unaff_r7;
  undefined4 uVar6;
  int unaff_r8;
  float unaff_r9;
  int *unaff_r10;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float unaff_s16;
  float unaff_s20;
  float unaff_s22;
  float fVar11;
  float fVar12;
  float unaff_s26;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 uStack00000064;
  float in_stack_00000068;
  undefined4 in_stack_0000006c;
  
  iVar1 = **(int **)(iRam00846ae0 + 0x845e20);
  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
    func_0x00785150();
    iVar1 = **(int **)(iRam00846ae4 + 0x845e48);
  }
  fVar8 = *(float *)(*(int *)(iVar1 + 0x5c) + 0xbc);
  if (((*(byte *)(**(int **)(iRam00846ae8 + 0x845e60) + 0xbf) & 2) != 0) &&
     (*(int *)(**(int **)(iRam00846ae8 + 0x845e60) + 0x70) == 0)) {
    func_0x00785150();
  }
  fVar8 = (float)func_0x00bce9c4(unaff_s26 * fVar8 * unaff_s16 + unaff_r7);
  iVar1 = *(int *)(**(int **)(iRam00846aec + 0x845eac) + 0x5c);
  iVar4 = unaff_r10[0x19b];
  fVar9 = (fVar8 - *(float *)(iVar1 + 0xb8)) / (*(float *)(iVar1 + 0xb4) - *(float *)(iVar1 + 0xb8))
  ;
  uVar2 = func_0x00bce184(*(undefined4 *)(iVar1 + 0xa4),*(undefined4 *)(iVar1 + 0xac),fVar9,0);
  iVar1 = iRam00846af0;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x2c) = uVar2;
    iVar5 = unaff_r10[0x83];
    iVar4 = unaff_r10[0x19b];
    uVar2 = *(undefined4 *)(*(int *)(**(int **)(iVar1 + 0x845f08) + 0x5c) + 0xa8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = func_0x00c3f6e0(iVar5,0);
    uVar2 = func_0x00bce184(uVar2,uVar3,fVar9,0);
    iVar1 = iRam00846af4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x28) = uVar2;
      iVar4 = unaff_r10[0x19b];
      iVar1 = *(int *)(**(int **)(iVar1 + 0x845f7c) + 0x5c);
      fVar9 = *(float *)(iVar1 + 0xc0);
      fVar11 = *(float *)(iVar1 + 0xc4);
      if (unaff_s20 < unaff_r9) {
        unaff_r9 = unaff_r9 + unaff_s22;
      }
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar2 = *(undefined4 *)(iVar4 + 0x10);
      if (((*(byte *)(**(int **)(iRam00846af8 + 0x845fac) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00846af8 + 0x845fac) + 0x70) == 0)) {
        func_0x00785150();
      }
      iVar1 = func_0x019c86a4(uVar2,0x3727c5ac,0);
      if (iVar1 == 1) {
        if (((*(byte *)(**(int **)(iRam00846afc + 0x845ff4) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00846afc + 0x845ff4) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = func_0x019c86a4(unaff_r9,0x3727c5ac,0);
        if (iVar1 == 0) {
          if (unaff_r9 <= 0.0) {
            fVar12 = 1.0;
            fVar9 = fRam008460b4;
          }
          else {
            fVar12 = -1.0;
            fVar11 = fRam008460b4;
          }
        }
        else {
          fVar12 = fRam008460b4;
        }
      }
      else {
        if (unaff_r10[0x19b] == 0) {
          func_0x0079f71c(0);
          if (unaff_r10[0x19b] == 0) {
            halt_baddata();
          }
          fVar10 = *(float *)(unaff_r10[0x19b] + 0x10);
          bVar7 = (byte)(((uint)(fRam00000010 < 0.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fRam00000010 == 0.0) << 0x1e) >> 0x18);
          fVar12 = fRam00000010;
        }
        else {
          fVar10 = *(float *)(unaff_r10[0x19b] + 0x10);
          bVar7 = (byte)(((uint)(fVar10 < 0.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar10 == 0.0) << 0x1e) >> 0x18);
          fVar12 = fVar10;
        }
        if ((bool)(bVar7 >> 6 & 1) || (bool)(bVar7 >> 7) != NAN(fVar12)) {
          fVar12 = 1.0;
          fVar9 = -(fVar9 * fVar10);
        }
        else {
          fVar12 = -1.0;
          fVar11 = fVar11 * fVar10;
        }
      }
      iVar1 = **(int **)(iRam00846b00 + 0x8460d0);
      if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
        func_0x00785150();
        iVar1 = **(int **)(iRam00846b04 + 0x8460f8);
      }
      fVar10 = *(float *)(*(int *)(iVar1 + 0x5c) + 200);
      if (((*(byte *)(**(int **)(iRam00846b08 + 0x846110) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00846b08 + 0x846110) + 0x70) == 0)) {
        func_0x00785150();
      }
      fVar9 = (float)func_0x00bce9c4(fVar12 * fVar10 * unaff_s16 + unaff_r9,fVar11,fVar9,0);
      if (unaff_r8 == 0) {
        iVar1 = **(int **)(iRam00846b14 + 0x8461cc);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(iRam00846b18 + 0x8461f4);
        }
        fVar11 = *(float *)(*(int *)(iVar1 + 0x5c) + 0xc4);
        if (((*(byte *)(**(int **)(iRam00846b1c + 0x846204) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00846b1c + 0x846204) + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar1 = unaff_r10[0x19b];
        if (iVar1 == 0) {
          halt_baddata();
        }
        fVar10 = *(float *)(iVar1 + 0x2c) * *(float *)(iVar1 + 0x2c) +
                 *(float *)(iVar1 + 0x28) * *(float *)(iVar1 + 0x28);
        fVar12 = SQRT(fVar10);
        if (NAN(fVar12)) {
          fVar12 = (float)func_0x0058f064(fVar10);
        }
        fVar10 = *(float *)(*(int *)(**(int **)(iRam00846b20 + 0x8462b8) + 0x5c) + 0xcc);
        func_0x00bce5e0(&uStack00000064,unaff_r10 + 0x62,0);
        uVar3 = in_stack_0000006c;
        uVar2 = uStack00000064;
        fVar11 = (((-fVar9 / ABS(fVar11)) * unaff_s16 * fVar12) / fVar10) * fRam00846238;
        fVar12 = fVar11 + in_stack_00000068;
        if (((*(byte *)(**(int **)(iRam00846b24 + 0x8462e0) + 0xbf) & 2) != 0) &&
           (*(int *)(**(int **)(iRam00846b24 + 0x8462e0) + 0x70) == 0)) {
          func_0x00785150();
        }
        func_0x00bce5ec(&uStack00000050,uVar2,fVar12,uVar3);
        *(ulonglong *)(unaff_r10 + 0x62) = CONCAT44(in_stack_00000054,uStack00000050);
        *(ulonglong *)(unaff_r10 + 100) = CONCAT44(in_stack_0000005c,in_stack_00000058);
      }
      else {
        if (unaff_r10[0x19b] == 0) {
          halt_baddata();
        }
        fVar11 = *(float *)(unaff_r10[0x19b] + 0x10);
        iVar1 = **(int **)(iRam00846b0c + 0x84617c);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(iRam00846b10 + 0x8461a4);
        }
        fVar11 = fVar11 * *(float *)(*(int *)(iVar1 + 0x5c) + 0x9c) * unaff_s16;
      }
      if (((*(byte *)(**(int **)(iRam00846b28 + 0x846358) + 0xbf) & 2) != 0) &&
         (*(int *)(**(int **)(iRam00846b28 + 0x846358) + 0x70) == 0)) {
        func_0x00785150();
      }
      func_0x00bce5ec(&uStack00000050,fVar8,fVar11 + unaff_r6,fVar9);
      if (in_stack_0000002c != 0) {
        func_0x00bce448(in_stack_0000002c,uStack00000050,in_stack_00000054,in_stack_00000058);
        iVar1 = **(int **)(iRam00846b2c + 0x8463c8);
        if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
          func_0x00785150();
          iVar1 = **(int **)(iRam00846b30 + 0x8463f0);
        }
        fVar8 = fVar8 / *(float *)(*(int *)(iVar1 + 0x5c) + 0xb4);
        fVar9 = fVar9 / *(float *)(*(int *)(iVar1 + 0x5c) + 0xc0);
        if (unaff_r10[0x82] != 0) {
          func_0x012ba588(unaff_r10[0x82],fVar9,fVar8,0);
          iVar1 = (**(code **)(*unaff_r10 + 0x3a8))();
          if (iVar1 == 0) {
            if (unaff_r10[0xfc] == 0) {
              halt_baddata();
            }
            func_0x008125f8(unaff_r10[0xfc],fVar9,fVar8);
          }
          iVar1 = (**(code **)(*unaff_r10 + 0x3a8))();
          if (iVar1 == 1) {
            iVar1 = unaff_r10[0xf9];
            if (((*(byte *)(**(int **)(iRam00846b34 + 0x8464a0) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00846b34 + 0x8464a0) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x00bcdf38(iVar1,0,0);
            if (iVar1 == 1) {
              if (unaff_r10[0xf9] == 0) {
                halt_baddata();
              }
              func_0x00f0ea44(unaff_r10[0xf9],fVar8,0);
              iVar1 = unaff_r10[0xf9];
              if (((*(byte *)(**(int **)(iRam00846b38 + 0x846508) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00846b38 + 0x846508) + 0x70) == 0)) {
                func_0x00785150();
              }
              iVar1 = func_0x00bcdf38(iVar1,0,0);
              if (iVar1 == 1) {
                if (unaff_r10[0xf9] == 0) {
                  halt_baddata();
                }
                func_0x00f0efe8(unaff_r10[0xf9],fVar8,0);
              }
              iVar1 = func_0x00809b00();
              if (iVar1 == 1) {
                func_0x008625f4();
              }
            }
          }
          if (in_stack_0000002c != 0) {
            func_0x00bcea48(&uStack00000050,in_stack_0000002c,0);
            if (((*(byte *)(**(int **)(iRam00846b3c + 0x8465ac) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00846b3c + 0x8465ac) + 0x70) == 0)) {
              func_0x00785150();
            }
            func_0x00bce058(&uStack00000064,0);
            func_0x00bce064(&uStack00000044,uStack00000050,in_stack_00000054,in_stack_00000058);
            iVar1 = unaff_r10[0x19b];
            if ((iVar1 != 0) &&
               (func_0x00bcdfa4(&uStack00000038,uStack00000044,in_stack_00000048,in_stack_0000004c),
               iVar1 != 0)) {
              *(undefined4 *)(iVar1 + 0x30) = uStack00000038;
              *(undefined4 *)(iVar1 + 0x34) = in_stack_0000003c;
              *(undefined4 *)(iVar1 + 0x38) = in_stack_00000040;
              iVar4 = unaff_r10[0x19b];
              iVar1 = iVar4;
              if (iVar4 == 0) {
                func_0x0079f71c(0);
                iVar1 = unaff_r10[0x19b];
                if (iVar1 == 0) {
                  halt_baddata();
                }
              }
              *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar1 + 0x28);
              if (unaff_r10[0x19b] != 0) {
                iVar1 = unaff_r10[0x83];
                fVar8 = *(float *)(unaff_r10[0x19b] + 0x28);
                if (iVar1 == 0) {
                  func_0x0079f71c(0);
                }
                fVar9 = (float)func_0x00c3f6e0(iVar1,0);
                iVar1 = **(int **)(iRam00846b40 + 0x8466d4);
                if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                  func_0x00785150();
                  iVar1 = **(int **)(iRam00846b44 + 0x8466fc);
                }
                iVar5 = unaff_r10[0x102];
                iVar4 = **(int **)(iRam00846b48 + 0x84671c);
                if ((fVar9 + *(float *)(*(int *)(iVar1 + 0x5c) + 0xa8)) * 0.5 <= fVar8) {
                  if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  func_0x00f2b05c(iVar5,0,0);
                  iVar1 = unaff_r10[0x103];
                  uVar2 = 0;
                }
                else {
                  if (((*(ushort *)(iVar4 + 0xbe) & 0x200) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  func_0x00f2b05c(iVar5,1,0);
                  iVar1 = unaff_r10[0x103];
                  uVar2 = 1;
                }
                func_0x00f2b05c(iVar1,uVar2,0);
                iVar1 = unaff_r10[0x19b];
                if (iVar1 != 0) {
                  uVar2 = *(undefined4 *)(iVar1 + 0x30);
                  uVar3 = *(undefined4 *)(iVar1 + 0x34);
                  uVar6 = *(undefined4 *)(iVar1 + 0x38);
                  if (((*(byte *)(**(int **)(iRam00846b4c + 0x8467c4) + 0xbf) & 2) != 0) &&
                     (*(int *)(**(int **)(iRam00846b4c + 0x8467c4) + 0x70) == 0)) {
                    func_0x00785150();
                  }
                  func_0x00bcdfa4(&uStack00000050,uVar2,uVar3,uVar6);
                  func_0x00886d44();
                  iVar1 = **(int **)(iRam00846b50 + 0x84682c);
                  if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                    func_0x00785150();
                    iVar1 = **(int **)(iRam00846b54 + 0x846854);
                  }
                  iVar1 = func_0x00888874(*(uint *)(*(int *)(iVar1 + 0x5c) + 0x14) |
                                          *(uint *)(*(int *)(iVar1 + 0x5c) + 8),in_stack_00000028,
                                          in_stack_00000034,in_stack_00000030);
                  if (iVar1 == 0) {
                    func_0x00886d44();
                    iVar1 = **(int **)(iRam00846b58 + 0x84691c);
                    if (((*(byte *)(iVar1 + 0xbf) & 2) != 0) && (*(int *)(iVar1 + 0x70) == 0)) {
                      func_0x00785150();
                      iVar1 = **(int **)(iRam00846b5c + 0x846944);
                    }
                    func_0x00888874(*(uint *)(*(int *)(iVar1 + 0x5c) + 0x14) |
                                    *(uint *)(*(int *)(iVar1 + 0x5c) + 8),in_stack_00000028,
                                    in_stack_00000034,in_stack_00000030);
                    if (((*(byte *)(**(int **)(iRam00846b60 + 0x846990) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(iRam00846b60 + 0x846990) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    func_0x00bcdfb0(&uStack00000050,in_stack_00000028,in_stack_00000034,
                                    in_stack_00000030);
                    if (in_stack_0000002c != 0) {
                      func_0x00bce01c(in_stack_0000002c,uStack00000050,in_stack_00000054,
                                      in_stack_00000058);
                      func_0x008889d0();
                      return;
                    }
                  }
                  else {
                    iVar1 = unaff_r10[0x19b];
                    if (((*(byte *)(**(int **)(iRam00846b64 + 0x84689c) + 0xbf) & 2) != 0) &&
                       (*(int *)(**(int **)(iRam00846b64 + 0x84689c) + 0x70) == 0)) {
                      func_0x00785150();
                    }
                    func_0x00bcdfec(&uStack00000050,0);
                    if (iVar1 != 0) {
                      *(undefined4 *)(iVar1 + 0x30) = uStack00000050;
                      *(undefined4 *)(iVar1 + 0x34) = in_stack_00000054;
                      *(undefined4 *)(iVar1 + 0x38) = in_stack_00000058;
                      iVar1 = unaff_r10[0x19b];
                      if (iVar1 != 0) {
                        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x30);
                        *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar1 + 0x34);
                        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x38);
                        iVar1 = unaff_r10[0x84];
                        if (iVar1 == 0) {
                          func_0x0079f71c(0);
                        }
                        func_0x01006a6c(iVar1,0);
                        (**(code **)(*unaff_r10 + 0x778))();
                        return;
                      }
                    }
                  }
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


