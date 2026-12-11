
/* ==== FUN_00402f08 @ 00402f08 ==== 
 * signature: undefined __cdecl FUN_00402f08(LPCSTR param_1)
 * body: 00402f08-00402f9e
 */

void __cdecl FUN_00402f08(LPCSTR param_1)

{
  DWORD dwMessageId;
  CHAR local_204 [512];
  
  dwMessageId = GetLastError();
  lstrcpyA(local_204,s_Could_not_initialize_installatio_004052dc);
  lstrcatA(local_204,param_1);
  if (dwMessageId != 0) {
    FormatMessageA(0x1100,(LPCVOID)0x0,dwMessageId,0x400,(LPSTR)&param_1,0,(va_list *)0x0);
    lstrcatA(local_204,&DAT_004052c4);
    lstrcatA(local_204,param_1);
    LocalFree(param_1);
  }
  MessageBoxA(DAT_00405300,local_204,s_Install_00405204,0);
  return;
}


