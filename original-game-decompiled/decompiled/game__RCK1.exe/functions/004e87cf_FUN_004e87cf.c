
/* ==== FUN_004e87cf @ 004e87cf ==== 
 * signature: undefined4 __stdcall FUN_004e87cf(int * param_1, int param_2)
 * body: 004e87cf-004e87ff
 */

undefined4 FUN_004e87cf(int *param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (iVar1 = FUN_004e87b6(param_1), param_2 <= iVar1)) &&
     (0 < param_2)) {
    iVar1 = FUN_0045a023(param_1,1);
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  return 0;
}


