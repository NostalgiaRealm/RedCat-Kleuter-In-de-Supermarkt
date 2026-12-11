
/* ==== FUN_10012621 @ 10012621 ==== 
 * signature: undefined4 __cdecl FUN_10012621(LPCSTR param_1, int param_2)
 * body: 10012621-10012694
 */

undefined4 __cdecl FUN_10012621(LPCSTR param_1,int param_2)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  CHAR local_304 [512];
  uint local_104 [64];
  
  pCVar1 = (LPCSTR)GetLastError();
  lstrcpyA((LPSTR)local_104,param_1);
  if (param_2 == 0) {
    FUN_10013984(local_104,1);
    pCVar2 = (LPCSTR)DAT_10025758[0x1a];
  }
  else {
    pCVar2 = (LPCSTR)*DAT_10025758;
  }
  wsprintfA(local_304,pCVar2,local_104);
  FUN_1000bf78(local_304,pCVar1);
  return 1;
}


