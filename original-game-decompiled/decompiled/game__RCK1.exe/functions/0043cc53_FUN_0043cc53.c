
/* ==== FUN_0043cc53 @ 0043cc53 ==== 
 * signature: undefined4 __stdcall FUN_0043cc53(undefined4 * param_1, int * param_2)
 * body: 0043cc53-0043cc7f
 */

undefined4 FUN_0043cc53(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((uint *)*param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*param_2 != 0) {
      FUN_005050d2((uint *)*param_1);
      *param_2 = 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


