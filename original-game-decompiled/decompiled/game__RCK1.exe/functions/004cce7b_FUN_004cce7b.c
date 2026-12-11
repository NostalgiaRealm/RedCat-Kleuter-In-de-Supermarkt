
/* ==== FUN_004cce7b @ 004cce7b ==== 
 * signature: undefined __stdcall FUN_004cce7b(void)
 * body: 004cce7b-004cceab
 */

void FUN_004cce7b(void)

{
  if (DAT_0052b924 != (HGLOBAL)0x0) {
    if (DAT_0052b928 != 0) {
      GlobalUnlock(DAT_0052b924);
    }
    FUN_004a95e3(DAT_0052b924);
  }
  DAT_0052b928 = 0;
  DAT_0052b924 = (HGLOBAL)0x0;
  return;
}


