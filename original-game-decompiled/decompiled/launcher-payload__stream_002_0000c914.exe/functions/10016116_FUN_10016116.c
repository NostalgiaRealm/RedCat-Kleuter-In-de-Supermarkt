
/* ==== FUN_10016116 @ 10016116 ==== 
 * signature: LPCSTR __cdecl FUN_10016116(LPCSTR param_1, int param_2)
 * body: 10016116-1001613a
 */

LPCSTR __cdecl FUN_10016116(LPCSTR param_1,int param_2)

{
  LPCSTR pCVar1;
  
  pCVar1 = param_1;
  for (; *param_1 != '\0'; param_1 = CharNextA(param_1)) {
    if (*param_1 == param_2) {
      pCVar1 = param_1;
    }
  }
  return pCVar1;
}


