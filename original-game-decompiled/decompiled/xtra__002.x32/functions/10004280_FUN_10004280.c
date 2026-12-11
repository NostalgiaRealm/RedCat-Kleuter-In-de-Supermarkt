
/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: undefined4 __stdcall FUN_10004280(int * param_1, int * param_2)
 * body: 10004280-100042bd
 */

undefined4 FUN_10004280(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}


