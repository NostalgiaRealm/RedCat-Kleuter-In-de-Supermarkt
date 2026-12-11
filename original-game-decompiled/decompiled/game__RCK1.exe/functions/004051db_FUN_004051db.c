
/* ==== FUN_004051db @ 004051db ==== 
 * signature: undefined __stdcall FUN_004051db(int * param_1)
 * body: 004051db-00405207
 */

void FUN_004051db(int *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004050ba(param_1);
  if (puVar1 != (uint *)0x0) {
    FUN_00404d36((undefined4 *)*puVar1,*(short *)(*param_1 + 4));
    FUN_005050d2(puVar1);
  }
  return;
}


