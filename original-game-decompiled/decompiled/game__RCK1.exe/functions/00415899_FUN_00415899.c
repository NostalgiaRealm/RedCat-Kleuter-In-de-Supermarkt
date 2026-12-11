
/* ==== FUN_00415899 @ 00415899 ==== 
 * signature: undefined __stdcall FUN_00415899(int * param_1, short param_2, uint * param_3)
 * body: 00415899-004158e6
 */

void FUN_00415899(int *param_1,short param_2,uint *param_3)

{
  size_t sVar1;
  
  if (param_3 == (uint *)0x0) {
    FUN_00415867(param_1,param_2,(void *)0x0,0);
  }
  else {
    FUN_005050ac(param_3);
    sVar1 = FUN_0050506e(param_3);
    FUN_00415867(param_1,param_2,(void *)*param_3,sVar1);
    FUN_005050d2(param_3);
  }
  return;
}


