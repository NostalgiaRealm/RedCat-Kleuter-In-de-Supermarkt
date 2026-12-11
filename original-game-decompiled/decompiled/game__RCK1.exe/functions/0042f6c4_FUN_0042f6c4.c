
/* ==== FUN_0042f6c4 @ 0042f6c4 ==== 
 * signature: bool __stdcall FUN_0042f6c4(int param_1, undefined4 param_2, short * param_3)
 * body: 0042f6c4-0042f6f2
 */

bool FUN_0042f6c4(int param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0xa4);
  if (sVar1 != -1) {
    *param_3 = sVar1 + 1;
  }
  else {
    *param_3 = 0;
  }
  return sVar1 != -1;
}


