
/* ==== FUN_004d3640 @ 004d3640 ==== 
 * signature: undefined __stdcall FUN_004d3640(undefined4 * param_1, undefined4 * param_2)
 * body: 004d3640-004d3668
 */

void FUN_004d3640(undefined4 *param_1,undefined4 *param_2)

{
  if ((HGLOBAL)*param_1 != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)*param_1);
    FUN_004a95e3((HGLOBAL)*param_1);
    *param_1 = 0;
    *param_2 = 0;
  }
  return;
}


