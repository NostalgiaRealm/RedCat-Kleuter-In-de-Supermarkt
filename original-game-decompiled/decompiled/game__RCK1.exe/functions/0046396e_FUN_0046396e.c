
/* ==== FUN_0046396e @ 0046396e ==== 
 * signature: undefined4 __stdcall FUN_0046396e(undefined4 * param_1)
 * body: 0046396e-00463980
 */

undefined4 FUN_0046396e(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}


