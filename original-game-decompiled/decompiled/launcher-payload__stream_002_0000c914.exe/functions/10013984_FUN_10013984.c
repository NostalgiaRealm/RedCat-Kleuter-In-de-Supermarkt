
/* ==== FUN_10013984 @ 10013984 ==== 
 * signature: undefined __cdecl FUN_10013984(uint * param_1, int param_2)
 * body: 10013984-10013b30
 */

void __cdecl FUN_10013984(uint *param_1,int param_2)

{
  char cVar1;
  CHAR CVar2;
  LPCSTR pCVar3;
  uint uVar4;
  LPCSTR pCVar5;
  int iVar6;
  void *extraout_ECX;
  uint *lpString;
  char *lpString_00;
  void *this;
  CHAR local_64c [1024];
  CHAR local_24c [568];
  char local_14 [16];
  
  if ((((char)*param_1 == '\0') || (*(char *)((int)param_1 + 1) != ':')) ||
     (*(char *)((int)param_1 + 2) != '\0')) {
    this = (void *)0x5c;
    pCVar3 = FUN_100160dc((LPCSTR)param_1,0x5c);
    if (pCVar3 == (LPCSTR)0x0) {
      lstrcpyA(local_64c,(LPCSTR)param_1);
      FUN_1001884b(param_1,0x100);
      OemToCharA((LPCSTR)param_1,(LPSTR)param_1);
      CVar2 = FUN_100160fb((LPCSTR)param_1);
      if (CVar2 != '\\') {
        lstrcatA((LPSTR)param_1,&DAT_1002134c);
      }
      lstrcatA((LPSTR)param_1,local_64c);
      this = extraout_ECX;
    }
    if (DAT_1002236c < 2) {
      uVar4 = *(ushort *)(PTR_DAT_10022160 + (char)*param_1 * 2) & 0x103;
    }
    else {
      uVar4 = FUN_10018115(this,(int)(char)*param_1,0x103);
    }
    if ((uVar4 != 0) && (*(char *)((int)param_1 + 1) == ':')) {
      uVar4 = FUN_1001818a((int)(char)*param_1);
      *(char *)param_1 = (char)uVar4;
    }
    lpString = param_1;
    if (((char)*param_1 == '\\') && (*(char *)((int)param_1 + 1) == '\\')) {
      pCVar3 = (LPCSTR)((int)param_1 + 2);
      pCVar5 = FUN_100160dc(pCVar3,0x5c);
      if (pCVar5 == (LPCSTR)0x0) {
        iVar6 = lstrlenA(pCVar3);
        lpString = (uint *)(pCVar3 + iVar6);
      }
      else {
        lpString = (uint *)(pCVar5 + 1);
      }
    }
    pCVar3 = FUN_100160dc((LPCSTR)lpString,0x5c);
    if (pCVar3 == (LPCSTR)0x0) {
      iVar6 = lstrlenA((LPCSTR)lpString);
      lpString_00 = (char *)((int)lpString + iVar6);
    }
    else {
      lpString_00 = pCVar3 + 1;
    }
    cVar1 = *lpString_00;
    while (cVar1 != '\0') {
      pCVar3 = FUN_100160dc(lpString_00,0x5c);
      if (pCVar3 == (LPCSTR)0x0) {
        iVar6 = lstrlenA(lpString_00);
        pCVar3 = lpString_00 + iVar6;
      }
      lstrcpyA(local_64c,pCVar3);
      *pCVar3 = '\0';
      iVar6 = FUN_100136c2((LPCSTR)param_1,0x17,local_24c);
      if (iVar6 == 0) {
        if (((param_2 != 0) || (DAT_1002588c == 0)) || (pCVar3 = local_14, local_14[0] == '\0')) {
          pCVar3 = local_24c;
        }
        lstrcpyA(lpString_00,pCVar3);
      }
      FUN_1001381c((int)local_24c);
      iVar6 = lstrlenA((LPCSTR)param_1);
      lpString_00 = (char *)(iVar6 + (int)param_1);
      lstrcatA((LPSTR)param_1,local_64c);
      if (*lpString_00 == '\\') {
        lpString_00 = lpString_00 + 1;
      }
      cVar1 = *lpString_00;
    }
  }
  return;
}


