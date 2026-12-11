
/* ==== FUN_1000751f @ 1000751f ==== 
 * signature: undefined __cdecl FUN_1000751f(LPCSTR param_1, int param_2, int param_3)
 * body: 1000751f-100075e3
 */

void __cdecl FUN_1000751f(LPCSTR param_1,int param_2,int param_3)

{
  LSTATUS LVar1;
  void *this;
  int iVar2;
  uint local_20c [64];
  int local_10c [64];
  char local_c [8];
  
  if (DAT_100254dc != '\x01') {
    iVar2 = 0;
    lstrcpyA((LPSTR)local_20c,param_1);
    FUN_10013984(local_20c,1);
    LVar1 = FUN_10005221(2,(HKEY)PTR_s_Software_Microsoft_Windows_Curre_10021050,(LPBYTE)local_10c,
                         (char *)local_20c,local_c,0x100,1);
    if (LVar1 == 0) {
      iVar2 = FUN_1001810a(this,(byte *)local_10c);
    }
    if (param_3 == 0) {
      if ((param_2 != 0) && (iVar2 == 0)) {
        iVar2 = 1;
      }
      local_10c[0] = iVar2 + 1;
      FUN_100051a1(2,(HKEY)PTR_s_Software_Microsoft_Windows_Curre_10021050,(LPCSTR)local_20c,3,
                   (BYTE *)local_10c,4,0);
    }
    else if (0 < iVar2) {
      FUN_100029a8(s_Shared_DLL_counter_ignored__10021720);
    }
  }
  return;
}


