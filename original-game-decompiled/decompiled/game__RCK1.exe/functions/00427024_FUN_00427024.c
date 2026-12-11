
/* ==== FUN_00427024 @ 00427024 ==== 
 * signature: short __stdcall FUN_00427024(int param_1, void * param_2, size_t * param_3)
 * body: 00427024-00427091
 */

short FUN_00427024(int param_1,void *param_2,size_t *param_3)

{
  short sVar1;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    sVar1 = FUN_004270e2(param_1,param_2,param_3,'\x01');
    if (sVar1 == 0x1f6) {
      sVar1 = 0;
    }
    else if ((sVar1 == 0) && ((int)*param_3 < 1)) {
      sVar1 = 0xce;
    }
  }
  else if (*(int *)(param_1 + 0x52) == 0) {
    sVar1 = 0xcb;
  }
  else {
    sVar1 = FUN_004245cb(param_1,param_2,*param_3,(int *)param_3);
    *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + *param_3;
  }
  return sVar1;
}


