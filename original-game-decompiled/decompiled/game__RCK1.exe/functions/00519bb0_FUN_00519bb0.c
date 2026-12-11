
/* ==== FUN_00519bb0 @ 00519bb0 ==== 
 * signature: ushort * __stdcall FUN_00519bb0(void)
 * body: 00519bb0-00519d40
 */

ushort * FUN_00519bb0(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  uint uVar4;
  ushort *puVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  ushort *puVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_0052d880 == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (ushort *)0x0;
      }
      DAT_0052d880 = 2;
    }
    else {
      DAT_0052d880 = 1;
    }
  }
  if (DAT_0052d880 != 1) {
    if (DAT_0052d880 != 2) {
      return (ushort *)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (ushort *)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    puVar5 = FUN_0050e1c0((uint)pcVar7);
    if (puVar5 == (ushort *)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (ushort *)0x0;
    }
    pWVar3 = local_4;
    puVar11 = puVar5;
    for (uVar4 = (uint)pcVar7 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)puVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      puVar11 = puVar11 + 2;
    }
    for (uVar4 = (uint)pcVar7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar11 = (char)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      puVar11 = (ushort *)((int)puVar11 + 1);
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return puVar5;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (ushort *)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  uVar4 = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((uVar4 != 0) && (puVar5 = FUN_0050e1c0(uVar4), puVar5 != (ushort *)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)puVar5,uVar4,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_0050e2d0((uint)puVar5);
      puVar5 = (ushort *)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return puVar5;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (ushort *)0x0;
}


