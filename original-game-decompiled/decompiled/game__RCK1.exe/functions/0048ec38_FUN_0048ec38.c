
/* ==== FUN_0048ec38 @ 0048ec38 ==== 
 * signature: undefined __stdcall FUN_0048ec38(uint * param_1, char param_2, int * param_3)
 * body: 0048ec38-0048ec95
 */

void FUN_0048ec38(uint *param_1,char param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (param_2 == '\0') {
    FUN_0048e9d4(param_1,param_3);
  }
  else {
    bVar1 = FUN_004826b9(param_3);
    if (bVar1) {
      uVar2 = FUN_00493c41(param_1);
      if ((char)uVar2 == '\0') {
        FUN_004825fe(0x25);
      }
      else {
        FUN_00493be0(param_1,param_3[1]);
        FUN_0050472d((uint *)param_3[1]);
      }
      if (DAT_00535d8a == 0) {
        *param_3 = 0;
      }
    }
  }
  return;
}


