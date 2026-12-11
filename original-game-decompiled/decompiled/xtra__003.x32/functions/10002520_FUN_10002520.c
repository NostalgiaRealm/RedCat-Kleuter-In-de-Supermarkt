
/* ==== FUN_10002520 @ 10002520 ==== 
 * signature: DWORD __stdcall FUN_10002520(char * param_1)
 * body: 10002520-10002549
 */

DWORD FUN_10002520(char *param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  
  DVar1 = FUN_10002560(param_1);
  if (DVar1 == 0) {
    BVar2 = RemoveDirectoryA(param_1);
    if (BVar2 == 0) {
      DVar1 = GetLastError();
      return DVar1;
    }
    DVar1 = 0;
  }
  return DVar1;
}


