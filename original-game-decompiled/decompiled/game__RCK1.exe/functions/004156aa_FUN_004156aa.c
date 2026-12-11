
/* ==== FUN_004156aa @ 004156aa ==== 
 * signature: bool __stdcall FUN_004156aa(int * param_1, int param_2)
 * body: 004156aa-004156e6
 */

bool FUN_004156aa(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00415840(param_1,param_2 != 0);
  if (piVar1 != (int *)0x0) {
    FUN_0050472d(*(uint **)(*piVar1 + 0x14));
    *(int *)(*piVar1 + 0x14) = param_2;
  }
  return piVar1 != (int *)0x0 || param_2 == 0;
}


