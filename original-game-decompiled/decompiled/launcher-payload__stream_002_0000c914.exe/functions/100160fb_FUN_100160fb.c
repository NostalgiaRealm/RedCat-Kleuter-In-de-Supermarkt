
/* ==== FUN_100160fb @ 100160fb ==== 
 * signature: CHAR __cdecl FUN_100160fb(LPCSTR param_1)
 * body: 100160fb-10016115
 */

CHAR __cdecl FUN_100160fb(LPCSTR param_1)

{
  LPCSTR lpsz;
  LPCSTR pCVar1;
  
  pCVar1 = param_1;
  while (lpsz = param_1, *lpsz != '\0') {
    param_1 = CharNextA(lpsz);
    pCVar1 = lpsz;
  }
  return *pCVar1;
}


