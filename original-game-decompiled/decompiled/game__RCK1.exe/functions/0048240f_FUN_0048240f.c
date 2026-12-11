
/* ==== FUN_0048240f @ 0048240f ==== 
 * signature: uint * __stdcall FUN_0048240f(int * param_1)
 * body: 0048240f-00482438
 */

uint * FUN_0048240f(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_004824b5(param_1);
  if (puVar1 == (uint *)0x0) {
    FUN_004825fe(2);
    puVar1 = (uint *)0x0;
  }
  else {
    FUN_00483636(param_1);
  }
  return puVar1;
}


