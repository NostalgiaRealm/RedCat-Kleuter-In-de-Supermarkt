
/* ==== FUN_100029a8 @ 100029a8 ==== 
 * signature: undefined __cdecl FUN_100029a8(LPCSTR param_1)
 * body: 100029a8-100029e6
 */

void __cdecl FUN_100029a8(LPCSTR param_1)

{
  DWORD DVar1;
  
  if ((DAT_10021030 != (HANDLE)0xffffffff) && (DAT_10025518 == 0)) {
    DVar1 = lstrlenA(param_1);
    FileWrite(DAT_10021030,param_1,DVar1);
    FileWrite(DAT_10021030,&DAT_100213d0,2);
  }
  return;
}


