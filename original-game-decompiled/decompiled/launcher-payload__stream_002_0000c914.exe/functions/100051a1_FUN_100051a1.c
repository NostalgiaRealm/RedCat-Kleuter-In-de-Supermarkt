
/* ==== FUN_100051a1 @ 100051a1 ==== 
 * signature: int __cdecl FUN_100051a1(DWORD param_1, HKEY param_2, LPCSTR param_3, int param_4, BYTE * param_5, DWORD param_6, int param_7)
 * body: 100051a1-10005220
 */

int __cdecl
FUN_100051a1(DWORD param_1,HKEY param_2,LPCSTR param_3,int param_4,BYTE *param_5,DWORD param_6,
            int param_7)

{
  LSTATUS LVar1;
  int iVar2;
  
  iVar2 = 1;
  LVar1 = RegCreateKeyExA(*(HKEY *)(&DAT_10021158 + param_1 * 4),(LPCSTR)param_2,0,(LPSTR)0x0,0,6,
                          (LPSECURITY_ATTRIBUTES)0x0,&param_2,&param_1);
  if (LVar1 == 0) {
    if ((param_3 == (LPCSTR)0x0) ||
       (LVar1 = RegSetValueExA(param_2,param_3,0,(&DAT_1002116c)[param_4],param_5,param_6),
       LVar1 == 0)) {
      iVar2 = 0;
    }
    RegCloseKey(param_2);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_7 != 0) {
    FUN_1000bf2c(*(char **)(DAT_10025758 + 0xb0));
  }
  return iVar2;
}


