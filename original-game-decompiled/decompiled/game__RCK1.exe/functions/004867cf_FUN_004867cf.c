
/* ==== FUN_004867cf @ 004867cf ==== 
 * signature: undefined __stdcall FUN_004867cf(int * param_1, undefined4 param_2)
 * body: 004867cf-004867f4
 */

void FUN_004867cf(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  iVar2 = FUN_004864ad(piVar1,(ushort)param_2);
  FUN_00486553(param_1,piVar1,param_2,iVar2);
  return;
}


