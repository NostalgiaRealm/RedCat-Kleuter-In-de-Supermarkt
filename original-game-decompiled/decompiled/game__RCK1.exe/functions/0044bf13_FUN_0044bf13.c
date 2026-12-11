
/* ==== FUN_0044bf13 @ 0044bf13 ==== 
 * signature: undefined4 __stdcall FUN_0044bf13(uint * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0044bf13-0044bf51
 */

undefined4 FUN_0044bf13(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0;
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  FUN_004fd404(param_1,&local_10);
  if (DAT_0052c568 != 0) {
    uVar1 = 0x80040002;
  }
  return uVar1;
}


