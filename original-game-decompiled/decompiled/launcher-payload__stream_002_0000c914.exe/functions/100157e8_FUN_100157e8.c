
/* ==== FUN_100157e8 @ 100157e8 ==== 
 * signature: bool __cdecl FUN_100157e8(int param_1, LPDWORD param_2)
 * body: 100157e8-1001582f
 */

bool __cdecl FUN_100157e8(int param_1,LPDWORD param_2)

{
  BOOL BVar1;
  LPCSTR lpRootPathName;
  CHAR local_14 [16];
  
  if (param_1 == 0) {
    lpRootPathName = (LPCSTR)0x0;
  }
  else {
    wsprintfA(local_14,&DAT_1002176c,param_1 + 0x40);
    lpRootPathName = local_14;
  }
  BVar1 = GetDiskFreeSpaceA(lpRootPathName,param_2 + 2,param_2 + 3,param_2 + 1,param_2);
  return (bool)('\x01' - (BVar1 != 0));
}


