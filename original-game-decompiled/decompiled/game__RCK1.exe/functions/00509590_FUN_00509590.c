
/* ==== FUN_00509590 @ 00509590 ==== 
 * signature: int __stdcall FUN_00509590(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 00509590-005095ad
 */

int FUN_00509590(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return param_2;
}


