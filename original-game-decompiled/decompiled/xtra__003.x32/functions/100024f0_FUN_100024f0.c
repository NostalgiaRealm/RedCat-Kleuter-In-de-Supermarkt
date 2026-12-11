
/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: DWORD __stdcall FUN_100024f0(LPCSTR param_1)
 * body: 100024f0-1000250c
 */

DWORD FUN_100024f0(LPCSTR param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}


