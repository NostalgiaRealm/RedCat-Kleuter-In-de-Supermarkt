
/* ==== FUN_004e0526 @ 004e0526 ==== 
 * signature: undefined __stdcall FUN_004e0526(int * param_1, undefined4 * param_2)
 * body: 004e0526-004e0544
 */

void FUN_004e0526(int *param_1,undefined4 *param_2)

{
  (**(code **)(*param_1 + 0x14))(param_1,*param_2);
  *param_2 = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  return;
}


