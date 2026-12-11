
/* ==== FUN_004b6282 @ 004b6282 ==== 
 * signature: undefined __stdcall FUN_004b6282(undefined4 * param_1)
 * body: 004b6282-004b629d
 */

void FUN_004b6282(undefined4 *param_1)

{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0;
  }
  return;
}


