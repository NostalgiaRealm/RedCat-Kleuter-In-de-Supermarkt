
/* ==== FUN_0045e233 @ 0045e233 ==== 
 * signature: undefined __stdcall FUN_0045e233(undefined4 * param_1, int * param_2)
 * body: 0045e233-0045e267
 */

void FUN_0045e233(undefined4 *param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_004914d5(DAT_0052f74a,*param_2);
    *param_2 = 0;
  }
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    FUN_0045e200((undefined4 *)*param_1);
    *param_1 = 0;
  }
  return;
}


