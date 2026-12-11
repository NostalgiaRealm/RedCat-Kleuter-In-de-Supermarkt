
/* ==== FUN_10014f7a @ 10014f7a ==== 
 * signature: undefined4 __cdecl FUN_10014f7a(LPCSTR param_1)
 * body: 10014f7a-10015001
 */

undefined4 __cdecl FUN_10014f7a(LPCSTR param_1)

{
  HANDLE hObject;
  undefined4 uVar1;
  LONG local_8;
  
  uVar1 = 0;
  if (DAT_1002588c != 0) {
    hObject = (HANDLE)FUN_1001383c(param_1,0,0);
    if (-1 < (int)hObject) {
      FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
      if (param_1._2_2_ == 0x5a4d) {
        FUN_10013901(hObject,0x3c,0);
        FUN_100138b7(hObject,&local_8,4);
        FUN_10013901(hObject,local_8,0);
        FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
        if ((param_1._2_2_ == 0x4550) || (param_1._2_2_ == 0x454c)) {
          uVar1 = 1;
        }
      }
      CloseHandle(hObject);
    }
  }
  return uVar1;
}


