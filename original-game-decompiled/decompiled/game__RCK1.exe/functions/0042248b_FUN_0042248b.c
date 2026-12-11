
/* ==== FUN_0042248b @ 0042248b ==== 
 * signature: undefined4 __stdcall FUN_0042248b(undefined4 * param_1)
 * body: 0042248b-004224bc
 */

undefined4 FUN_0042248b(undefined4 *param_1)

{
  int *piVar1;
  short local_c;
  short local_a;
  
  piVar1 = *(int **)((int)param_1 + 10);
  FUN_00421c23(param_1,(int *)&local_c);
  piVar1[1] = -(int)local_a;
  *piVar1 = -(int)local_c;
  return 0;
}


