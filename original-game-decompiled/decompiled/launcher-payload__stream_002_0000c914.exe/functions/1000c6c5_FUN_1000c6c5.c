
/* ==== FUN_1000c6c5 @ 1000c6c5 ==== 
 * signature: LPCSTR __cdecl FUN_1000c6c5(LPCSTR param_1)
 * body: 1000c6c5-1000c6d8
 */

LPCSTR __cdecl FUN_1000c6c5(LPCSTR param_1)

{
  LPCSTR pCVar1;
  
  pCVar1 = FUN_10016116(param_1,0x5c);
  if (*pCVar1 == '\\') {
    pCVar1 = pCVar1 + 1;
  }
  return pCVar1;
}


