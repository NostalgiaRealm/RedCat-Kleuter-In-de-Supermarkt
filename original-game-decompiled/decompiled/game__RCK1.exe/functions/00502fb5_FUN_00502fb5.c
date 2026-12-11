
/* ==== FUN_00502fb5 @ 00502fb5 ==== 
 * signature: undefined4 __stdcall FUN_00502fb5(int * param_1)
 * body: 00502fb5-00502fc8
 */

undefined4 FUN_00502fb5(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  return uVar1;
}


