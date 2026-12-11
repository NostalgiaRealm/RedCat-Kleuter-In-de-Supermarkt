
/* ==== FUN_100193e2 @ 100193e2 ==== 
 * signature: undefined __stdcall FUN_100193e2(void)
 * body: 100193e2-1001944d
 */

void FUN_100193e2(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10022384;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_100223c8)) && (ppuVar1 != &PTR_DAT_100223b8)) &&
       ((ppuVar1 != &PTR_DAT_100223a8 && (ppuVar1 != &PTR_DAT_10022388)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10017f96(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x10022444);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223a8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223b8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100223c8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10022388);
  return;
}


