
/* ==== FUN_0044a199 @ 0044a199 ==== 
 * signature: undefined4 __stdcall FUN_0044a199(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 0044a199-0044a1ce
 */

undefined4 FUN_0044a199(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((param_2 < 1) || (32000 < param_2)) {
    uVar2 = 0x800407d8;
  }
  else {
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[2] = param_2;
    param_3[1] = uVar1;
  }
  return uVar2;
}


