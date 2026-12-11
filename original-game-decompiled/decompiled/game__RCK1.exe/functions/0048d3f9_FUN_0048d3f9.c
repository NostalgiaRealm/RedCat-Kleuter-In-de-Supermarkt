
/* ==== FUN_0048d3f9 @ 0048d3f9 ==== 
 * signature: undefined4 __stdcall FUN_0048d3f9(int * param_1, int * param_2)
 * body: 0048d3f9-0048d40d
 */

undefined4 FUN_0048d3f9(int *param_1,int *param_2)

{
  *param_2 = (int)*(short *)(*param_1 + 8);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


