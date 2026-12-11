
/* ==== FUN_0045abfd @ 0045abfd ==== 
 * signature: char * __stdcall FUN_0045abfd(int param_1, size_t * param_2)
 * body: 0045abfd-0045ac3b
 */

char * FUN_0045abfd(int param_1,size_t *param_2)

{
  char *_Str;
  uint uVar1;
  size_t sVar2;
  
  _Str = (char *)FUN_004ee175((char *)(param_1 + 1),'.');
  if ((_Str != (char *)0x0) && (param_2 != (size_t *)0x0)) {
    uVar1 = FUN_004ee175(_Str,';');
    if (uVar1 == 0) {
      sVar2 = _strlen(_Str);
    }
    else {
      sVar2 = uVar1 - (int)_Str;
    }
    *param_2 = sVar2;
  }
  return _Str;
}


