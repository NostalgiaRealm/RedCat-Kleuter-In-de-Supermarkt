
/* ==== FUN_10003670 @ 10003670 ==== 
 * signature: undefined __cdecl FUN_10003670(uint param_1)
 * body: 10003670-100036a5
 */

void __cdecl FUN_10003670(uint param_1)

{
  if ((0x100099d7 < param_1) && (param_1 < 0x10009c39)) {
    FUN_100035d0(((int)(param_1 + 0xefff6628) >> 5) + 0x1c);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  return;
}


