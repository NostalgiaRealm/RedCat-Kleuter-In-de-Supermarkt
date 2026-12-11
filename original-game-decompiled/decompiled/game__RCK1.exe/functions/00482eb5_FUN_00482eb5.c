
/* ==== FUN_00482eb5 @ 00482eb5 ==== 
 * signature: undefined __stdcall FUN_00482eb5(undefined4 * param_1, undefined1 * param_2)
 * body: 00482eb5-00482edd
 */

void FUN_00482eb5(undefined4 *param_1,undefined1 *param_2)

{
  code *pcVar1;
  
  if (param_2 == (undefined1 *)0x0) {
    pcVar1 = FUN_00502cc0;
  }
  else {
    pcVar1 = FUN_00502cc5;
    *param_2 = 0;
    param_2[1] = 0;
  }
  FUN_00482ede(param_1,pcVar1,param_2);
  return;
}


