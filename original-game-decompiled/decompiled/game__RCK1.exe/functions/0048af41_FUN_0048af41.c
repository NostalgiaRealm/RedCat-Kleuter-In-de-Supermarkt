
/* ==== FUN_0048af41 @ 0048af41 ==== 
 * signature: undefined __stdcall FUN_0048af41(undefined4 * param_1, short param_2, int param_3, int param_4)
 * body: 0048af41-0048af85
 */

void FUN_0048af41(undefined4 *param_1,short param_2,int param_3,int param_4)

{
  byte local_10c [263];
  char local_5;
  
  FUN_004830b6(param_1,local_10c);
  local_5 = '\x01' - (param_3 == 0);
  FUN_004653d1(local_10c,param_2,&local_5,'\x01' - (param_4 == 0));
  return;
}


