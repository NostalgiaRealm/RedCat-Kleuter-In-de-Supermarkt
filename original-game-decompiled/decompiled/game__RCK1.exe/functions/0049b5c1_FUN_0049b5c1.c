
/* ==== FUN_0049b5c1 @ 0049b5c1 ==== 
 * signature: undefined4 __stdcall FUN_0049b5c1(int param_1)
 * body: 0049b5c1-0049b5ed
 */

undefined4 FUN_0049b5c1(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_004956ca();
  if ((0 < param_1) && (iVar2 = FUN_0049b52f(piVar1), param_1 <= iVar2)) {
    uVar3 = FUN_0049b0e1(piVar1,(short)param_1 + -1);
    return uVar3;
  }
  return 0;
}


