
/* ==== FUN_004235ac @ 004235ac ==== 
 * signature: undefined4 __stdcall FUN_004235ac(int * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 004235ac-004235ed
 */

undefined4 FUN_004235ac(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_8 = (**(code **)(*param_1 + 0x10))(param_1,param_3,param_4);
  }
  else if (param_2 == 1) {
    local_8 = (**(code **)(*param_1 + 0x10))(param_1,param_3,param_4);
  }
  return local_8;
}


