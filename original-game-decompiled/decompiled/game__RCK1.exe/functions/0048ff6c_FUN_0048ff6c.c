
/* ==== FUN_0048ff6c @ 0048ff6c ==== 
 * signature: undefined __stdcall FUN_0048ff6c(int * param_1, short param_2, char param_3, undefined4 * param_4)
 * body: 0048ff6c-0048ffda
 */

void FUN_0048ff6c(int *param_1,short param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  byte local_110 [264];
  int *local_8;
  
  FUN_0048fef3(param_1,(int *)&local_8);
  if (DAT_00535d8a == 0) {
    if (param_2 == 1) {
      if (param_3 == '\0') {
        FUN_0049b693(local_8,local_110);
        FUN_004830ff(param_4,local_110);
      }
    }
    else if ((param_2 == 2) && (param_3 == '\0')) {
      iVar1 = FUN_0049b67f(local_8);
      param_4[1] = iVar1;
    }
  }
  return;
}


