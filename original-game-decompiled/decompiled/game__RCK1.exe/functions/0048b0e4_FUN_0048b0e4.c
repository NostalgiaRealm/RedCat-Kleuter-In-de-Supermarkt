
/* ==== FUN_0048b0e4 @ 0048b0e4 ==== 
 * signature: char * __stdcall FUN_0048b0e4(char * param_1)
 * body: 0048b0e4-0048b18a
 */

char * FUN_0048b0e4(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  char *_Str;
  
  _Str = &DAT_005280ec;
  piVar3 = (int *)(*DAT_00535cfa + (short)DAT_00535d0a * -8 + DAT_00535d02);
  iVar6 = *piVar3;
  puVar2 = (undefined4 *)piVar3[1];
  if (iVar6 == 4) {
    while ((_Str = param_1, puVar2 = (undefined4 *)((int)puVar2 + -1), 0 < (int)puVar2 &&
           (*_Str != '\0'))) {
      sVar4 = _strlen(_Str);
      sVar5 = _strlen(_Str + sVar4 + 1);
      param_1 = _Str + sVar4 + 1 + sVar5 + 1;
    }
  }
  else if (iVar6 == 1) {
    cVar1 = *param_1;
    _Str = param_1;
    while ((cVar1 != '\0' && (iVar6 = FUN_004ee0a4((char *)*puVar2,_Str), iVar6 != 0))) {
      sVar4 = _strlen(_Str);
      sVar5 = _strlen(_Str + sVar4 + 1);
      _Str = _Str + sVar4 + 1 + sVar5 + 1;
      cVar1 = *_Str;
    }
  }
  return _Str;
}


