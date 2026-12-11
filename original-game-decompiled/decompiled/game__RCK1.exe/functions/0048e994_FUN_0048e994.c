
/* ==== FUN_0048e994 @ 0048e994 ==== 
 * signature: undefined __stdcall FUN_0048e994(uint * param_1, char param_2, int * param_3, int param_4)
 * body: 0048e994-0048e9d3
 */

void FUN_0048e994(uint *param_1,char param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 local_8 [2];
  
  if (param_2 == '\0') {
    iVar2 = FUN_0049b277(param_1,param_4);
    param_3[1] = iVar2;
  }
  else {
    bVar1 = FUN_004827d7(param_3,(int *)local_8);
    if (bVar1) {
      FUN_0049b2c2(param_1,local_8[0]);
    }
  }
  return;
}


