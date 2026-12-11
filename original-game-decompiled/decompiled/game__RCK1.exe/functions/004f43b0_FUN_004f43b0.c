
/* ==== FUN_004f43b0 @ 004f43b0 ==== 
 * signature: undefined __stdcall FUN_004f43b0(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 004f43b0-004f446a
 */

void FUN_004f43b0(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  char cVar1;
  size_t _Size;
  char *_Src;
  char *pcVar2;
  void *_Dst;
  short local_4;
  
  pcVar2 = (char *)*param_1;
  _Dst = (void *)*param_2;
  while ((_Src = pcVar2, 0 < param_3 && (pcVar2 <= DAT_00537350))) {
    cVar1 = *pcVar2;
    _Src = pcVar2 + 1;
    if (cVar1 < '\0') {
      local_4 = 1 - cVar1;
      if (param_3 < local_4) {
        local_4 = param_3;
      }
      _Size = (size_t)local_4;
      pcVar2 = pcVar2 + 2;
      _memset(_Dst,(int)*_Src,_Size);
    }
    else {
      local_4 = cVar1 + 1;
      if (param_3 < local_4) {
        local_4 = param_3;
      }
      if (DAT_00537350 < _Src + local_4 + -1) break;
      FID_conflict__memcpy(_Dst,_Src,(int)local_4);
      _Size = (size_t)local_4;
      pcVar2 = _Src + local_4;
    }
    param_3 = param_3 - local_4;
    _Dst = (void *)((int)_Dst + _Size);
  }
  *param_1 = _Src;
  *param_2 = _Dst;
  return;
}


