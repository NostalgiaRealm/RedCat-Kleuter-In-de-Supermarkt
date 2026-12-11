
/* ==== FUN_0048ecb1 @ 0048ecb1 ==== 
 * signature: undefined __stdcall FUN_0048ecb1(uint * param_1, char param_2, int * param_3)
 * body: 0048ecb1-0048ed03
 */

void FUN_0048ecb1(uint *param_1,char param_2,int *param_3)

{
  int local_8;
  
  if (param_2 == '\0') {
    FUN_004939f1(param_1,&local_8);
    if (local_8 != 0) {
      *param_3 = 5;
      param_3[1] = local_8;
    }
  }
  else if (*param_3 == 5) {
    FUN_00493a9d(param_1,(uint *)param_3[1]);
  }
  else {
    FUN_004825bf(0x12);
  }
  return;
}


