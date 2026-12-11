
/* ==== FUN_00468dda @ 00468dda ==== 
 * signature: undefined __stdcall FUN_00468dda(undefined4 * param_1, undefined4 * param_2, undefined2 * param_3)
 * body: 00468dda-00468e03
 */

void FUN_00468dda(undefined4 *param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int *piVar2;
  
  uVar1 = FUN_004ca85f(*(int *)*param_1);
  *param_3 = uVar1;
  piVar2 = FUN_004ca873(*(int *)*param_1,(int *)0x0);
  *param_2 = piVar2;
  return;
}


