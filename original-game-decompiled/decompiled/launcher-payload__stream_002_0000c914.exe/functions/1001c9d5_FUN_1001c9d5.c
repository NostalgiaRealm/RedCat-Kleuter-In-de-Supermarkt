
/* ==== FUN_1001c9d5 @ 1001c9d5 ==== 
 * signature: undefined __stdcall FUN_1001c9d5(void)
 * body: 1001c9d5-1001cc5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001c9d5(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_8;
  
  FUN_1001944e(0xc);
  DAT_100249f0 = 0xffffffff;
  DAT_100249e0 = 0xffffffff;
  DAT_10024df8 = 0;
  _Str1 = (uint *)FUN_10017f19("TZ");
  if (_Str1 == (uint *)0x0) {
    FUN_100194af(0xc);
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_10024e00);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_10024948 = (void *)(DAT_10024e00 * 0x3c);
    DAT_10024df8 = 1;
    if (DAT_10024e46 != 0) {
      DAT_10024948 = (void *)((int)DAT_10024948 + DAT_10024e54 * 0x3c);
    }
    if ((DAT_10024e9a == 0) || (DAT_10024ea8 == 0)) {
      DAT_1002494c = 0;
      _DAT_10024950 = 0;
    }
    else {
      DAT_1002494c = 1;
      _DAT_10024950 = (DAT_10024ea8 - DAT_10024e54) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_10024c68,0x220,(LPCWSTR)&DAT_10024e04,-1,PTR_DAT_100249d4,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar4 == 0) || (local_8 != 0)) {
      *PTR_DAT_100249d4 = 0;
    }
    else {
      PTR_DAT_100249d4[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_10024c68,0x220,(LPCWSTR)&DAT_10024e58,-1,PTR_DAT_100249d8,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar4 != 0) && (local_8 == 0)) {
      PTR_DAT_100249d8[0x3f] = 0;
      return;
    }
LAB_1001cc46:
    *PTR_DAT_100249d8 = 0;
  }
  else {
    if (((char)*_Str1 != '\0') &&
       ((DAT_10024eac == (uint *)0x0 ||
        (iVar4 = _strcmp((char *)_Str1,(char *)DAT_10024eac), iVar4 != 0)))) {
      FUN_10017f96((undefined *)DAT_10024eac);
      sVar5 = _strlen((char *)_Str1);
      DAT_10024eac = _malloc(sVar5 + 1);
      if (DAT_10024eac != (uint *)0x0) {
        FUN_10019120(DAT_10024eac,_Str1);
        FUN_100194af(0xc);
        _strncpy(PTR_DAT_100249d4,(char *)_Str1,3);
        _Source = (uint *)((int)_Str1 + 3);
        PTR_DAT_100249d4[3] = 0;
        cVar1 = *(char *)_Source;
        if (cVar1 == '-') {
          _Source = _Str1 + 1;
        }
        iVar4 = FUN_1001807f(this,(byte *)_Source);
        DAT_10024948 = (void *)(iVar4 * 0xe10);
        for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
            _Source = (uint *)((int)_Source + 1)) {
        }
        if ((char)*_Source == ':') {
          _Source = (uint *)((int)_Source + 1);
          iVar4 = FUN_1001807f(DAT_10024948,(byte *)_Source);
          DAT_10024948 = (void *)((int)DAT_10024948 + iVar4 * 0x3c);
          for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
              _Source = (uint *)((int)_Source + 1)) {
          }
          if ((char)*_Source == ':') {
            _Source = (uint *)((int)_Source + 1);
            iVar4 = FUN_1001807f(DAT_10024948,(byte *)_Source);
            DAT_10024948 = (void *)((int)DAT_10024948 + iVar4);
            for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
                _Source = (uint *)((int)_Source + 1)) {
            }
          }
        }
        if (cVar1 == '-') {
          DAT_10024948 = (void *)-(int)DAT_10024948;
        }
        DAT_1002494c = (int)(char)*_Source;
        if (DAT_1002494c != 0) {
          _strncpy(PTR_DAT_100249d8,(char *)_Source,3);
          PTR_DAT_100249d8[3] = 0;
          return;
        }
        goto LAB_1001cc46;
      }
    }
    FUN_100194af(0xc);
  }
  return;
}


