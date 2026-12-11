
/* ==== FUN_10013916 @ 10013916 ==== 
 * signature: undefined __cdecl FUN_10013916(HANDLE param_1, WORD param_2, WORD param_3)
 * body: 10013916-1001394c
 */

void __cdecl FUN_10013916(HANDLE param_1,WORD param_2,WORD param_3)

{
  _FILETIME local_14;
  _FILETIME local_c;
  
  DosDateTimeToFileTime(param_2,param_3,&local_c);
  LocalFileTimeToFileTime(&local_c,&local_14);
  SetFileTime(param_1,(FILETIME *)0x0,(FILETIME *)0x0,&local_14);
  return;
}


