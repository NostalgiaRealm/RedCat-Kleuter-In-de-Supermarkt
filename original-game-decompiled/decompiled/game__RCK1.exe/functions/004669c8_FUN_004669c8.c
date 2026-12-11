
/* ==== FUN_004669c8 @ 004669c8 ==== 
 * signature: int __stdcall FUN_004669c8(int * param_1, int param_2)
 * body: 004669c8-004669e1
 */

int FUN_004669c8(int *param_1,int param_2)

{
  return (param_1[1] + 0x18) * param_2 + param_1[8] * 4 + *param_1;
}


