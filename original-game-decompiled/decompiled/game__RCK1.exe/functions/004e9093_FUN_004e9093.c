
/* ==== FUN_004e9093 @ 004e9093 ==== 
 * signature: uint __stdcall FUN_004e9093(int * param_1, int param_2)
 * body: 004e9093-004e90c3
 */

uint FUN_004e9093(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) && (iVar1 = FUN_0045a04b(param_1), param_2 < iVar1)
     ) {
    uVar2 = FUN_0045a000(param_1,param_2 + 1);
    return uVar2 >> 3;
  }
  return 0;
}


