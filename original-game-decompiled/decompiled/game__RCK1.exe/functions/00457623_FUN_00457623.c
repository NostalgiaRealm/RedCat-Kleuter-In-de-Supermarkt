
/* ==== FUN_00457623 @ 00457623 ==== 
 * signature: undefined4 __stdcall FUN_00457623(HGLOBAL param_1)
 * body: 00457623-00457636
 */

undefined4 FUN_00457623(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return 0;
}


