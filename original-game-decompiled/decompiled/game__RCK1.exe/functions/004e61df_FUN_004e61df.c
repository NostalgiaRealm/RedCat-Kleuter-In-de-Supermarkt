
/* ==== FUN_004e61df @ 004e61df ==== 
 * signature: undefined4 __stdcall FUN_004e61df(int param_1, int param_2)
 * body: 004e61df-004e6205
 */

undefined4 FUN_004e61df(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) && ((param_2 == -0x100000 || (param_2 == 0x7ff00000)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


