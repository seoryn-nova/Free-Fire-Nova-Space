/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x1E785BC
 * Type: UDPReliableTracking
 * IL2CPP signature: private bool checkAckBits(uint ackBits, int bitIndex) { }
 * Ghidra function: FF1622_UDPReliableTracking_private_bool_checkAckBits_01E785BC
 * Function entry: 01e785bc
 * Range source: ARM_EHABI_EXIDX_plus_next_managed_RVA
 * NOTE: native decompiler pseudocode; not original C# source.
 * WARNING: output size is disproportionate to native instruction count; verify before reuse.
 */


void FF1622_UDPReliableTracking_private_bool_checkAckBits_01E785BC(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int iVar4;
  undefined4 uVar5;
  undefined8 *unaff_r5;
  int unaff_r6;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  int unaff_r11;
  float unaff_s16;
  float fVar7;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float unaff_s24;
  float unaff_s26;
  float unaff_s28;
  float fVar8;
  float fStack00000000;
  undefined4 uStack00000004;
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
    uVar6 = *(undefined4 *)(unaff_r6 + unaff_r4 * 4 + 0x10);
    fStack00000000 = unaff_s16 / unaff_s18;
    *unaff_r5 = unaff_d10;
    unaff_r5[1] = unaff_d11;
    uStack00000004 = unaff_r8;
    func_0x02a08c04(unaff_r5,-unaff_s26 / unaff_s24,-unaff_s28 / unaff_s18,unaff_s16 / unaff_s24);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x78);
    uStack00000004 = *(undefined4 *)(unaff_r11 + -0x74);
    func_0x02926b20(in_stack_00000090,uVar6,*(undefined4 *)(unaff_r11 + -0x80),
                    *(undefined4 *)(unaff_r11 + -0x7c));
    iVar4 = *(int *)(*(int *)(*in_stack_00000060 + 0x5c) + 8);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar4 + 0xc) <= in_stack_00000094) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    uVar6 = *(undefined4 *)(iVar4 + in_stack_00000094 * 4 + 0x10);
    *(undefined8 *)(unaff_r11 + -0x90) = unaff_d10;
    *(undefined8 *)(unaff_r11 + -0x88) = unaff_d11;
    fStack00000000 = 1.0;
    uStack00000004 = unaff_r8;
    func_0x02a08c04((undefined8 *)(unaff_r11 + -0x90),*(undefined4 *)(unaff_r11 + -0x70),
                    *(undefined4 *)(unaff_r11 + -0x6c),0);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    fStack00000000 = *(float *)(unaff_r11 + -0x88);
    uStack00000004 = *(undefined4 *)(unaff_r11 + -0x84);
    func_0x02926b20(in_stack_00000090,uVar6,*(undefined4 *)(unaff_r11 + -0x90),
                    *(undefined4 *)(unaff_r11 + -0x8c));
    do {
      unaff_r4 = in_stack_00000094 + 1;
      do {
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        unaff_r7 = func_0x025017d0(unaff_r7,0);
        if (((*(byte *)(*in_stack_0000006c + 0xbf) & 2) != 0) &&
           (*(int *)(*in_stack_0000006c + 0x70) == 0)) {
          func_0x00785150();
        }
        iVar4 = func_0x029326a4(unaff_r7,0,0);
        if (iVar4 == 0) {
          return;
        }
        if (unaff_r7 == 0) {
          func_0x0079f71c(0);
        }
        iVar4 = func_0x02501898(unaff_r7,0);
      } while (iVar4 != 1);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      unaff_s26 = *(float *)(unaff_r7 + 0xc0);
      unaff_s28 = *(float *)(unaff_r7 + 0xc4);
      unaff_s24 = *(float *)(unaff_r7 + 200);
      unaff_s18 = *(float *)(unaff_r7 + 0xcc);
      if (unaff_r7 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0250215c(unaff_r5,unaff_r7,0);
      fVar7 = *(float *)(unaff_r11 + -0x80);
      fVar8 = *(float *)(unaff_r11 + -0x7c);
      func_0x029f4708(unaff_r11 + -0x70,unaff_r10,unaff_r10,0);
      if (0.0 < fVar7) {
        *(float *)(unaff_r11 + -0x70) = unaff_s24 / fVar7;
      }
      if (0.0 < fVar8) {
        *(float *)(unaff_r11 + -0x6c) = unaff_s18 / fVar8;
      }
      iVar4 = *(int *)(in_stack_00000070 + 0x14);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000090 = func_0x029f3d70(iVar4,0);
      iVar4 = *in_stack_0000008c;
      if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
        func_0x00785150();
        iVar4 = *in_stack_00000044;
      }
      iVar4 = **(int **)(iVar4 + 0x5c);
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      in_stack_00000094 = unaff_r4;
    } while (*(int *)(iVar4 + 0xc) <= (int)unaff_r4);
    iVar4 = *in_stack_00000068;
    if (((*(byte *)(iVar4 + 0xbf) & 2) != 0) && (*(int *)(iVar4 + 0x70) == 0)) {
      func_0x00785150();
      iVar4 = *in_stack_00000040;
    }
    iVar4 = **(int **)(iVar4 + 0x5c);
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (*(uint *)(iVar4 + 0xc) <= unaff_r4) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
    uVar6 = *(undefined4 *)(iVar4 + unaff_r4 * 4 + 0x10);
    if (unaff_r7 == 0) {
      func_0x0079f71c(0);
    }
    uVar2 = *(undefined4 *)(unaff_r7 + 0x80);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x84);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x88);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x8c);
    if (in_stack_00000090 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r8 = 0;
    fStack00000000 = (float)uVar1;
    uStack00000004 = uVar5;
    func_0x02926c28(in_stack_00000090,uVar6,uVar2,uVar3);
    unaff_r6 = *(int *)(*(int *)(*in_stack_00000064 + 0x5c) + 4);
    if (unaff_r6 == 0) {
      func_0x0079f71c(0);
    }
    unaff_r5 = (undefined8 *)(unaff_r11 + -0x80);
    unaff_r10 = 0x447a0000;
    if (*(uint *)(unaff_r6 + 0xc) <= unaff_r4) {
      uVar6 = func_0x007a068c();
      func_0x0079f670(uVar6,0,0);
    }
  } while( true );
}


