
/* ==== FUN_10002990 @ 10002990 ==== 
 * signature: DWORD __stdcall FUN_10002990(LPCSTR param_1, LPCSTR param_2)
 * body: 10002990-100029b1
 */

DWORD FUN_10002990(LPCSTR param_1,LPCSTR param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = MoveFileA(param_1,param_2);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}


