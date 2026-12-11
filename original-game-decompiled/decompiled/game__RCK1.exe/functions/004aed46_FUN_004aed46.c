
/* ==== FUN_004aed46 @ 004aed46 ==== 
 * signature: undefined4 __stdcall FUN_004aed46(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004aed46-004aed84
 */

undefined4 FUN_004aed46(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  code *local_8;
  
  local_c = param_3;
  local_8 = (code *)0x0;
  FUN_004aeca2(param_2,(undefined *)0x0,FUN_004aed1d,&local_c);
  uVar1 = 0x80040004;
  if (local_8 != (code *)0x0) {
    uVar1 = (*local_8)(param_1,param_4);
  }
  return uVar1;
}


