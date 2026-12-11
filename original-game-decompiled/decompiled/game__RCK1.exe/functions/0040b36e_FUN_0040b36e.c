
/* ==== FUN_0040b36e @ 0040b36e ==== 
 * signature: undefined __stdcall FUN_0040b36e(undefined2 * param_1, int param_2)
 * body: 0040b36e-0040b390
 */

void FUN_0040b36e(undefined2 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
    param_1 = param_1 + 1;
  }
  return;
}


