
/* ==== FUN_0050a820 @ 0050a820 ==== 
 * signature: int __cdecl FUN_0050a820(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 0050a820-0050a88b
 */

int __cdecl
FUN_0050a820(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00509e70((int)param_1,param_2);
  iVar2 = FUN_0050a120(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_00509f80((int)param_1,(int *)*param_5);
    FUN_0050a040((int)param_1,(int *)*param_5);
    iVar2 = 0;
  }
  return iVar2;
}


