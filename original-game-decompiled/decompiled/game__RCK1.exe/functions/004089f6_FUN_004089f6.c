
/* ==== FUN_004089f6 @ 004089f6 ==== 
 * signature: undefined __stdcall FUN_004089f6(int * param_1)
 * body: 004089f6-00408a10
 */

void FUN_004089f6(int *param_1)

{
  if ((*(int *)param_1[8] != 0) && ((*(byte *)(param_1[8] + 9) & 0x80) != 0)) {
    FUN_0040880c(param_1);
  }
  return;
}


