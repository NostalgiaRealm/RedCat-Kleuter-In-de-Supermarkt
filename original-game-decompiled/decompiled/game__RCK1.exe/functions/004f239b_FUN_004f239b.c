
/* ==== FUN_004f239b @ 004f239b ==== 
 * signature: undefined __stdcall FUN_004f239b(undefined4 * param_1, undefined4 * param_2)
 * body: 004f239b-004f23c9
 */

void FUN_004f239b(undefined4 *param_1,undefined4 *param_2)

{
  if ((uint *)*param_1 != (uint *)0x0) {
    FUN_004a8dbe((uint *)*param_1);
    *param_1 = 0;
  }
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_004a8dbe((uint *)*param_2);
    *param_2 = 0;
  }
  return;
}


