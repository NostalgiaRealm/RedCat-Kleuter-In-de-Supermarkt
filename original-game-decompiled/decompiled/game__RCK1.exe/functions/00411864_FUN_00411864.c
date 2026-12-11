
/* ==== FUN_00411864 @ 00411864 ==== 
 * signature: short __stdcall FUN_00411864(int * param_1, uint param_2, size_t param_3, int param_4, undefined4 param_5, short param_6, undefined4 param_7, undefined4 param_8)
 * body: 00411864-00411a0f
 */

short FUN_00411864(int *param_1,uint param_2,size_t param_3,int param_4,undefined4 param_5,
                  short param_6,undefined4 param_7,undefined4 param_8)

{
  short sVar1;
  void *_Dst;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  short unaff_SI;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  size_t local_10;
  void *local_c;
  short local_8;
  undefined2 uStack_6;
  bool bStack_5;
  
  if (1 < (short)param_8) {
    _local_8 = CONCAT22(uStack_6,(short)param_5 / (short)param_8);
    local_14 = (undefined1 *)
               FUN_00411423((uint *)&DAT_005285f8,(int)((short)param_5 / (short)param_8),(uint *)0x0
                           );
    if (local_14 == (undefined1 *)0x0) goto LAB_004119e9;
  }
  local_18 = (short)param_5 * 2;
  _Dst = (void *)FUN_00411423((uint *)&DAT_005285e8,(short)param_5 * 3,&local_20);
  if (_Dst == (void *)0x0) {
    return unaff_SI;
  }
  local_1c = param_4 + param_2;
  iVar4 = local_20 + (int)_Dst;
  local_10 = 0;
  if (0 < (int)param_3) {
    while (0 < param_6) {
      sVar2 = local_20 - local_10;
      _local_8 = CONCAT13((int)param_3 <= (int)sVar2,_local_8);
      if ((int)param_3 <= (int)sVar2) {
        sVar2 = param_3;
      }
      param_3 = param_3 - sVar2;
      local_c = _Dst;
      sVar1 = FUN_00422ba9(param_1,(void *)(local_10 + (int)_Dst),sVar2);
      if (sVar1 != 0) break;
      if (bStack_5 == false) {
        if (local_18 < iVar4 - (int)local_c) {
          do {
            if (param_6 < 1) break;
            uVar3 = FUN_004117b4((int *)&local_c,(short)iVar4 - (short)local_c,&param_2,local_14,
                                 (short)param_5,(short)param_8,(short)_local_8);
            if ((char)uVar3 == '\0') goto LAB_004119e9;
            param_6 = param_6 + -1;
          } while (local_18 < iVar4 - (int)local_c);
        }
      }
      else if (local_1c != param_2 && -1 < (int)(local_1c - param_2)) {
        do {
          if (param_6 < 1) break;
          uVar3 = FUN_004117b4((int *)&local_c,(short)iVar4 - (short)local_c,&param_2,local_14,
                               (short)param_5,(short)param_8,(short)_local_8);
          if ((char)uVar3 == '\0') goto LAB_004119e9;
          param_6 = param_6 + -1;
        } while (local_1c != param_2 && -1 < (int)(local_1c - param_2));
      }
      local_10 = iVar4 - (int)local_c;
      FID_conflict__memcpy(_Dst,local_c,local_10);
      if ((int)param_3 < 1) break;
    }
  }
LAB_004119e9:
  FUN_00411493(0x5285e8);
  if (1 < (short)param_8) {
    FUN_00411493(0x5285f8);
  }
  return unaff_SI;
}


