
/* ==== FUN_10002b8e @ 10002b8e ==== 
 * signature: undefined __stdcall FUN_10002b8e(void)
 * body: 10002b8e-10002be6
 */

void FUN_10002b8e(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_10006c88)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002e45((&DAT_10006c88)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cac);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006cbc);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10006ccc);
  return;
}


