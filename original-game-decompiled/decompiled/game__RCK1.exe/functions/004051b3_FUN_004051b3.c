
/* ==== FUN_004051b3 @ 004051b3 ==== 
 * signature: undefined __stdcall FUN_004051b3(int * param_1)
 * body: 004051b3-004051da
 */

void FUN_004051b3(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004050ba(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00404f1e((int *)puVar1,(int)param_1,0);
    FUN_005050d2(puVar1);
  }
  return;
}


