
/* ==== FUN_004a9151 @ 004a9151 ==== 
 * signature: undefined __stdcall FUN_004a9151(void * param_1, void * param_2, size_t param_3)
 * body: 004a9151-004a9223
 */

void FUN_004a9151(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  void *_Dst;
  uint local_c;
  void *local_8;
  
  if ((0 < (int)param_3) && (param_2 != param_1)) {
    local_8 = param_1;
    if ((int)param_3 < 0x8000) {
      FID_conflict__memcpy(param_2,param_1,param_3);
    }
    else if ((param_2 < param_1) || (pvVar1 = (void *)((int)param_1 + param_3), pvVar1 < param_2)) {
      if (0x4000 < (int)param_3) {
        local_c = param_3 - 1 >> 0xe;
        param_3 = param_3 + local_c * -0x4000;
        pvVar1 = param_2;
        do {
          param_2 = (void *)((int)pvVar1 + 0x4000);
          FID_conflict__memcpy(pvVar1,local_8,0x4000);
          local_8 = (void *)((int)local_8 + 0x4000);
          local_c = local_c - 1;
          pvVar1 = param_2;
        } while (local_c != 0);
      }
      FID_conflict__memcpy(param_2,local_8,param_3);
    }
    else {
      _Dst = (void *)((int)param_2 + param_3);
      if (0x4000 < (int)param_3) {
        local_8 = (void *)(param_3 - 1 >> 0xe);
        param_3 = param_3 + (int)local_8 * -0x4000;
        do {
          _Dst = (void *)((int)_Dst + -0x4000);
          pvVar1 = (void *)((int)pvVar1 - 0x4000);
          FID_conflict__memcpy(_Dst,pvVar1,0x4000);
          local_8 = (void *)((int)local_8 - 1);
        } while (local_8 != (void *)0x0);
      }
      FID_conflict__memcpy((void *)((int)_Dst - param_3),(void *)((int)pvVar1 - param_3),param_3);
    }
  }
  return;
}


