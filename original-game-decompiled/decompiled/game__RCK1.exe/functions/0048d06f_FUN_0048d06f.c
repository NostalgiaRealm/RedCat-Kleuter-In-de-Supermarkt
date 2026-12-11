
/* ==== FUN_0048d06f @ 0048d06f ==== 
 * signature: undefined4 __stdcall FUN_0048d06f(int * param_1, int * param_2)
 * body: 0048d06f-0048d083
 */

undefined4 FUN_0048d06f(int *param_1,int *param_2)

{
  *param_2 = (int)*(short *)(*param_1 + 8);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


