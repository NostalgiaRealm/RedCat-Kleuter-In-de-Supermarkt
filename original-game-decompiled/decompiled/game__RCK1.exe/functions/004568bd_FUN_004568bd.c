
/* ==== FUN_004568bd @ 004568bd ==== 
 * signature: undefined4 __stdcall FUN_004568bd(int * param_1, int * param_2)
 * body: 004568bd-004568e1
 */

undefined4 FUN_004568bd(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 8) {
    *param_2 = (int)(short)param_1[1];
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004566e2(0x800407da,param_1);
  }
  return uVar1;
}


