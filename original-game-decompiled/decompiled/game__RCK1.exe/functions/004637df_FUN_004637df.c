
/* ==== FUN_004637df @ 004637df ==== 
 * signature: undefined __stdcall FUN_004637df(undefined4 * param_1)
 * body: 004637df-0046380d
 */

void FUN_004637df(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *param_1 = 0;
  if (puVar1 != (uint *)0x0) {
    FUN_0046380e((int *)puVar1);
    if (*(uint **)*puVar1 != (uint *)0x0) {
      FUN_004edbe3(*(uint **)*puVar1);
    }
    FUN_0050472d(puVar1);
  }
  return;
}


