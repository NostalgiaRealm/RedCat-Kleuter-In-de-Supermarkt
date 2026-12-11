
/* ==== FUN_004c7f1f @ 004c7f1f ==== 
 * signature: undefined __stdcall FUN_004c7f1f(void * param_1, short param_2, void * param_3, short param_4, short param_5)
 * body: 004c7f1f-004c7fa0
 */

void FUN_004c7f1f(void *param_1,short param_2,void *param_3,short param_4,short param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short local_8;
  
  uVar5 = (uint)param_4;
  uVar4 = (uint)param_2;
  iVar2 = FUN_00512700(uVar5);
  iVar3 = FUN_00512700(uVar4);
  uVar6 = uVar4;
  if (iVar2 <= iVar3) {
    uVar6 = uVar5;
  }
  iVar2 = FUN_00512700(uVar6);
  sVar1 = (short)iVar2;
  while (0 < param_5) {
    param_5 = param_5 + -1;
    local_8 = sVar1;
    if (0 < sVar1) {
      do {
        FID_conflict__memcpy(param_1,param_3,(int)sVar1);
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    param_1 = (void *)((int)param_1 + uVar4);
    param_3 = (void *)((int)param_3 + uVar5);
  }
  return;
}


