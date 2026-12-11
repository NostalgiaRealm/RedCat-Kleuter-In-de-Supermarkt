
/* ==== FUN_10003550 @ 10003550 ==== 
 * signature: undefined __stdcall FUN_10003550(void)
 * body: 10003550-100035c1
 */

void FUN_10003550(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10007730;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_10007774)) && (ppuVar1 != &PTR_DAT_10007764)) &&
       ((ppuVar1 != &PTR_DAT_10007754 && (ppuVar1 != &PTR_DAT_10007734)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_100033e0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100077f0);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007754);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007764);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007774);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007734);
  return;
}


