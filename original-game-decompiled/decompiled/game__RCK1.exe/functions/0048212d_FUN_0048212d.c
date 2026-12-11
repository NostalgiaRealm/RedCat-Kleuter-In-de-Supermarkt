
/* ==== FUN_0048212d @ 0048212d ==== 
 * signature: undefined __stdcall FUN_0048212d(uint * param_1, undefined4 param_2)
 * body: 0048212d-00482152
 */

void FUN_0048212d(uint *param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  uVar2 = FUN_0048383e(piVar1,(ushort)param_2);
  FUN_00481c3b(piVar1,param_1,param_2,uVar2);
  return;
}


