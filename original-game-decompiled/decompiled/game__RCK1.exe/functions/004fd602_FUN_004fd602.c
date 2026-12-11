
/* ==== FUN_004fd602 @ 004fd602 ==== 
 * signature: int __stdcall FUN_004fd602(int * param_1)
 * body: 004fd602-004fd613
 */

int FUN_004fd602(int *param_1)

{
  return *(int *)(*param_1 + 8) - (int)*(short *)(*param_1 + 0x10);
}


