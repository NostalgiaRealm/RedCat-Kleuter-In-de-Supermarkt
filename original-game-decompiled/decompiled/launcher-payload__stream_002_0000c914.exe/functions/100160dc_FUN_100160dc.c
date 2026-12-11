
/* ==== FUN_100160dc @ 100160dc ==== 
 * signature: LPCSTR __cdecl FUN_100160dc(LPCSTR param_1, int param_2)
 * body: 100160dc-100160fa
 */

LPCSTR __cdecl FUN_100160dc(LPCSTR param_1,int param_2)

{
  while( true ) {
    if (*param_1 == '\0') {
      return (LPCSTR)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = CharNextA(param_1);
  }
  return param_1;
}


