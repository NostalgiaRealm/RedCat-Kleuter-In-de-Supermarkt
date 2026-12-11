
/* ==== FUN_0046b805 @ 0046b805 ==== 
 * signature: undefined __stdcall FUN_0046b805(void)
 * body: 0046b805-0046bb78
 */

void FUN_0046b805(void)

{
  char cVar1;
  short sVar2;
  UINT UVar3;
  char *pcVar4;
  byte *pbVar5;
  char local_24 [32];
  
  GetProfileStringA(&DAT_00529ab4,s_s1159_00529abc,DAT_00529a28 + 0xc,DAT_00529a28 + 0xc,4);
  GetProfileStringA(&DAT_00529ab4,s_s2359_00529aac,DAT_00529a28 + 0x10,DAT_00529a28 + 0x10,4);
  GetProfileStringA(&DAT_00529ab4,s_sCurrency_00529aa0,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_00529a28[3] = local_24[0];
    DAT_00529a28[4] = local_24[1];
    if (local_24[1] == '\0') {
      DAT_00529a28[5] = '\0';
    }
    else {
      DAT_00529a28[5] = local_24[2];
    }
  }
  UVar3 = GetProfileIntA(&DAT_00529ab4,s_iTime_00529a98,0);
  if (UVar3 == 0) {
LAB_0046b8cc:
    DAT_00529a28[6] = DAT_00529a28[6] | 0x10;
  }
  else {
    if (UVar3 != 1) {
      if (UVar3 == 2) {
        if (DAT_00529a28[4] == '\0') {
          DAT_00529a28[4] = ' ';
          DAT_00529a28[5] = '\0';
        }
        else {
          DAT_00529a28[5] = ' ';
        }
        goto LAB_0046b8cc;
      }
      if (UVar3 != 3) goto LAB_0046b8d5;
      DAT_00529a28[5] = DAT_00529a28[4];
      DAT_00529a28[4] = DAT_00529a28[3];
      DAT_00529a28[3] = ' ';
    }
    DAT_00529a28[6] = DAT_00529a28[6] & 0xef;
  }
LAB_0046b8d5:
  UVar3 = GetProfileIntA(&DAT_00529ab4,s_iLZero_00529a90,0);
  if (UVar3 == 0) {
    DAT_00529a28[6] = DAT_00529a28[6] & 0x7f;
  }
  else {
    DAT_00529a28[6] = DAT_00529a28[6] | 0x80;
  }
  UVar3 = GetProfileIntA(&DAT_00529ab4,s_iDigits_00529a88,0);
  if (UVar3 == 0) {
    DAT_00529a28[6] = DAT_00529a28[6] & 0xbf;
  }
  else {
    DAT_00529a28[6] = DAT_00529a28[6] | 0x40;
  }
  UVar3 = GetProfileIntA(&DAT_00529ab4,s_iNegCurr_00529a7c,0);
  if (((short)UVar3 == 0) || ((short)UVar3 == 4)) {
    DAT_00529a28[6] = DAT_00529a28[6] & 0xdf;
  }
  else {
    DAT_00529a28[6] = DAT_00529a28[6] | 0x20;
  }
  GetProfileStringA(&DAT_00529ab4,s_sThousand_00529a70,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_00529a28[1] = local_24[0];
  }
  GetProfileStringA(&DAT_00529ab4,s_sDecimal_00529a64,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    *DAT_00529a28 = local_24[0];
  }
  GetProfileStringA(&DAT_00529ab4,s_sDate_00529a5c,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_00529a28[9] = local_24[0];
  }
  GetProfileStringA(&DAT_00529ab4,s_sTime_00529a54,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_00529a28[0x14] = local_24[0];
  }
  GetProfileStringA(&DAT_00529ab4,s_sList_00529a4c,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    DAT_00529a28[2] = local_24[0];
  }
  pbVar5 = (byte *)(DAT_00529a28 + 7);
  UVar3 = GetProfileIntA(&DAT_00529ab4,s_iDate_00529a44,(uint)*pbVar5);
  *pbVar5 = (byte)UVar3;
  GetProfileStringA(&DAT_00529ab4,s_sShortDate_00529a38,&DAT_005280ec,local_24,0x20);
  if (local_24[0] != '\0') {
    lstrcpyA(&DAT_00537fc6,local_24);
    pcVar4 = local_24;
    while ((((local_24[0] != 'M' && (cVar1 = *pcVar4, cVar1 != 'd')) && (cVar1 != 'y')) &&
           (cVar1 != '\0'))) {
      pcVar4 = pcVar4 + 1;
      local_24[0] = *pcVar4;
    }
    if (*pcVar4 == 'M') {
      DAT_00529a28[7] = '\0';
    }
    else {
      DAT_00529a28[7] = '\x02' - (*pcVar4 == 'd');
    }
    cVar1 = *pcVar4;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      if (cVar1 == 'M') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'M') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 == 0) {
          DAT_00529a28[8] = DAT_00529a28[8] & 0xbf;
        }
        else {
          DAT_00529a28[8] = DAT_00529a28[8] | 0x40;
        }
      }
      else if (cVar1 == 'd') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'd') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 == 0) {
          DAT_00529a28[8] = DAT_00529a28[8] & 0xdf;
        }
        else {
          DAT_00529a28[8] = DAT_00529a28[8] | 0x20;
        }
      }
      else if (cVar1 == 'y') {
        sVar2 = 0;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        while (cVar1 == 'y') {
          sVar2 = sVar2 + 1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        if (sVar2 < 2) {
          DAT_00529a28[8] = DAT_00529a28[8] & 0x7f;
        }
        else {
          DAT_00529a28[8] = DAT_00529a28[8] | 0x80;
        }
      }
      else {
        pcVar4 = pcVar4 + 1;
      }
      cVar1 = *pcVar4;
    }
  }
  return;
}


