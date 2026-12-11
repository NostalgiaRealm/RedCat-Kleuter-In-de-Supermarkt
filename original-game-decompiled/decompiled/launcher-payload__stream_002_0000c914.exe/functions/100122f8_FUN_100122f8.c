
/* ==== FUN_100122f8 @ 100122f8 ==== 
 * signature: undefined __cdecl FUN_100122f8(LPCSTR param_1)
 * body: 100122f8-10012316
 */

void __cdecl FUN_100122f8(LPCSTR param_1)

{
  int iVar1;
  LPCSTR pCVar2;
  
  iVar1 = lstrlenA(param_1);
  if (iVar1 != 0) {
    pCVar2 = FUN_10016116(param_1,0x5c);
    *pCVar2 = '\0';
  }
  return;
}


