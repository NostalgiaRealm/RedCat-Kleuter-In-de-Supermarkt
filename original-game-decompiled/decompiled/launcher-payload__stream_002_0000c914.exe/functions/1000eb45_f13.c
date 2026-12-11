
/* ==== f13 @ 1000eb45 ==== 
 * signature: undefined4 __stdcall f13(int param_1)
 * body: 1000eb45-1000ecda
 */

undefined4 f13(int param_1)

{
  char *pcVar1;
  LPCSTR pCVar2;
  int iVar3;
  void *this;
  int iVar4;
  char local_264 [256];
  CHAR local_164 [256];
  byte local_64 [32];
  CHAR local_44 [32];
  char local_24 [32];
  
                    /* 0xeb45  22  f13 */
  pcVar1 = FUN_10011eb0((char *)local_64,*(char **)(param_1 + 0x20));
  DAT_10024f58 = FUN_1001810a(this,local_64);
  pcVar1 = FUN_10011eb0(local_24,pcVar1);
  pcVar1 = FUN_10011eb0(&DAT_10025000,pcVar1);
  pcVar1 = FUN_10011eb0(local_264,pcVar1);
  FUN_10011eb0(&DAT_10025200,pcVar1);
  *DAT_10025814 = '\0';
  DAT_10025838 = DAT_10024f58 >> 3 & 0xf;
  if (((DAT_10025200 == '\0') || (*(int *)(DAT_10024f6c + 0x38) != 0)) || ((DAT_10024f58 & 6) == 6))
  {
    if ((DAT_10024f58 & 6) == 6) {
      pCVar2 = FUN_1000c6c5(&DAT_10025000);
      if (((*pCVar2 != '\0') && (&DAT_10025000 < pCVar2)) && (pCVar2[-1] == '\\')) {
        pCVar2[-1] = '\0';
        wsprintfA(local_164,s__s_____10021da0,&DAT_10025000);
        FUN_1001213e(local_164,pCVar2,1,'\0');
      }
    }
    else {
      DAT_10025300 = '\0';
      iVar4 = 0x41;
      do {
        if (DAT_10025300 != '\0') break;
        iVar3 = FUN_100135c1(iVar4 + -0x41);
        if ((iVar3 == 3) && ((DAT_10024f58 & 2) == 0)) {
LAB_1000ec91:
          wsprintfA(local_44,s__c______10021500,iVar4);
          FUN_1001213e(local_44,&DAT_10025000,1,'\0');
        }
        else {
          iVar3 = FUN_100135c1(iVar4 + -0x41);
          if ((iVar3 == 4) && ((DAT_10024f58 & 6) != 0)) goto LAB_1000ec91;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x5b);
    }
  }
  else {
    DAT_10025475 = 0;
    DialogBoxParamA(DAT_1002581c,(LPCSTR)0x67,*(HWND *)(param_1 + 4),SearchDlg,0);
  }
  pCVar2 = DAT_10025814;
  if (*DAT_10025814 == '\0') {
    pCVar2 = local_264;
  }
  FUN_10011b3b(local_24,pCVar2);
  return 0;
}


