
/* ==== FUN_10001f66 @ 10001f66 ==== 
 * signature: undefined __cdecl FUN_10001f66(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 10001f66-10001f88
 */

void __cdecl FUN_10001f66(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  
  iVar1 = lstrlenA((LPCSTR)param_3);
  RegSetValueExA(param_1,param_2,0,1,param_3,iVar1 + 1);
  return;
}


