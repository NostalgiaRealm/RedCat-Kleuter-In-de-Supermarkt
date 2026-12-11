
/* ==== FUN_10015c21 @ 10015c21 ==== 
 * signature: undefined4 __cdecl FUN_10015c21(HKEY param_1, LPBYTE param_2)
 * body: 10015c21-10015fbe
 */

undefined4 __cdecl FUN_10015c21(HKEY param_1,LPBYTE param_2)

{
  byte bVar1;
  byte *pbVar2;
  LSTATUS LVar3;
  int iVar4;
  uint cbData;
  CHAR *lpString2;
  byte local_910 [1024];
  HKEY__ local_510 [128];
  CHAR local_310 [256];
  uint local_210 [64];
  char local_110 [256];
  char *local_10;
  CHAR local_c [4];
  HKEY local_8;
  
  if (DAT_100254dc == '\x01') {
    return 0;
  }
  bVar1 = *(byte *)(DAT_10024b60 + 1);
  cbData = bVar1 & 0x1f;
  FUN_1000a91c((byte *)param_1,(byte *)(DAT_10024b60 + 3),0x200);
  pbVar2 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 3));
  FUN_1000a91c(DAT_10025814,pbVar2,0xf000);
  pbVar2 = (byte *)FUN_1000c972((char *)pbVar2);
  FUN_1000a906((byte *)local_210,pbVar2);
  if ((*(byte *)(DAT_10024b60 + 1) & 0x80) != 0) {
    if (((bVar1 & 0x1f) == 0) || (DAT_1002588c != 0)) {
      if ((*(byte *)(DAT_10024b60 + 1) & 0x40) == 0) {
        FUN_10004d5f(param_1,cbData);
      }
      else {
        LVar3 = RegOpenKeyExA(*(HKEY *)(&DAT_10021158 + cbData * 4),(LPCSTR)param_1,0,0x1f,&local_8)
        ;
        if (LVar3 == 0) {
          RegDeleteValueA(local_8,(LPCSTR)local_210);
          RegCloseKey(local_8);
        }
      }
    }
    goto LAB_10015f67;
  }
  lstrcpyA(local_c,&DAT_100214fc);
  local_10 = (char *)FUN_10005221(cbData,param_1,param_2,(char *)local_210,local_c,0x400,0);
  if (local_10 == (char *)0x0) {
    if ((*(byte *)(DAT_10024b60 + 1) & 0x20) != 0) {
      return 0;
    }
  }
  else {
    *param_2 = '\0';
    local_c[0] = '0';
  }
  if (DAT_1002588c == 0) {
    if (((bVar1 & 0x1f) == 0) && (*(char *)(DAT_10024b60 + 2) == '\0')) {
      RegSetValueA((HKEY)0x80000000,(LPCSTR)param_1,1,(LPCSTR)DAT_10025814,cbData);
    }
    goto LAB_10015f67;
  }
  DAT_100255a0 = 1;
  FUN_10015fbf((int)*(char *)(DAT_10024b60 + 2),DAT_10025814,(int *)&local_8);
  lpString2 = (CHAR *)(~-(uint)((*(byte *)(DAT_10024b60 + 1) & 0x40) != 0) & (uint)local_210);
  iVar4 = FUN_100051a1(cbData,param_1,lpString2,(int)*(char *)(DAT_10024b60 + 2),DAT_10025814,
                       (DWORD)local_8,1);
  if (iVar4 != 0) {
    return 1;
  }
  if ((*DAT_10025568 != '\0') && (cbData == 1)) {
    iVar4 = (int)local_c[0];
    wsprintfA((LPSTR)local_510,s__s__s_Registry__s_10022070,
              PTR_s_Software_Wise_Solutions_WAMUser_10021054,DAT_10025568,param_1);
    FUN_100051a1(2,local_510,lpString2,(int)*(char *)(DAT_10024b60 + 2),DAT_10025814,(DWORD)local_8,
                 0);
    if (lpString2 == (LPCSTR)0x0) {
LAB_10015eda:
      lstrcpyA((LPSTR)local_910,(LPCSTR)param_2);
      FUN_10015fbf(iVar4 + -0x30,local_910,(int *)&local_8);
      FUN_100051a1(1,local_510,lpString2,iVar4 + -0x30,local_910,(DWORD)local_8,0);
    }
    else {
      wsprintfA(local_310,&DAT_10022068,lpString2);
      lstrcpyA(local_110,lpString2);
      if (local_110[0] == '*') {
        wsprintfA(local_110,&DAT_10022064,lpString2);
      }
      if (local_10 == (char *)0x0) {
        if (*lpString2 == '*') {
          lpString2 = local_110;
          local_10 = local_310;
        }
      }
      else {
        lpString2 = local_310;
        local_10 = local_110;
      }
      LVar3 = FUN_10005221(1,local_510,local_910,lpString2,local_c,0x400,0);
      if ((LVar3 != 0) &&
         (LVar3 = FUN_10005221(1,local_510,local_910,local_10,local_c,0x400,0), LVar3 != 0))
      goto LAB_10015eda;
    }
    DAT_10024fe8 = 1;
  }
  if (*(char *)(DAT_10024b60 + 2) == '\x03') {
    wsprintfA((LPSTR)DAT_10025814,&DAT_100214f8,*(undefined4 *)DAT_10025814);
  }
LAB_10015f67:
  if ((*(byte *)(DAT_10024b60 + 1) & 0x80) == 0) {
    if (*(char *)(DAT_10024b60 + 2) == '\x04') {
      pbVar2 = (byte *)FUN_1000c972((char *)(DAT_10024b60 + 3));
      FUN_1000a91c(DAT_10025814,pbVar2,0xf000);
    }
    FUN_1000b991((LPCSTR)param_1,(char *)DAT_10025814,(char *)param_2,local_210,local_c,(char *)0x0)
    ;
  }
  return 0;
}


