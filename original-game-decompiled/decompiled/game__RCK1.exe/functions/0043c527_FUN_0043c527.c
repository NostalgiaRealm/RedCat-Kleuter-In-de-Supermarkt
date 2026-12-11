
/* ==== FUN_0043c527 @ 0043c527 ==== 
 * signature: undefined __stdcall FUN_0043c527(int param_1, short param_2)
 * body: 0043c527-0043c54f
 */

void FUN_0043c527(int param_1,short param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  _memset((void *)(param_1 + param_2 * 0x18),0,0x18);
  return;
}


