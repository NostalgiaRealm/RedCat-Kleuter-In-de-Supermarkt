
/* ==== FUN_100125fb @ 100125fb ==== 
 * signature: undefined __cdecl FUN_100125fb(HANDLE param_1, HANDLE param_2, LPCSTR param_3)
 * body: 100125fb-10012620
 */

void __cdecl FUN_100125fb(HANDLE param_1,HANDLE param_2,LPCSTR param_3)

{
  if (-1 < (int)param_1) {
    CloseHandle(param_1);
  }
  CloseHandle(param_2);
  DeleteFileA(param_3);
  return;
}


