
/* ==== FUN_10003003 @ 10003003 ==== 
 * signature: undefined __stdcall FUN_10003003(void)
 * body: 10003003-1000305b
 */

void FUN_10003003(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  
  iVar1 = 0;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_100095f0)[iVar1];
    if ((((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (iVar1 != 0x11)) && (iVar1 != 0xd)) &&
       (iVar1 != 9)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_10002799((&DAT_100095f0)[iVar1]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x142);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009614);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009624);
  DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10009634);
  return;
}


