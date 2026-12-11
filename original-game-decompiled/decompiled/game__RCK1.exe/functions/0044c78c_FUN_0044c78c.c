
/* ==== FUN_0044c78c @ 0044c78c ==== 
 * signature: undefined4 __stdcall FUN_0044c78c(int * param_1, int * param_2)
 * body: 0044c78c-0044c7af
 */

undefined4 FUN_0044c78c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x800407eb;
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    FUN_004575f1(param_1);
    uVar1 = FUN_0044c66e(param_2,param_1);
  }
  return uVar1;
}


