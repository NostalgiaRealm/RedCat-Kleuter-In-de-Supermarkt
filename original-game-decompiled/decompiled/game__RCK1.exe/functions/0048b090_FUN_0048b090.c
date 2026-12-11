
/* ==== FUN_0048b090 @ 0048b090 ==== 
 * signature: int __stdcall FUN_0048b090(void)
 * body: 0048b090-0048b0e3
 */

int FUN_0048b090(void)

{
  char cVar1;
  char *_Str;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_00532d8a == (uint *)0x0) {
    iVar4 = 0;
  }
  else {
    _Str = (char *)FUN_005050ac(DAT_00532d8a);
    cVar1 = *_Str;
    while (cVar1 != '\0') {
      iVar4 = iVar4 + 1;
      sVar2 = _strlen(_Str);
      sVar3 = _strlen(_Str + sVar2 + 1);
      _Str = _Str + sVar2 + 1 + sVar3 + 1;
      cVar1 = *_Str;
    }
    FUN_005050d2(DAT_00532d8a);
  }
  return iVar4;
}


