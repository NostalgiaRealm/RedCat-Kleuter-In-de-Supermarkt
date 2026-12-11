
/* ==== FUN_004e886a @ 004e886a ==== 
 * signature: int __stdcall FUN_004e886a(uint * param_1, short param_2, int param_3)
 * body: 004e886a-004e8945
 */

int FUN_004e886a(uint *param_1,short param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int local_38 [5];
  undefined4 local_24 [5];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0xffffffff;
  if (param_1 == (uint *)0x0) {
    iVar2 = -0x32;
  }
  else {
    iVar2 = FUN_0045a04b((int *)param_1);
    iVar3 = FUN_0045a04b((int *)param_1);
    local_8 = FUN_0045a04b((int *)param_1);
    local_8 = local_8 + 2;
    local_38[3] = 0;
    local_38[2] = 0;
    local_38[0] = param_3;
    local_10 = 0;
    local_38[1] = 0xfffffff7;
    local_38[4] = (int)param_2;
    FUN_004e8d96(local_24);
    sVar1 = FUN_00459b8c(param_1,iVar2,local_38,0x2c);
    if (((sVar1 == 0) && (sVar1 = FUN_00459b8c(param_1,iVar3 + 1,&local_c,4), sVar1 == 0)) &&
       (sVar1 = FUN_00459b8c(param_1,local_8,&local_c,4), sVar1 == 0)) {
      FUN_00459b8c(param_1,iVar3 + 1,(void *)0x0,0);
      FUN_00459b8c(param_1,local_8,(void *)0x0,0);
      sVar1 = FUN_004e8504(param_1,iVar2,param_3,param_2);
      if (sVar1 == 0) {
        return iVar2;
      }
      FUN_004e8946(param_1,iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}


