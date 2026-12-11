
/* ==== BrowserNameFromSystem @ 10001bc0 ==== 
 * signature: undefined4 __stdcall BrowserNameFromSystem(LPSTR param_1, undefined4 * param_2)
 * body: 10001bc0-10001dac
 */

undefined4 BrowserNameFromSystem(LPSTR param_1,undefined4 *param_2)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  UINT *pUVar6;
  byte local_420 [4];
  HKEY local_41c;
  CHAR local_418 [20];
  byte local_404 [256];
  DWORD local_304 [64];
  DWORD local_204 [64];
  byte local_104 [260];
  
                    /* 0x1bc0  1  BrowserNameFromSystem */
  *param_1 = '\0';
  LoadStringA(DAT_10006000,6,(LPSTR)local_104,0x104);
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)local_104,0,0x20019,&local_41c);
  if (LVar1 == 0) {
    local_204[0] = 0x104;
    local_304[0] = 1;
    LVar1 = RegQueryValueExA(local_41c,s_Browser_10009124,(LPDWORD)0x0,local_304,local_104,local_204
                            );
    if (LVar1 == 0) {
      lstrcpyA(param_1,(LPCSTR)local_104);
      *param_2 = 1;
      return 1;
    }
  }
  iVar5 = 0;
  pUVar6 = &DAT_100090f8;
  while ((iVar2 = LoadStringA(DAT_10006000,*pUVar6,local_418,0x14), iVar2 == 0 ||
         (iVar2 = FUN_10001db0(local_418,local_104,(HKEY)0x104,pUVar6[2]), iVar2 == 0))) {
    pUVar6 = pUVar6 + 3;
    iVar5 = iVar5 + 1;
    if (&DAT_1000911c <= pUVar6) {
      DVar3 = GetProfileStringA(s_Netscape_10009074,&DAT_1000911c,&DAT_10009120,(LPSTR)local_104,
                                0x104);
      if ((DVar3 == 0) || (local_104[0] == 0x7e)) {
        uVar4 = 0;
      }
      else {
        FUN_100024d6(local_104,local_420,(byte *)local_304,local_404,(byte *)local_204);
        lstrcpyA(param_1,(LPCSTR)local_420);
        lstrcatA(param_1,(LPCSTR)local_304);
        lstrcatA(param_1,(LPCSTR)local_404);
        lstrcatA(param_1,(LPCSTR)&DAT_10009080);
        *param_2 = 1;
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  lstrcpyA(param_1,(LPCSTR)local_104);
  *param_2 = (&DAT_100090fc)[iVar5 * 3];
  return 1;
}


