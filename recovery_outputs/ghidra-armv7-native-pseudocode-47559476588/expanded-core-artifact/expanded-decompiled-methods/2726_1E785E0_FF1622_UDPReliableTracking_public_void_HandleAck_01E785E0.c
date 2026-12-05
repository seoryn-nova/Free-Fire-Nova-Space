/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E785E0
 * Type: UDPReliableTracking
 * IL2CPP signature: public void HandleAck(ushort ack, uint ackBits) { }
 * Ghidra function: FF1622_UDPReliableTracking_public_void_HandleAck_01E785E0
 * Function entry: 01e785e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_UDPReliableTracking_public_void_HandleAck_01E785E0
               (float param_1,undefined4 param_2,float param_3,undefined4 param_4,float param_5,
               undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar6;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack00000000;
  int *in_stack_00000040;
  int *in_stack_00000044;
  int *in_stack_00000060;
  int *in_stack_00000064;
  int *in_stack_00000068;
  int *in_stack_0000006c;
  int in_stack_00000070;
  int *in_stack_0000008c;
  int in_stack_00000090;
  uint in_stack_00000094;
  
  do {
    fStack00000000 = unaff_s16 / unaff_s18;
    *unaff_r5 = unaff_d10;
    unaff_r5[1] = unaff_d11;
    func_0x02a08c04(param_6,param_1,param_3,param_5);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x78);
    func_0x02926b20(in_stack_00000090,unaff_r6,*(undefined4 *)(unaff_r11 + -0x80),
                    *(undefined4 *)(unaff_r11 + -0x7c));
    iVar5 = *(int *)(*(int *)(*in_stack_00000060 + 0x5c) + 8);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar5 + 0xc) <= in_stack_00000094) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(iVar5 + in_stack_00000094 * 4 + 0x10);
    *(undefined8 *)(unaff_r11 + -0x90) = unaff_d10;
    *(undefined8 *)(unaff_r11 + -0x88) = unaff_d11;
    fStack00000000 = 1.0;
    func_0x02a08c04((undefined8 *)(unaff_r11 + -0x90),*(undefined4 *)(unaff_r11 + -0x70),
                    *(undefined4 *)(unaff_r11 + -0x6c),0);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x88);
    func_0x02926b20(in_stack_00000090,uVar2,*(undefined4 *)(unaff_r11 + -0x90),
                    *(undefined4 *)(unaff_r11 + -0x8c));
    do {
      in_stack_00000094 = in_stack_00000094 + 1;
      do {
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r7 = func_0x025017d0(unaff_r7,0);
        if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar5 = func_0x029326a4(unaff_r7,0,0);
        if (iVar5 == 0) {
          return;
        }
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        iVar5 = func_0x02501898(unaff_r7,0);
      } while (iVar5 != 1);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      fVar7 = *(float *)(unaff_r7 + 0xc0);
      fVar8 = *(float *)(unaff_r7 + 0xc4);
      param_1 = *(float *)(unaff_r7 + 200);
      unaff_s18 = *(float *)(unaff_r7 + 0xcc);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0250215c(unaff_r5,unaff_r7,0);
      fVar6 = *(float *)(unaff_r11 + -0x80);
      fVar9 = *(float *)(unaff_r11 + -0x7c);
      func_0x029f4708(unaff_r11 + -0x70,unaff_r10,unaff_r10,0);
      if (0.0 < fVar6) {
        *(float *)(unaff_r11 + -0x70) = param_1 / fVar6;
      }
      if (0.0 < fVar9) {
        *(float *)(unaff_r11 + -0x6c) = unaff_s18 / fVar9;
      }
      iVar5 = *(int *)(in_stack_00000070 + 0x14);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000090 = func_0x029f3d70(iVar5,0);
      iVar5 = *in_stack_0000008c;
      if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
        func_0x00785150();
        iVar5 = *in_stack_00000044;
      }
      iVar5 = **(int **)(iVar5 + 0x5c);
      if (iVar5 == 0) {
        func_0x0079f71c(0);
      }
    } while (*(int *)(iVar5 + 0xc) <= (int)in_stack_00000094);
    iVar5 = *in_stack_00000068;
    if (((*(byte *)(iVar5 + 0xbf) & 2) != 0) && (*(int *)(iVar5 + 0x70) == 0)) {
      func_0x00785150();
      iVar5 = *in_stack_00000040;
    }
    iVar5 = **(int **)(iVar5 + 0x5c);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar5 + 0xc) <= in_stack_00000094) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    uVar2 = *(undefined4 *)(iVar5 + in_stack_00000094 * 4 + 0x10);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x80);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x84);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x88);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = (float)uVar1;
    func_0x02926c28(in_stack_00000090,uVar2,uVar3,uVar4);
    iVar5 = *(int *)(*(int *)(*in_stack_00000064 + 0x5c) + 4);
    if (iVar5 == 0) {
      func_0x0079f71c(0);
    }
    param_6 = (undefined8 *)(unaff_r11 + -0x80);
    unaff_r10 = 0x447a0000;
    if (*(uint *)(iVar5 + 0xc) <= in_stack_00000094) {
      uVar2 = func_0x007a068c();
      func_0x0079f670(uVar2,0,0);
    }
    param_5 = unaff_s16 / param_1;
    unaff_r6 = *(undefined4 *)(iVar5 + in_stack_00000094 * 4 + 0x10);
    param_1 = -fVar7 / param_1;
    param_3 = -fVar8 / unaff_s18;
    unaff_r5 = param_6;
  } while( true );
}


