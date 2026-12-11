
/* ==== FUN_004e9d2d @ 004e9d2d ==== 
 * signature: undefined __stdcall FUN_004e9d2d(void)
 * body: 004e9d2d-004e9e4e
 */

void FUN_004e9d2d(void)

{
  char cVar1;
  UINT UVar2;
  size_t sVar3;
  char *pcVar4;
  CHAR local_4 [4];
  
  GetProfileStringA(&DAT_00529ab4,s_sTime_00529a54,&DAT_0052b328,local_4,2);
  DAT_00537fb0 = local_4[0];
  UVar2 = GetProfileIntA(&DAT_00529ab4,s_iTime_00529a98,0);
  DAT_00537fb1 = (char)UVar2;
  UVar2 = GetProfileIntA(&DAT_00529ab4,s_iTLZero_0052c24c,0);
  DAT_00537fb2 = (-(UVar2 == 0) & 0x80U) - 0x20;
  GetProfileStringA(&DAT_00529ab4,s_s1159_00529abc,&DAT_0052c248,&DAT_00537fb3,5);
  pcVar4 = &DAT_00537fc6;
  GetProfileStringA(&DAT_00529ab4,s_s2359_00529aac,&DAT_0052c244,&DAT_00537fb8,5);
  DAT_00537fbd = 0;
  GetProfileStringA(&DAT_00529ab4,s_sShortDate_00529a38,s_M_d_yy_0052c23c,&DAT_00537fc6,0x10);
  cVar1 = DAT_00537fc6;
  while ((((cVar1 != 'M' && (cVar1 = *pcVar4, cVar1 != 'd')) && (cVar1 != 'y')) && (cVar1 != '\0')))
  {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  if (*pcVar4 == 'y') {
    DAT_00537ff6 = 2;
  }
  else {
    DAT_00537ff6 = 1;
    if (*pcVar4 != 'd') {
      DAT_00537ff6 = 0;
    }
  }
  sVar3 = _strspn(&DAT_00537fc6,s_MmDdYy_0052c234);
  DAT_00537fc5 = (&DAT_00537fc6)[sVar3];
  GetProfileStringA(&DAT_00529ab4,s_sLongDate_00529ac4,s_dddd__MMMM_d__yyyy_00529ad0,&DAT_00537fd6,
                    0x20);
  DAT_00537ff7 = 3;
  return;
}


