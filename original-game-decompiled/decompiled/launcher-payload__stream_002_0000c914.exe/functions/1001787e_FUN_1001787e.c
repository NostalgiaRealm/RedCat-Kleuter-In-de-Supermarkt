
/* ==== FUN_1001787e @ 1001787e ==== 
 * signature: undefined __cdecl FUN_1001787e(LPCSTR param_1)
 * body: 1001787e-10017950
 */

void __cdecl FUN_1001787e(LPCSTR param_1)

{
  bool bVar1;
  LPCSTR lpString2;
  int iVar2;
  HANDLE hObject;
  DWORD DVar3;
  void *pvVar4;
  
  lpString2 = param_1;
  bVar1 = false;
  iVar2 = lstrlenA(param_1);
  if ((lpString2 + iVar2 + -4 <= lpString2) ||
     (iVar2 = lstrcmpiA(lpString2 + iVar2 + -4,&DAT_10022140), iVar2 != 0)) {
    hObject = (HANDLE)FUN_1001383c(lpString2,0,0);
    if ((int)hObject < 0) {
      bVar1 = true;
    }
    else {
      DVar3 = FUN_100138b7(hObject,(LPVOID)((int)&param_1 + 2),2);
      if ((DVar3 == 2) && (param_1._2_2_ == 0x5a4d)) {
        bVar1 = true;
      }
      CloseHandle(hObject);
    }
    if (!bVar1) {
      return;
    }
  }
  if (DAT_1002582c < 0x400) {
    pvVar4 = _malloc(0x100);
    *(void **)(DAT_10025820 + DAT_1002582c * 4) = pvVar4;
    lstrcpyA(*(LPSTR *)(DAT_10025820 + DAT_1002582c * 4),lpString2);
    FUN_10013984(*(uint **)(DAT_10025820 + DAT_1002582c * 4),0);
    DAT_1002582c = DAT_1002582c + 1;
  }
  return;
}


