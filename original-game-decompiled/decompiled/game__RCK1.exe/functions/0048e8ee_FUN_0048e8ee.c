
/* ==== FUN_0048e8ee @ 0048e8ee ==== 
 * signature: undefined __stdcall FUN_0048e8ee(uint * param_1, char param_2, int * param_3, uint param_4, uint param_5)
 * body: 0048e8ee-0048e94d
 */

void FUN_0048e8ee(uint *param_1,char param_2,int *param_3,uint param_4,uint param_5)

{
  bool bVar1;
  byte local_10c [264];
  
  if (param_2 == '\0') {
    FUN_0049b3ce(param_1,local_10c,(short)param_4);
    FUN_004830ff(param_3,local_10c);
  }
  else {
    bVar1 = FUN_00490f5d(param_3,local_10c);
    if (bVar1) {
      FUN_0049b3fe(param_1,local_10c,param_4,param_5);
    }
  }
  return;
}


