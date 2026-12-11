
/* ==== FUN_10002734 @ 10002734 ==== 
 * signature: undefined __cdecl FUN_10002734(int param_1)
 * body: 10002734-1000276e
 */

void __cdecl FUN_10002734(int param_1)

{
  DAT_10006314 = 0;
  if (param_1 == -2) {
    DAT_10006314 = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_10006314 = 1;
                    /* WARNING: Could not recover jumptable at 0x10002768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


