
/* ==== FUN_004b42ce @ 004b42ce ==== 
 * signature: undefined __stdcall FUN_004b42ce(int * param_1)
 * body: 004b42ce-004b4303
 */

void FUN_004b42ce(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && ((uint *)param_1[1] != (uint *)0x0)) {
    iVar1 = *(int *)((int)param_1 + 0x146) + 1;
    *(int *)((int)param_1 + 0x146) = iVar1;
    if (iVar1 == 1) {
      FUN_005050ac((uint *)param_1[1]);
    }
    *param_1 = *(int *)param_1[1] + 0x40;
  }
  return;
}


