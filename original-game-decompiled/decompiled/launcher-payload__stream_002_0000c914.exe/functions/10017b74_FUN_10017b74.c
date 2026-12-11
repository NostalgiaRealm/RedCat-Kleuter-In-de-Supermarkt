
/* ==== FUN_10017b74 @ 10017b74 ==== 
 * signature: undefined __cdecl FUN_10017b74(LPCSTR param_1, LPSTR param_2)
 * body: 10017b74-10017ba9
 */

void __cdecl FUN_10017b74(LPCSTR param_1,LPSTR param_2)

{
  FormatMessageA(0x1100,(LPCVOID)0x0,(DWORD)param_1,0x400,(LPSTR)&param_1,0,(va_list *)0x0);
  lstrcpyA(param_2,param_1);
  LocalFree(param_1);
  return;
}


