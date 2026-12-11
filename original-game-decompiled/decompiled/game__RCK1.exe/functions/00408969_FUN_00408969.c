
/* ==== FUN_00408969 @ 00408969 ==== 
 * signature: undefined __stdcall FUN_00408969(int * param_1)
 * body: 00408969-00408986
 */

void FUN_00408969(int *param_1)

{
  if (((*(byte *)(*param_1 + 1) & 0x40) != 0) || ((*(byte *)(param_1[8] + 9) & 0x80) != 0)) {
    FUN_0040880c(param_1);
  }
  return;
}


