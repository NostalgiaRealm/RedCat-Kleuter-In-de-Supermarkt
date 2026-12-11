
/* ==== FUN_004475b8 @ 004475b8 ==== 
 * signature: undefined __stdcall FUN_004475b8(int * param_1, int * param_2, undefined2 * param_3)
 * body: 004475b8-004475fb
 */

void FUN_004475b8(int *param_1,int *param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ffbf3e3;
  }
  else {
    *param_2 = *param_1;
    *param_3 = (short)param_1[2];
    if (*param_2 == 0) {
      iVar1 = -0x7ffbf3e3;
    }
  }
  if (iVar1 != 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  return;
}


