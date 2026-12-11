
/* ==== FUN_0048ebd8 @ 0048ebd8 ==== 
 * signature: undefined __stdcall FUN_0048ebd8(uint * param_1, char param_2, int * param_3)
 * body: 0048ebd8-0048ec37
 */

void FUN_0048ebd8(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  byte local_10c [264];
  
  if (param_2 == '\0') {
    bVar1 = FUN_00493945(param_1,local_10c);
    if (bVar1) {
      FUN_004830ff(param_3,local_10c);
    }
    else {
      param_3[1] = 0;
    }
  }
  else {
    bVar1 = FUN_00490f5d(param_3,local_10c);
    if (bVar1) {
      FUN_004938f4(param_1,local_10c);
    }
  }
  return;
}


