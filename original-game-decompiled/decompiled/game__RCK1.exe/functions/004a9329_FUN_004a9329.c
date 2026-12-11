
/* ==== FUN_004a9329 @ 004a9329 ==== 
 * signature: undefined __stdcall FUN_004a9329(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004a9329-004a9379
 */

void FUN_004a9329(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a8965();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_0052ab80;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_0052ab84;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = DAT_0052ab6c;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = DAT_0052ab70;
  }
  return;
}


