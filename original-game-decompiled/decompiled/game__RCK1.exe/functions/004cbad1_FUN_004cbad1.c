
/* ==== FUN_004cbad1 @ 004cbad1 ==== 
 * signature: undefined __stdcall FUN_004cbad1(void)
 * body: 004cbad1-004cbaff
 */

void FUN_004cbad1(void)

{
  short sVar1;
  
  sVar1 = (short)((int)(DAT_00536728 + 1) >> 1);
  while (sVar1 = sVar1 + -1, -1 < sVar1) {
    *DAT_0053672c = ~*DAT_00536838;
    DAT_00536838 = DAT_00536838 + 1;
    DAT_0053672c = DAT_0053672c + 1;
  }
  return;
}


