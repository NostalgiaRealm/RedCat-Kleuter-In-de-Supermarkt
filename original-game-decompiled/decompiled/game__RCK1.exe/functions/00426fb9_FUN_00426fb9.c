
/* ==== FUN_00426fb9 @ 00426fb9 ==== 
 * signature: short __stdcall FUN_00426fb9(int param_1, void * param_2, size_t param_3)
 * body: 00426fb9-00427023
 */

short FUN_00426fb9(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  short sVar2;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    sVar2 = FUN_004270e2(param_1,param_2,&param_3,'\0');
  }
  else {
    FUN_004270c6(param_1);
    sVar1 = param_3;
    if (*(int *)(param_1 + 0x52) == 0) {
      sVar2 = 0xcb;
    }
    else {
      sVar2 = FUN_004245cb(param_1,param_2,param_3,(int *)&param_3);
      *(int *)(param_1 + 0x4e) = *(int *)(param_1 + 0x4e) + param_3;
      if ((sVar2 == 0) && ((int)sVar1 < (int)param_3)) {
        sVar2 = 0xce;
      }
    }
  }
  return sVar2;
}


