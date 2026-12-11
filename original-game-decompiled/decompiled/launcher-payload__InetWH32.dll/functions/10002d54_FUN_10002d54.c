
/* ==== FUN_10002d54 @ 10002d54 ==== 
 * signature: undefined __cdecl FUN_10002d54(int param_1)
 * body: 10002d54-10002d8e
 */

void __cdecl FUN_10002d54(int param_1)

{
  DAT_100094ec = 0;
  if (param_1 == -2) {
    DAT_100094ec = 1;
    GetOEMCP();
  }
  else if (param_1 == -3) {
    DAT_100094ec = 1;
                    /* WARNING: Could not recover jumptable at 0x10002d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetACP();
    return;
  }
  return;
}


