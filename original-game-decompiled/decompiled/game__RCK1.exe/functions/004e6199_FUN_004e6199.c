
/* ==== FUN_004e6199 @ 004e6199 ==== 
 * signature: undefined __stdcall FUN_004e6199(undefined4 * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004e6199-004e61de
 */

void FUN_004e6199(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined2 local_8;
  
  local_8 = 0x7fff;
  if (param_2 != 0) {
    local_8 = 0xffff;
  }
  local_c = 0xfffffff;
  if (param_3 != 0) {
    local_c = 0x4fffffff;
  }
  *param_1 = param_4;
  param_1[1] = local_c;
  *(undefined2 *)(param_1 + 2) = local_8;
  return;
}


