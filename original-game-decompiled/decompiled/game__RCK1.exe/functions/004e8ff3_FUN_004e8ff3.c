
/* ==== FUN_004e8ff3 @ 004e8ff3 ==== 
 * signature: uint __stdcall FUN_004e8ff3(int * param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004e8ff3-004e9016
 */

uint FUN_004e8ff3(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = FUN_0045a023(param_1,param_2);
  if (0 < param_3) {
    *(undefined4 *)(uVar1 + 0x28 + param_3 * 4) = param_4;
  }
  return uVar1 & 0xffff0000;
}


