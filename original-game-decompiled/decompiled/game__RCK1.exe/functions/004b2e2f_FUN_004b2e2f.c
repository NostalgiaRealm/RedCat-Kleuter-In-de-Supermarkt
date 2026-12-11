
/* ==== FUN_004b2e2f @ 004b2e2f ==== 
 * signature: undefined __stdcall FUN_004b2e2f(int param_1, byte param_2)
 * body: 004b2e2f-004b2e5c
 */

void FUN_004b2e2f(int param_1,byte param_2)

{
  if (param_1 != 0) {
    if ((param_2 & 2) != 0) {
      FUN_004b2f8e(param_1);
    }
    FUN_004b2f7a(param_1,0,0x45,(uint *)0x0);
    FUN_004a5757();
  }
  return;
}


