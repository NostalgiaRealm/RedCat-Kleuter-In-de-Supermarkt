
/* ==== FUN_10006390 @ 10006390 ==== 
 * signature: undefined __stdcall FUN_10006390(void)
 * body: 10006390-10006401
 */

void FUN_10006390(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = (undefined **)&DAT_10010738;
  do {
    if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
         (ppuVar1 != &PTR_DAT_1001077c)) && (ppuVar1 != &PTR_DAT_1001076c)) &&
       ((ppuVar1 != &PTR_DAT_1001075c && (ppuVar1 != &PTR_DAT_1001073c)))) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
      FUN_10004eb0(*ppuVar1);
    }
    ppuVar1 = ppuVar1 + 1;
  } while ((int)ppuVar1 < 0x100107f8);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001075c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001076c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001073c);
  return;
}


