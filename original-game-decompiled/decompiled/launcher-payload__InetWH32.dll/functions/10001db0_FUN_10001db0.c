
/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined4 __cdecl FUN_10001db0(LPCSTR param_1, LPBYTE param_2, HKEY param_3, int param_4)
 * body: 10001db0-10001fba
 */

undefined4 __cdecl FUN_10001db0(LPCSTR param_1,LPBYTE param_2,HKEY param_3,int param_4)

{
  LSTATUS LVar1;
  int iVar2;
  HKEY local_20c;
  HKEY local_208;
  HKEY local_204;
  DWORD local_200 [64];
  BYTE local_100 [256];
  
  if (param_4 == 0) {
    LoadStringA(DAT_10006000,5,(LPSTR)local_100,0x100);
    lstrcatA((LPSTR)local_100,param_1);
    LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_100,0,1,&local_208);
    if (LVar1 == 0) {
      local_204 = param_3;
      LVar1 = RegQueryValueExA(local_208,(LPCSTR)0x0,(LPDWORD)0x0,local_200,param_2,
                               (LPDWORD)&local_204);
      if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
        return 1;
      }
    }
  }
  else {
    LoadStringA(DAT_10006000,0x11,(LPSTR)local_200,0x100);
    lstrcatA((LPSTR)local_200,param_1);
    lstrcatA((LPSTR)local_200,s__CLSID_10009144);
    LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_200,0,1,&local_20c);
    if (LVar1 == 0) {
      local_208 = (HKEY)0x100;
      LVar1 = RegQueryValueExA(local_20c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)&local_204,local_100,
                               (LPDWORD)&local_208);
      if (LVar1 == 0) {
        LoadStringA(DAT_10006000,0x11,(LPSTR)local_200,0x100);
        lstrcatA((LPSTR)local_200,s_CLSID__1000913c);
        lstrcatA((LPSTR)local_200,(LPCSTR)local_100);
        lstrcatA((LPSTR)local_200,s__LocalServer32_1000912c);
        LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_200,0,1,&local_20c);
        if (LVar1 == 0) {
          local_208 = param_3;
          LVar1 = RegQueryValueExA(local_20c,(LPCSTR)0x0,(LPDWORD)0x0,(LPDWORD)&local_204,param_2,
                                   (LPDWORD)&local_208);
          if ((LVar1 == 0) && (iVar2 = FUN_100055c5((LPCSTR)param_2,0), iVar2 == 0)) {
            return 1;
          }
        }
      }
    }
  }
  *param_2 = '\0';
  return 0;
}


