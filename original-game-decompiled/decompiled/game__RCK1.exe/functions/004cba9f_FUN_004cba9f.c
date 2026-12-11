
/* ==== FUN_004cba9f @ 004cba9f ==== 
 * signature: undefined __stdcall FUN_004cba9f(void)
 * body: 004cba9f-004cbad0
 */

void FUN_004cba9f(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_00536728 + 7) >> 3);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_0053672c = ~*DAT_00536838;
    DAT_00536838 = DAT_00536838 + 1;
    DAT_0053672c = DAT_0053672c + 1;
  }
  return;
}


