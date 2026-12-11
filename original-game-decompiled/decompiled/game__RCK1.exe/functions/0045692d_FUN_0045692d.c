
/* ==== FUN_0045692d @ 0045692d ==== 
 * signature: undefined4 __stdcall FUN_0045692d(int * param_1, undefined1 * param_2, int param_3)
 * body: 0045692d-0045698c
 */

undefined4 FUN_0045692d(int *param_1,undefined1 *param_2,int param_3)

{
  char *_Str;
  size_t _Size;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*param_1 == 1) {
    _Str = *(char **)param_1[1];
    _Size = _strlen(_Str);
    if (param_3 <= (int)_Size) {
      _Size = param_3 - 1;
    }
    FID_conflict__memcpy(param_2,_Str,_Size);
    param_2[_Size] = 0;
  }
  else {
    if (0 < param_3) {
      *param_2 = 0;
    }
    uVar1 = FUN_004566e2(0x800407dc,param_1);
  }
  return uVar1;
}


