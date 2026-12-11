
/* ==== FUN_00410816 @ 00410816 ==== 
 * signature: undefined __stdcall FUN_00410816(undefined1 * param_1)
 * body: 00410816-00410826
 */

void FUN_00410816(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


