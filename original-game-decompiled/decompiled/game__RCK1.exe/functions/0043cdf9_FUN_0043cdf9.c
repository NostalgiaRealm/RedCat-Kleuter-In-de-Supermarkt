
/* ==== FUN_0043cdf9 @ 0043cdf9 ==== 
 * signature: undefined __stdcall FUN_0043cdf9(undefined1 * param_1, int param_2, ushort param_3)
 * body: 0043cdf9-0043ce24
 */

void FUN_0043cdf9(undefined1 *param_1,int param_2,ushort param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)(param_2 + (param_3 - 1));
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *param_1 = *puVar1;
    puVar1 = puVar1 + -1;
    param_1 = param_1 + 1;
  }
  return;
}


