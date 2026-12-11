
/* ==== FUN_004fcee7 @ 004fcee7 ==== 
 * signature: undefined __stdcall FUN_004fcee7(int param_1, short param_2, int param_3)
 * body: 004fcee7-004fcf1a
 */

void FUN_004fcee7(int param_1,short param_2,int param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0050471d(param_3 + param_2 * 4 + 6 + param_1,3);
  if (piVar1 != (int *)0x0) {
    *(int *)*piVar1 = param_1;
    *(short *)(*piVar1 + param_1) = param_2;
  }
  return;
}


