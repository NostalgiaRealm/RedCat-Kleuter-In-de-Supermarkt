
/* ==== FUN_0046bee5 @ 0046bee5 ==== 
 * signature: int __stdcall FUN_0046bee5(void * param_1, size_t param_2, void * param_3, size_t param_4, int param_5, int param_6, int param_7)
 * body: 0046bee5-0046bfbe
 */

int FUN_0046bee5(void *param_1,size_t param_2,void *param_3,size_t param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  size_t _Size;
  byte *_Buf1;
  int iVar2;
  size_t local_8;
  
  iVar2 = 0;
  if ((int)param_4 <= param_6) {
    do {
      _Buf1 = (byte *)(param_5 + iVar2);
      iVar1 = _memcmp(_Buf1,param_3,param_4);
      if (iVar1 == 0) {
        _Size = (param_6 - iVar2) - param_4;
        if (param_7 < (int)(_Size + param_2 + iVar2)) {
          _Size = (param_7 - iVar2) - param_2;
        }
        if (0 < (int)_Size) {
          FID_conflict__memcpy(_Buf1 + param_2,_Buf1 + param_4,_Size);
        }
        local_8 = param_2;
        if (param_7 < (int)(iVar2 + param_2)) {
          local_8 = param_7 - iVar2;
        }
        if (0 < (int)local_8) {
          FID_conflict__memcpy(_Buf1,param_1,local_8);
        }
        param_6 = (param_6 - param_4) + param_2;
        if (param_7 < param_6) {
          param_6 = param_7;
        }
        iVar2 = iVar2 + local_8;
      }
      else {
        iVar1 = FUN_0046c59e(*_Buf1,DAT_00529ae8);
        if (iVar1 == 0) {
          iVar2 = iVar2 + 1;
        }
        else {
          iVar2 = iVar2 + 2;
        }
      }
    } while ((int)(param_4 + iVar2) <= param_6);
  }
  return param_6;
}


