
/* ==== FUN_004e3fab @ 004e3fab ==== 
 * signature: int __stdcall FUN_004e3fab(int * param_1, int * param_2)
 * body: 004e3fab-004e3fc9
 */

int FUN_004e3fab(int *param_1,int *param_2)

{
  return ((param_1[1] + 0x7e) * *param_1) % *(int *)(*param_2 + 0x5f6e);
}


