
/* ==== FUN_00427092 @ 00427092 ==== 
 * signature: short __stdcall FUN_00427092(int param_1, size_t param_2)
 * body: 00427092-004270c5
 */

short FUN_00427092(int param_1,size_t param_2)

{
  short sVar1;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    *(size_t *)(param_1 + 0x4e) = param_2;
    sVar1 = 0;
  }
  else {
    sVar1 = FUN_0042471a(param_1,param_2);
  }
  return sVar1;
}


