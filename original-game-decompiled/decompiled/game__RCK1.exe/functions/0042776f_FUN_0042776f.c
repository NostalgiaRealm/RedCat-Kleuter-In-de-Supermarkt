
/* ==== FUN_0042776f @ 0042776f ==== 
 * signature: int __stdcall FUN_0042776f(int param_1)
 * body: 0042776f-004277c6
 */

int FUN_0042776f(int param_1)

{
  short sVar1;
  int local_8;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00426567(param_1);
    local_8 = FUN_0042518d(param_1);
    FUN_0042658d(param_1);
  }
  else {
    sVar1 = FUN_004e09ba(*(int *)(param_1 + 0xe),&local_8);
    if (sVar1 != 0) {
      local_8 = 0;
    }
  }
  return local_8;
}


