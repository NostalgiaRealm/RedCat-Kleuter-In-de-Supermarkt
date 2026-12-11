
/* ==== FUN_0047f59e @ 0047f59e ==== 
 * signature: undefined __stdcall FUN_0047f59e(short param_1, short param_2, char param_3, uint * param_4, char param_5)
 * body: 0047f59e-0047f617
 */

void FUN_0047f59e(short param_1,short param_2,char param_3,uint *param_4,char param_5)

{
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  if (param_5 == '\0') {
    local_c = DAT_00535d06;
    local_8 = DAT_00535d0a;
    FUN_0048252e();
  }
  else {
    local_c = 4;
    local_8 = (uint *)0x0;
  }
  local_14 = DAT_00535d06;
  local_10 = DAT_00535d0a;
  FUN_0048252e();
  FUN_0048ee61(&local_c,&local_14,param_1,param_2,param_3,param_4);
  FUN_004834fe(local_14,local_10);
  FUN_004834fe(local_c,local_8);
  return;
}


