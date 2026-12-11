
/* ==== FUN_004ddb59 @ 004ddb59 ==== 
 * signature: undefined __stdcall FUN_004ddb59(short param_1)
 * body: 004ddb59-004ddbc4
 */

void FUN_004ddb59(short param_1)

{
  if (DAT_0052be98 < param_1) {
    if (DAT_0052be90 != (ushort *)0x0) {
      FUN_004a8d9f((uint)DAT_0052be90);
      DAT_0052be90 = (ushort *)0x0;
    }
    if (DAT_0052be94 != (ushort *)0x0) {
      FUN_004a8d9f((uint)DAT_0052be94);
      DAT_0052be94 = (ushort *)0x0;
    }
    DAT_0052be98 = param_1;
    DAT_0052be90 = FUN_004a8c7f((int)param_1);
    DAT_0052be94 = FUN_004a8c7f(DAT_0052be98 * 2);
  }
  return;
}


