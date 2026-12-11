
/* ==== f16 @ 1000ee60 ==== 
 * signature: undefined4 __stdcall f16(int param_1)
 * body: 1000ee60-1000f1fc
 */

undefined4 f16(int param_1)

{
  byte *lpString2;
  char cVar1;
  byte bVar2;
  CHAR CVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  LPCSTR pCVar7;
  void *this;
  uint *extraout_ECX;
  void *this_00;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  uint *this_01;
  char local_214 [256];
  byte local_114 [256];
  uint *local_14;
  int local_10;
  HANDLE local_c;
  byte local_5;
  
                    /* 0xee60  24  f16 */
  pcVar4 = FUN_10011eb0((char *)local_114,*(char **)(param_1 + 0x20));
  bVar2 = FUN_1001810a(this,local_114);
  local_14 = (uint *)FUN_10011eb0((char *)local_114,pcVar4);
  local_5 = bVar2 & 1;
  if ((local_5 == 0) || ((bVar2 & 0x3c) == 0x20)) {
    *(undefined1 *)DAT_100254d4 = 0;
  }
  else {
    FUN_10011ab8((LPCSTR)local_114,(LPSTR)DAT_100254d4);
  }
  local_10 = 0;
  if ((((bVar2 & 0x80) == 0) || (DAT_10025804 == (LPCSTR)0x0)) ||
     (local_c = (HANDLE)FUN_1001383c(DAT_10025804,0,0), (int)local_c < 0)) {
LAB_1000f063:
    this_01 = local_14;
    iVar5 = lstrlenA((LPCSTR)DAT_100254d4);
    FUN_10011eb0((char *)(iVar5 + (int)DAT_100254d4),(char *)this_01);
  }
  else {
    FUN_10014921(local_c);
    iVar5 = FUN_10014940(local_214,0x100,local_c);
    while ((iVar5 != 0 && (local_10 == 0))) {
      puVar9 = &DAT_10021bd0;
      FUN_1001616e(local_214,(uint *)&DAT_10021bd0);
      pcVar4 = local_214;
      while( true ) {
        if (DAT_1002236c < 2) {
          uVar6 = (byte)PTR_DAT_10022160[*pcVar4 * 2] & 8;
          puVar9 = PTR_DAT_10022160;
        }
        else {
          puVar10 = (undefined *)0x8;
          uVar6 = FUN_10018115(puVar9,(int)*pcVar4,8);
          puVar9 = puVar10;
        }
        if (uVar6 == 0) break;
        pcVar4 = pcVar4 + 1;
      }
      if (DAT_1002236c < 2) {
        uVar6 = *(ushort *)(PTR_DAT_10022160 + *pcVar4 * 2) & 0x103;
        puVar10 = PTR_DAT_10022160;
      }
      else {
        puVar10 = (undefined *)0x103;
        uVar6 = FUN_10018115(puVar9,(int)*pcVar4,0x103);
      }
      if (uVar6 != 0) {
        pCVar7 = pcVar4;
        for (puVar9 = (undefined *)CONCAT31((int3)((uint)puVar10 >> 8),*pcVar4);
            ((char)puVar9 != '\0' && ((char)puVar9 != '='));
            puVar9 = (undefined *)CONCAT31((int3)((uint)puVar9 >> 8),*pcVar8)) {
          pcVar8 = pCVar7 + 1;
          pCVar7 = pCVar7 + 1;
        }
        if (*pCVar7 == '=') {
          *pCVar7 = '\0';
          lpString2 = (byte *)(pCVar7 + 1);
          cVar1 = *pcVar4;
          pcVar8 = pcVar4;
          puVar10 = PTR_DAT_10022160;
          while (PTR_DAT_10022160 = puVar10, cVar1 != '\0') {
            if (DAT_1002236c < 2) {
              uVar6 = (byte)puVar10[*pcVar8 * 2] & 8;
            }
            else {
              puVar10 = (undefined *)0x8;
              uVar6 = FUN_10018115(puVar9,(int)*pcVar8,8);
            }
            if (uVar6 != 0) break;
            pcVar8 = pcVar8 + 1;
            puVar9 = puVar10;
            puVar10 = PTR_DAT_10022160;
            cVar1 = *pcVar8;
          }
          *pcVar8 = '\0';
          iVar5 = lstrcmpiA(pcVar4,(LPCSTR)local_114);
          if (iVar5 == 0) {
            FUN_1000a906(lpString2,lpString2);
            lstrcatA((LPSTR)DAT_100254d4,(LPCSTR)lpString2);
            local_10 = 1;
          }
        }
      }
      iVar5 = FUN_10014940(local_214,0x100,local_c);
    }
    CloseHandle(local_c);
    this_01 = extraout_ECX;
    if (local_10 == 0) goto LAB_1000f063;
  }
  if (((bVar2 & 2) != 0) && (this_01 = DAT_100254d4, (char)*DAT_100254d4 != '\0')) {
    this_01 = (uint *)0x5c;
    pCVar7 = FUN_10016116((LPCSTR)DAT_100254d4,0x5c);
    if (*pCVar7 == '\\') {
      *pCVar7 = '\0';
    }
  }
  switch(bVar2 >> 2 & 0xf) {
  case 1:
    iVar5 = FUN_1001807f(this_01,(byte *)DAT_100254d4);
    iVar5 = iVar5 + 1;
    goto LAB_1000f0d9;
  case 2:
    iVar5 = FUN_1001807f(this_01,(byte *)DAT_100254d4);
    iVar5 = iVar5 + -1;
LAB_1000f0d9:
    wsprintfA((LPSTR)DAT_100254d4,&DAT_10021514,iVar5);
    break;
  case 3:
    while (CVar3 = FUN_100160fb((LPCSTR)DAT_100254d4), CVar3 == '\\') {
      iVar5 = lstrlenA((LPCSTR)DAT_100254d4);
      *(undefined1 *)(iVar5 + -1 + (int)DAT_100254d4) = 0;
    }
    break;
  case 4:
    iVar5 = 1;
    goto LAB_1000f125;
  case 5:
    iVar5 = 0;
LAB_1000f125:
    FUN_10013984(DAT_100254d4,iVar5);
    break;
  case 6:
    CharUpperA((LPSTR)DAT_100254d4);
    break;
  case 7:
    CharLowerA((LPSTR)DAT_100254d4);
    break;
  case 8:
    FUN_1000f21d(this_01,(byte *)DAT_100254d4,DAT_10025814);
    if (local_5 == 0) {
      lstrcpyA((LPSTR)DAT_100254d4,(LPCSTR)DAT_10025814);
    }
    else {
      FUN_10011ab8((LPCSTR)local_114,(LPSTR)DAT_100254d4);
      lstrcatA((LPSTR)DAT_100254d4,(LPCSTR)DAT_10025814);
    }
  }
  if ((((local_114[0] == 0x57) && ((char)*DAT_100254d4 != '\0')) &&
      (iVar5 = lstrcmpA((LPCSTR)local_114,s_WISEPROGMAXBAR_10021da8), iVar5 == 0)) &&
     (iVar5 = FUN_1001807f(this_00,(byte *)DAT_100254d4), 0 < iVar5)) {
    DAT_10025570 = iVar5;
  }
  FUN_10011b3b((LPCSTR)local_114,(LPCSTR)DAT_100254d4);
  return 0;
}


