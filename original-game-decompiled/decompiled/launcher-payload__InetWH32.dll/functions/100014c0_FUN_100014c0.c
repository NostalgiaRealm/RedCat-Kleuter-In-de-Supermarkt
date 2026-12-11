
/* ==== FUN_100014c0 @ 100014c0 ==== 
 * signature: undefined4 __cdecl FUN_100014c0(LPCSTR param_1, LPBYTE param_2, DWORD param_3)
 * body: 100014c0-1000156f
 */

undefined4 __cdecl FUN_100014c0(LPCSTR param_1,LPBYTE param_2,DWORD param_3)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_10c;
  DWORD local_108;
  DWORD local_104;
  CHAR local_100 [256];
  
  LoadStringA(DAT_10006000,5,local_100,0x100);
  lstrcatA(local_100,param_1);
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,local_100,0,1,&local_10c);
  if (LVar1 == 0) {
    local_108 = param_3;
    LVar1 = RegQueryValueExA(local_10c,(LPCSTR)0x0,(LPDWORD)0x0,&local_104,param_2,&local_108);
    if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
      return 1;
    }
  }
  *param_2 = '\0';
  return 0;
}


