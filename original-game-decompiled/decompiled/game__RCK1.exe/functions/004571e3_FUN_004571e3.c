
/* ==== FUN_004571e3 @ 004571e3 ==== 
 * signature: undefined4 __stdcall FUN_004571e3(int * param_1, int * param_2)
 * body: 004571e3-00457206
 */

undefined4 FUN_004571e3(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 5) {
    *param_2 = param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004566e2(0x80040bba,param_1);
  }
  return uVar1;
}


