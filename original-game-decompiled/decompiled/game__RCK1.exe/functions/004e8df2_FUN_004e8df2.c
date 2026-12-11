
/* ==== FUN_004e8df2 @ 004e8df2 ==== 
 * signature: undefined __stdcall FUN_004e8df2(int * param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004e8df2-004e8e39
 */

void FUN_004e8df2(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 < 3)) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0045a023(param_1,param_2);
    *param_3 = *puVar1;
    *param_4 = puVar1[1];
    *param_5 = puVar1[4];
  }
  return;
}


