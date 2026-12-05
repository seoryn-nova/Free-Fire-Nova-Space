/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0xC41910
 * Type: PlayerNetwork
 * IL2CPP signature: public override void TakeHealing(int wE~rpy, {QAb~u auxIoj, int dwdYABP, Vector3 `oVk^H, Vector3 ft|sF}F, List<float> `KEFVvE) { }
 * Ghidra function: FF1622_PlayerNetwork_public_override_void_TakeHealing_00C41910
 * Function entry: 00c41910
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FF1622_PlayerNetwork_public_override_void_TakeHealing_00C41910(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_r11;
  undefined4 uStack00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  
  iVar1 = func_0x02920b48(param_1,0,0);
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)(unaff_r4 + 0xc);
    if (((*(byte *)(**(int **)(_UNK_00c41c14 + 0xc41934) + 0xbf) & 2) != 0) &&
       (*(int *)(**(int **)(_UNK_00c41c14 + 0xc41934) + 0x70) == 0)) {
      func_0x00785150();
    }
    iVar1 = func_0x02920b48(uVar4,0,0);
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_r4 + 0xc);
      if (iVar1 == 0) {
        func_0x0079f71c(0);
      }
      iVar1 = func_0x0082d2f4(iVar1,0);
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_r4 + 0xc);
        if (iVar1 == 0) {
          func_0x0079f71c(0);
        }
        iVar1 = func_0x00821050(iVar1,0);
        if (iVar1 == 1) {
          iVar1 = *(int *)(unaff_r4 + 0xc);
          if (iVar1 == 0) {
            func_0x0079f71c(0);
          }
          iVar1 = func_0x008210d8(iVar1,0);
          if (iVar1 == 0) {
            if (((*(byte *)(**(int **)(
                                      _FF1622_PlayerNetwork_public_override_void_StartFiring_00C41C18
                                      + 0xc419ec) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(_FF1622_PlayerNetwork_public_override_void_StartFiring_00C41C18
                                   + 0xc419ec) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x027d5e2c(**(undefined4 **)
                                      (
                                      FF1622_PlayerNetwork_public_override_void_StartFiring_00C41C18
                                      + 0xc41a14));
            uVar4 = *(undefined4 *)(*(int *)(**(int **)(iRam00c41c20 + 0xc41a30) + 0x5c) + 0x2ca8);
            if (iVar1 == 0) {
              func_0x0079f71c(0);
            }
            piVar2 = (int *)func_0x01f9431c(iVar1,uVar4,0,0);
            piVar5 = (int *)0x0;
            if (piVar2 != (int *)0x0) {
              if (*piVar2 == **(int **)(iRam00c41c24 + 0xc41a70)) {
                piVar5 = piVar2;
              }
              else {
                func_0x007d5514(unaff_r11 + -0x1c,*(undefined4 *)(*piVar2 + 0x20));
                uVar4 = func_0x007a0650(*(undefined4 *)(unaff_r11 + -0x1c));
                func_0x0079f670(uVar4,0,0);
                func_0x007dba24(unaff_r11 + -0x1c);
                piVar5 = (int *)0x0;
              }
            }
            if (((*(byte *)(**(int **)(iRam00c41c28 + 0xc41abc) + 0xbf) & 2) != 0) &&
               (*(int *)(**(int **)(iRam00c41c28 + 0xc41abc) + 0x70) == 0)) {
              func_0x00785150();
            }
            iVar1 = func_0x029326a4(piVar5,0,0);
            if (iVar1 == 1) {
              if (piVar5 == (int *)0x0) {
                func_0x0079f71c(0);
              }
              iVar1 = func_0x02812ee8(piVar5,0);
              iVar3 = *(int *)(unaff_r4 + 0xc);
              if (iVar3 == 0) {
                func_0x0079f71c(0);
              }
              func_0x01f6d938(unaff_r11 + -0x1c,iVar3,0);
              if (((*(byte *)(**(int **)(iRam00c41c2c + 0xc41b44) + 0xbf) & 2) != 0) &&
                 (*(int *)(**(int **)(iRam00c41c2c + 0xc41b44) + 0x70) == 0)) {
                func_0x00785150();
              }
              func_0x02a02a98(&uStack00000028,0);
              func_0x02a074fc(&uStack0000001c,uStack00000028,in_stack_0000002c,in_stack_00000030);
              func_0x02a03844(&uStack00000010,*(undefined4 *)(unaff_r11 + -0x1c),
                              *(undefined4 *)(unaff_r11 + -0x18),*(undefined4 *)(unaff_r11 + -0x14))
              ;
              if (iVar1 == 0) {
                func_0x0079f71c(0);
              }
              func_0x02a02154(iVar1,uStack00000010,in_stack_00000014,in_stack_00000018);
            }
          }
        }
      }
    }
  }
  return;
}


