
/* ==== FUN_00410827 @ 00410827 ==== 
 * signature: undefined __stdcall FUN_00410827(undefined1 * param_1)
 * body: 00410827-00410843
 */

void FUN_00410827(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[3];
  param_1[3] = uVar1;
  uVar1 = param_1[1];
  param_1[1] = param_1[2];
  param_1[2] = uVar1;
  return;
}


