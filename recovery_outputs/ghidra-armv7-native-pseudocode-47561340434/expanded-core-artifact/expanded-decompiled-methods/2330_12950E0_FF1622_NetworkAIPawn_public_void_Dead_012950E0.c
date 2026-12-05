/*
 * Free Fire 1.62.2 / ARMv7
 * Method entry: 0x12950E0
 * Type: NetworkAIPawn
 * IL2CPP signature: public void Dead(int HayvOap, {QAb~u zlPiaN, bool mHzuEX~ = False) { }
 * Ghidra function: FF1622_NetworkAIPawn_public_void_Dead_012950E0
 * Function entry: 012950e0
 * Range source: Ghidra flow inference; Cpp2IL end range unavailable
 * NOTE: native decompiler pseudocode; not original C# source.
 */


void FF1622_NetworkAIPawn_public_void_Dead_012950E0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int iVar6;
  undefined4 unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int *in_stack_00000004;
  int *in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined1 uStack00000034;
  
  do {
    _uStack00000034 = unaff_r4;
    if (unaff_r4 == 0) {
      func_0x0079f71c(0);
    }
    func_0x01295268(unaff_r4,unaff_r7);
    iVar4 = _uStack00000034;
    iVar6 = *(int *)(unaff_r5 + 0x24);
    if (iVar6 == 0) {
      func_0x0079f71c(0);
    }
    func_0x0324ad38(iVar6,unaff_r7,iVar4,*in_stack_0000000c);
    iVar4 = unaff_r10;
    do {
      iVar6 = _uStack00000034;
      if (_uStack00000034 == 0) {
        func_0x0079f71c(0);
      }
      func_0x012954cc(iVar6,unaff_r7);
      iVar6 = _uStack00000034;
      if (_uStack00000034 == 0) {
        func_0x0079f71c(0);
      }
      func_0x0129522c(iVar6,1);
      unaff_r10 = iVar4 + 1;
      if ((int)*(uint *)(in_stack_00000014 + 0xc) <= iVar4 + -3) {
        iVar4 = *unaff_r9;
        if (iVar4 == 0) {
          func_0x0079f71c(0);
        }
        piVar5 = *(int **)(iVar4 + 0x14);
        if (piVar5 == (int *)0x0) {
          func_0x0079f71c(0);
        }
        (**(code **)(*piVar5 + 0x100))(piVar5,*(undefined4 *)(*piVar5 + 0x104));
        return;
      }
      if (*(uint *)(in_stack_00000014 + 0xc) <= iVar4 - 3U) {
        uVar1 = func_0x007a068c();
        func_0x0079f670(uVar1,0,0);
      }
      puVar2 = (undefined4 *)
               func_0x006733fc(*(undefined4 *)(in_stack_00000014 + unaff_r10 * 4),*in_stack_0000001c
                              );
      iVar4 = *(int *)(unaff_r5 + 0x24);
      unaff_r7 = *puVar2;
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      iVar6 = func_0x0324d4a8(iVar4,unaff_r7,&uStack00000034,*in_stack_00000018);
      iVar4 = unaff_r10;
    } while (iVar6 != 0);
    iVar4 = *unaff_r9;
    if (iVar4 == 0) {
      func_0x0079f71c(0);
    }
    if (unaff_r8 == 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x18);
      iVar4 = func_0x0280a20c();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x02812ee8(iVar4,0);
      piVar5 = in_stack_00000004;
    }
    else {
      uVar1 = *(undefined4 *)(iVar4 + 0x1c);
      iVar4 = func_0x0280a20c();
      if (iVar4 == 0) {
        func_0x0079f71c(0);
      }
      uVar3 = func_0x02812ee8(iVar4,0);
      piVar5 = in_stack_00000008;
    }
    if (((*(byte *)(*piVar5 + 0xbf) & 2) != 0) && (*(int *)(*piVar5 + 0x70) == 0)) {
      func_0x00785150();
    }
    unaff_r4 = func_0x02091434(uVar1,uVar3,*in_stack_00000010);
  } while( true );
}


