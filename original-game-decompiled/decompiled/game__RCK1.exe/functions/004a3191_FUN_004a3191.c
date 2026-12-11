
/* ==== FUN_004a3191 @ 004a3191 ==== 
 * signature: undefined __stdcall FUN_004a3191(int param_1, int * param_2)
 * body: 004a3191-004a325c
 */

void FUN_004a3191(int param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 local_a;
  undefined2 local_6;
  
  uVar7 = *(ushort *)(*param_2 + 6);
  sVar2 = 1;
  piVar1 = *(int **)(param_1 + 4);
  do {
    iVar6 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined4 *)(*piVar1 + 0x32 + iVar6 * 4) = 0;
  } while (sVar2 < 7);
  *(undefined2 *)(*piVar1 + 0x4e) = 0;
  if (*(short *)(param_1 + 0xe) == 0) {
    piVar3 = (int *)FUN_0042a43f();
    uVar4 = FUN_004a3158(piVar3,uVar7);
    *(uint *)(*piVar1 + 0x36) = uVar4;
    if (uVar4 != 0) {
      *(undefined2 *)(*piVar1 + 0x4e) = 1;
    }
  }
  else {
    local_6 = 1;
    local_a = (uint)uVar7;
    piVar3 = (int *)FUN_00429db1();
    sVar2 = *(short *)(param_1 + 0xe);
    uVar4 = local_a;
    while (piVar3 != (int *)0x0) {
      local_a._2_1_ = (byte)(uVar4 >> 0x10);
      if ((((int)sVar2 & 1 << (local_a._2_1_ & 0x1f)) != 0) &&
         (uVar5 = FUN_004a3158(piVar3,(short)uVar4), uVar5 != 0)) {
        iVar6 = (int)local_6;
        local_6 = local_6 + 1;
        *(uint *)(*piVar1 + 0x32 + iVar6 * 4) = uVar5;
      }
      local_a._2_2_ = (short)(uVar4 >> 0x10);
      local_a = CONCAT22(local_a._2_2_ + 1,(short)uVar4);
      piVar3 = (int *)FUN_00429dc1(piVar3);
      uVar4 = local_a;
    }
    *(short *)(*piVar1 + 0x4e) = local_6 + -1;
  }
  return;
}


