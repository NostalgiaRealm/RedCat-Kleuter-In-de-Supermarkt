
/* ==== FUN_004639ba @ 004639ba ==== 
 * signature: undefined __stdcall FUN_004639ba(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004639ba-00463ad6
 */

void FUN_004639ba(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  short sStack_a;
  undefined4 local_8;
  
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    local_8._0_2_ = (short)param_2;
    uVar2 = (short)local_8;
    local_8 = CONCAT22(param_2._2_2_ + -1,(short)local_8);
    uVar3 = FUN_004b48e0(local_8);
    sStack_a = (short)((uint)uVar3 >> 0x10);
    while (sStack_a != 0) {
      local_8._0_2_ = (short)uVar3;
      if (((short)param_3 <= (short)local_8) &&
         (((short)local_8 != (short)param_3 ||
          (local_8._2_2_ = (short)((uint)uVar3 >> 0x10), param_3._2_2_ < local_8._2_2_)))) break;
      iVar4 = FUN_00464a42(uVar3,'\x01');
      if (iVar4 != 0) {
        bVar1 = true;
        break;
      }
      uVar3 = FUN_004b48e0(uVar3);
      sStack_a = (short)((uint)uVar3 >> 0x10);
    }
    if (bVar1) {
      puVar5 = *(uint **)*param_1;
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)FUN_004edb91(1);
        if (puVar5 == (uint *)0x0) {
          return;
        }
        FUN_00463981(param_1,puVar5);
      }
      FUN_0046380e(param_1);
      local_8 = CONCAT22(param_2._2_2_ + -1,uVar2);
      uVar3 = FUN_004b48e0(local_8);
      sStack_a = (short)((uint)uVar3 >> 0x10);
      while (sStack_a != 0) {
        local_8._0_2_ = (short)uVar3;
        if (((short)param_3 <= (short)local_8) &&
           (((short)local_8 != (short)param_3 ||
            (local_8._2_2_ = (short)((uint)uVar3 >> 0x10), param_3._2_2_ < local_8._2_2_)))) break;
        FUN_00464c58(puVar5,uVar3);
        uVar3 = FUN_004b48e0(uVar3);
        sStack_a = (short)((uint)uVar3 >> 0x10);
      }
      if (*(int *)(*puVar5 + 8) == 0) {
        FUN_0050472d(puVar5);
        FUN_00463981(param_1,(uint *)0x0);
      }
      FUN_00463dc6(param_1);
    }
  }
  return;
}


