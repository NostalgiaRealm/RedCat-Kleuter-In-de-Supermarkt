
/* ==== FUN_100138b7 @ 100138b7 ==== 
 * signature: DWORD __cdecl FUN_100138b7(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 100138b7-100138da
 */

DWORD __cdecl FUN_100138b7(HANDLE param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  
  BVar1 = ReadFile(param_1,param_2,param_3,&param_3,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    param_3 = 0;
  }
  return param_3;
}


