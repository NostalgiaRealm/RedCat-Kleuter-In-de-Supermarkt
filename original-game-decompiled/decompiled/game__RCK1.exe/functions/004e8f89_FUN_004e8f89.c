
/* ==== FUN_004e8f89 @ 004e8f89 ==== 
 * signature: uint __stdcall FUN_004e8f89(int * param_1, int param_2)
 * body: 004e8f89-004e8fb3
 */

uint FUN_004e8f89(int *param_1,int param_2)

{
  uint uVar1;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) &&
     (uVar1 = FUN_0045a000(param_1,param_2), 0x2b < uVar1)) {
    return uVar1 - 0x28 >> 2;
  }
  return 0;
}


