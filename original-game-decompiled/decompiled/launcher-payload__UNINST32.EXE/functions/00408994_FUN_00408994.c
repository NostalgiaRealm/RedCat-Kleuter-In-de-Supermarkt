
/* ==== FUN_00408994 @ 00408994 ==== 
 * signature: DWORD __cdecl FUN_00408994(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
 * body: 00408994-00408a44
 */

DWORD __cdecl FUN_00408994(HINSTANCE param_1,UINT param_2,char *param_3,DWORD param_4)

{
  DWORD DVar1;
  LPSTR lpString1;
  CHAR local_224 [512];
  CHAR local_24 [32];
  
  wsprintfA(local_24,s_Msg_d_004106b8,param_2);
  DVar1 = GetPrivateProfileStringA
                    (s_Language_004106a8,local_24,&DAT_004106b4,param_3,param_4,DAT_00413bb4);
  if ((*param_3 == '\x7f') && (DVar1 == 1)) {
    LoadStringA(param_1,param_2,param_3,param_4);
  }
  else {
    lpString1 = _strchr(param_3,0x7c);
    while (lpString1 != (LPSTR)0x0) {
      lstrcpyA(local_224,lpString1 + 1);
      lstrcpyA(lpString1,&DAT_004106a4);
      lstrcpyA(lpString1 + 2,local_224);
      lpString1 = _strchr(param_3,0x7c);
    }
  }
  return DVar1;
}


