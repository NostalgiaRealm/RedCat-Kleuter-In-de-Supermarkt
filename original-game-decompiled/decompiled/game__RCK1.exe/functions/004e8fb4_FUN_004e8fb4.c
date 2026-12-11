
/* ==== FUN_004e8fb4 @ 004e8fb4 ==== 
 * signature: undefined4 __stdcall FUN_004e8fb4(int * param_1, int param_2, int param_3)
 * body: 004e8fb4-004e8ff2
 */

undefined4 FUN_004e8fb4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (2 < param_2)) &&
     (iVar1 = FUN_0045a000(param_1,param_2), param_3 * 4 + 0x28 <= iVar1)) {
    iVar1 = FUN_0045a023(param_1,param_2);
    return *(undefined4 *)(iVar1 + 0x28 + param_3 * 4);
  }
  return 0;
}


