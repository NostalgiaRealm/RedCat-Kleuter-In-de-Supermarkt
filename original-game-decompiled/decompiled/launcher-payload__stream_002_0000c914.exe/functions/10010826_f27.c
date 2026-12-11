
/* ==== f27 @ 10010826 ==== 
 * signature: undefined4 __stdcall f27(int param_1)
 * body: 10010826-10010a6a
 */

undefined4 f27(int param_1)

{
  CHAR CVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  LPSTR _Str1;
  int iVar5;
  void *this;
  void *this_00;
  byte bVar6;
  byte local_150 [256];
  char local_50 [32];
  byte local_30 [32];
  size_t local_10;
  int local_c;
  int local_8;
  
                    /* 0x10826  33  f27 */
  pcVar3 = FUN_10011eb0((char *)local_30,*(char **)(param_1 + 0x20));
  bVar2 = FUN_1001810a(this,local_30);
  pcVar3 = FUN_10011eb0(DAT_100254d4,pcVar3);
  pcVar3 = FUN_10011eb0((char *)local_150,pcVar3);
  pcVar3 = FUN_10011eb0((char *)local_30,pcVar3);
  FUN_10011eb0(local_50,pcVar3);
  if (local_30[0] != 0) {
    FUN_10011b3b((LPCSTR)local_30,&DAT_10024b64);
  }
  if (local_50[0] != '\0') {
    FUN_10011b3b(local_50,&DAT_10024b64);
  }
  if (local_150[0] == 0) {
    return 0;
  }
  if (*DAT_100254d4 == '\0') {
    return 0;
  }
  lstrcpyA(DAT_10025814,DAT_100254d4);
  if ((bVar2 & 2) != 0) {
    CharUpperA((LPSTR)local_150);
    CharUpperA(DAT_10025814);
  }
  iVar4 = lstrlenA(DAT_100254d4);
  local_c = iVar4;
  local_10 = lstrlenA((LPCSTR)local_150);
  bVar6 = bVar2 & 0xc;
  if (7 < bVar6) {
    local_8 = 0;
    iVar5 = FUN_1001810a(this_00,local_150);
    if (bVar6 != 8) {
      iVar5 = iVar4 - iVar5;
    }
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    if (iVar4 < iVar5) {
      iVar5 = iVar4;
    }
    goto LAB_100109c8;
  }
  local_8 = lstrlenA((LPCSTR)local_150);
  _Str1 = DAT_10025814;
  if (bVar6 == 0) {
    while ((*_Str1 != '\0' && (iVar4 = _strncmp(_Str1,(char *)local_150,local_10), iVar4 != 0))) {
      _Str1 = CharNextA(_Str1);
    }
LAB_10010956:
    iVar5 = (int)_Str1 - (int)DAT_10025814;
  }
  else {
    _Str1 = (char *)0x0;
    pcVar3 = DAT_10025814;
    if (*DAT_10025814 != '\0') {
      do {
        iVar4 = _strncmp(pcVar3,(char *)local_150,local_10);
        if (iVar4 == 0) {
          _Str1 = pcVar3;
        }
        pcVar3 = CharNextA(pcVar3);
      } while (*pcVar3 != '\0');
      if (_Str1 != (char *)0x0) goto LAB_10010956;
    }
    local_8 = 0;
    iVar5 = 0;
  }
LAB_100109c8:
  CVar1 = DAT_100254d4[iVar5];
  DAT_100254d4[iVar5] = '\0';
  if (local_30[0] != 0) {
    if ((bVar2 & 1) == 0) {
      lstrcpyA(DAT_10025814,DAT_100254d4);
    }
    else {
      FUN_1001186a(DAT_10025814,DAT_100254d4);
    }
    FUN_10011b3b((LPCSTR)local_30,DAT_10025814);
  }
  DAT_100254d4[iVar5] = CVar1;
  iVar4 = iVar5 + local_8;
  if (local_c < iVar5 + local_8) {
    iVar4 = local_c;
  }
  if (local_50[0] != '\0') {
    if ((bVar2 & 1) == 0) {
      lstrcpyA(DAT_10025814,DAT_100254d4 + iVar4);
    }
    else {
      FUN_1001186a(DAT_10025814,DAT_100254d4 + iVar4);
    }
    FUN_10011b3b(local_50,DAT_10025814);
  }
  return 0;
}


